/*
Grant Smith
C++ Semester year- 2025
Lab4- Temperature Output
Lab description- Taking temperature values from another file and then using those values to make a bar chart using stars with them
while specifying which hour the temperature values are occuring at.
*/
#include <iostream>
#include <fstream>
#include <iomanip>

int main()
{
	std::ifstream inFile;
	inFile.open("Temp.dat");
	int temp = 0;
	int mintemp = -30; //definging the range for the temperatures
	int maxtemp = 120;
	int hour = 1;
	

	if (!inFile)
	{
		std::cout << "Not able to find file";
		return 1; // ending program with a error.
	}

	std::cout << "Hourly temperature bar chart " << std::endl; //Inputting what I want to appear on screen when running program.
	std::cout << "each star(*) represents 3 degrees" << std::endl;
	std::cout << "		     -30   -15   0   15   30   45   60   75   90   105   120" << std::endl; //zero is 34 spaces out on screen.
	
	while (inFile >> temp) //creating a loop to evaluate the temperatures from file.
	{
		if (temp < mintemp || temp > maxtemp) //testing to see if temperatures from file are within range.
		{
			std::cout << "invalid temperature not included in bar chart. \n";
		}
		else
		{
			std::cout << "hour"<< std::setw(2)<<hour << "(" << std::setw(4)<<temp << "): "; //Displaying the hour and temperature.
			int numStars = int((abs(temp) / 3.0) + 0.75); //Figuring out how many stars to display for temperature values.

			if (temp < 0)
			{
				int spaces = 19 - numStars; //calculating the amount of space needed to have stars start at zero on bar chart.
				int spacesC = 0;
				while (spacesC < spaces)
				{
					std::cout << " ";
					spacesC = spacesC + 1;
				}
				int starC = 0;
				while (starC < numStars) // Have stars go left if they are negative.
				{
					std::cout << "*";
					starC = starC + 1;
				}
				std::cout << "|\n";
			}
			else
			{
				int spaces = 19; //calculating amount of spaces needed so stars start at zero on bar chart.
				int spacesC = 0;
				while (spacesC < spaces)
				{
					std::cout << " ";
					spacesC = spacesC + 1;
				}
				std::cout << "|";
				int starsC = 0;
				while (starsC < numStars) // Have stars go right if they are positive.
				{
					std::cout << "*";
					starsC = starsC + 1;
				}
				std::cout << "\n";
		}
		
		}
		hour= hour +1;
	}
	inFile.close(); //closing the file.
	return 0; // ends the program.
}