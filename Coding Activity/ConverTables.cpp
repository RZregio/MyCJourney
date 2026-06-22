#include <iostream>		//standard library for C++
#include <limits>		//for numeric_limits
#include <chrono>		//for performing time related operations
#include <thread>       //Multithreading support
using namespace std;

	//a function to print starts for design and aesthetic purposes
void printHyphen(int numHyphen) {
	for (int i = 0; i < numHyphen; ++i) {
		cout << "-";
	}
	cout << endl;
} 
	//a function used to go back to the submenu of each conversion after performing coversion
void backToSubMenu() {
	cout << "Press any key to go back to the conversion submenu...\n";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');				// clear input buffer
	cin.get();															// wait user to press any key
}

void inValidInput() {
	cout << endl;
	printHyphen(30);
	cout << "Invalid input. Try again...\n";
	cin.clear();														//clear error flag
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	printHyphen(30);
	chrono::milliseconds sleepDuration(500);							//create milliseconds delay to execute program
	this_thread::sleep_for(sleepDuration);								//introduce the delay created
	cout << endl;
}

void notNumericInput() {
	cout << endl;
	printHyphen(45);
	cout << "Not numeric input. Going back to main menu...\n";
	cin.clear();
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	printHyphen(45);
	chrono::milliseconds sleepDuration(750);
	this_thread::sleep_for(sleepDuration);
	cout << endl;
}
int main() {
		//declaration phase of variables to be used in the program 
	int choice[11];															//integer variable used for choosing in the options in the menu & submenu

		//units for each conversion in double data type for a more precise values
	double  inch, centimeter, meter, foot;										//available units used for the length conversion
	double squareMeter, squareKilometer, hectare, squareMile;					//available units used for the area conversion
	double cubicCentimeter, cubicMeter, cubicKilometer, cubicMile;				//available units used for the volume conversion
	double kilogram, gram, pound, ounce;										//available units used for the weight conversion
	double gallons, liters, milliliters, cups;									//available units used for the liquid conversion 
	double celSius, fahrenHeit, kelVin;											//available units used for the temperature conversion
	double meterPerSecond, kilometerPerSecond, footPerSecond, yardPerSecond;    //available units used for the speed conversion
	double joule, kilowatthour, watthour, electronvolt;							//available units used for the energy conversion
	double seconds, minutes, hours, days;										//available units used for the time conversion
	double PhP, JpnY, KrW, UsD;													//available units used for the currency conversion
	

		//called function tp print stars for design purposes
	printHyphen(50);
	printHyphen(50);
	cout << "\n\tWelcome To ConverTables Converter\n\n";						//welcome text of the program, \t is for tab and \n is for newline
	printHyphen(50);
																				 
	do																			//this will run the body of do...while loop infinitely as long as the condition is not met
	{
		/*
		* an indentifier used for goto statement
		* When "goto start:" is encountered, the control of the program jumps to "start:" and execute the codes below it
		* In this case, this will execute the for loop and the body of codes from do...while loop 
		*/
			start:
			printHyphen(50);

			/*Main menu consisting of 10 conversion submenu
			* Users will be prompt to choose value 0 - 10
			* Inputting any value from 1 - 10 will jump the user from conversion submenu
			* Inputting 0 will return 0 hence, closing the program
			*/
		cout << "\nMAIN MENU\n\n";
		cout << "[1]   - Length Conversion" << endl;		//endl is same as \n but it causes flushing of the output buffer everytime.[slower]
		cout << "[2]   - Area Conversion" << endl;
		cout << "[3]   - Volume Conversion" << endl;
		cout << "[4]   - Weight Conversion " << endl;
		cout << "[5]   - Liquid Conversion" << endl;
		cout << "[6]   - Temperature Conversion" << endl;
		cout << "[7]   - Speed Conversion" << endl;
		cout << "[8]   - Energy Conversion" << endl;
		cout << "[9]   - Time Conversion" << endl;
		cout << "[10]  - Currency Conversion" << endl;
		cout << "[0]   - Exit" << endl;
		cout << "Enter your choice from 0 - 10: ";
		cin >> choice[0];

		printHyphen(50);

		switch (choice[0])									//Switch statement is used to execute the associated block of codes for each of the choices in the Main Menu
		{
			
			/* a case containing one of the available measurement conversion in the main menu
			*  if choice[0] is equal to one of the cases, the block of codes in the case will be executed
			*/
		case 1: {
				//loop used to infinitely execute the codes inside this case until the users press 0 to go back to the main menu
			do {
				printHyphen(50);

				/* One of the conversion submenu consisting of cases for  conversion units to choose from
				*  Users will be prompted to choose a value from available unit conversion cases (0 - 12, 0 - 6)
				*  Inputting any value depending on the available unit conversion will jump the user to convert any of the values to another values
				*  Inputting 0 or not equal to available cases will return the user to the main menu
				*/
				cout << "\nLength Conversion Submenu\n\n";
				cout << "[1]  - Inch To Centimeter" << endl;
				cout << "[2]  - Inch To Meter" << endl;
				cout << "[3]  - Inch To Foot" << endl;
				cout << "[4]  - Centimeter To Inch" << endl;
				cout << "[5]  - Centimeter To Meter" << endl;
				cout << "[6]  - Centimeter To Foot" << endl;
				cout << "[7]  - Meter To Inch" << endl;
				cout << "[8]  - Meter To Centimeter" << endl;
				cout << "[9]  - Meter To Foot" << endl;
				cout << "[10] - Foot To Inch" << endl;
				cout << "[11] - Foot To Centimeter" << endl;
				cout << "[12] - Foot To Meter" << endl;
				cout << "[0]  - Back" << endl << endl;
				cout << "Enter your choice from 0 - 12: ";
				cin >> choice[1];

				cout << "\n";
				printHyphen(50);

				// Switch statement is used to execute the associated block of codes for each of the choices in this conversion submenu
				switch (choice[1])
				{
					// Case to convert inches to centimeters. Users input will be converted to the next unit
				case 1:
					cout << "\nInch To Centimeter\n\n";
					while (true) {													//loop to get user input until it is valid (numerical)
						cout << "Enter Inches: ";
						if (cin >> inch) {
							break;													//break from the loop after the condition is satisfied	
						}
						else{														//print a message if user input is invalid
							inValidInput();
						}
					} 
					centimeter = inch * 2.54;										//after user input is valid, program will convert the unit using this formula 
					cout << endl << centimeter << " centimeter/s" << endl << endl;  //print the output value of the converted unit
					backToSubMenu();												//will print ending message and wait for user input to go back to the submenu
					break;															//break out of the case to the submenu

					// Case to convert inches to meters. Users input will be converted to the next unit
				case 2:
					cout << "\nInch To Meter\n\n";
					while (true) {
						cout << "Enter Inches: ";
						if (cin >> inch) {
							break;
						}
						else{
							inValidInput();
						}
					}
					meter = inch / 39.37;
					cout << endl << meter << " meter/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert inches to feet. Users input will be converted to the next unit
				case 3:
					cout << "\nInch To Foot\n\n";
					while (true) {
						cout << "Enter Inches: ";
						if (cin >> inch) {
							break;
						}
						else {
							inValidInput();
						}
					}
					foot = inch / 12;
					cout << endl << foot << " feet" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert centimeters to inches. Users input will be converted to the next unit
				case 4:
					cout << "\nCentimeter To Inch\n\n";
					while (true) {
						cout << "Enter Centimeters: ";
						if (cin >> centimeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					inch = centimeter / 2.54;
					cout << endl << inch << " inch/es" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert centimeters to meters. Users input will be converted to the next unit
				case 5:
					cout << "\nCentimeter To Meter\n\n";
					while (true) {
						cout << "Enter Centimeters: ";
						if (cin >> centimeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					meter = centimeter / 100;
					cout << endl << meter << " meter/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert centimeters to feet. Users input will be converted to the next unit
				case 6:
					cout << "\nCentimeter To Foot\n\n";
					while (true) {
						cout << "Enter Centimeters: ";
						if (cin >> centimeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					foot = centimeter / 30.48;
					cout << endl << foot << " feet" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert meters to inches. Users input will be converted to the next unit
				case 7:
					cout << "\nMeter To Inch\n\n";
					while (true) {
						cout << "Enter Meters: ";
						if (cin >> meter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					inch = meter * 39.37;
					cout << endl << inch << " inche/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert meters to centimeters. Users input will be converted to the next unit
				case 8:
					cout << "\nMeter To Centimeter\n\n";
					while (true) {
						cout << "Enter Meters: ";
						if (cin >> meter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					centimeter = meter * 100;
					cout << endl << centimeter << " centimeter/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert meters to feet. Users input will be converted to the next unit
				case 9:
					cout << "\nMeter To Foot\n\n";
					while (true) {
						cout << "Enter Meters: ";
						if (cin >> meter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					foot = meter * 3.281;
					cout << endl << foot << " feet" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert feet to inches. Users input will be converted to the next unit
				case 10:
					cout << "\nFoot To Inch\n\n";
					while (true) {
						cout << "Enter Feet: ";
						if (cin >> foot) {
							break;
						}
						else {
							inValidInput();
						}
					}
					inch = foot * 12;
					cout << endl << inch << " inch/es" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert feet to centimeters. Users input will be converted to the next unit
				case 11:
					cout << "\nFoot To Centimeter\n\n";
					while (true) {
						cout << "Enter Feet: ";
						if (cin >> foot) {
							break;
						}
						else {
							inValidInput();
						}
					}
					centimeter = foot * 30.48;
					cout << endl << centimeter << " centimeter/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert feet to meters. Users input will be converted to the next unit
				case 12:
					cout << "\nFoot To Meter\n\n";
					while (true) {
						cout << "Enter Feet: ";
						if (cin >> foot) {
							break;
						}
						else {
							inValidInput();
						}
					}
					meter = foot / 3.281;
					cout << endl << meter << " meter/s" << endl << endl;
					backToSubMenu();
					break;
				
					// default case if user input is not valid/incorrect
				default:
					//an if statement that checks if the input is valid
					if (choice[1] < 0 || choice[1] > 12)
					{
						cin.clear();
						inValidInput();
					}

					//an if statement that checks if the input is numeric
					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[1] != 0);
			goto start;
		}
			




		case 2: {
			do {
				printHyphen(50);

				cout << "\nArea Conversion Submenu\n\n";
				cout << "[1]  - Square meter To Square kilometer" << endl;
				cout << "[2]  - Square meter To Hectare" << endl;
				cout << "[3]  - Square meter To Square mile" << endl;
				cout << "[4]  - Square kilometer To Square meter" << endl;
				cout << "[5]  - Square kilometer To Hectare" << endl;
				cout << "[6]  - Square kilometer To Square mile" << endl;
				cout << "[7]  - Hectare To Square meter" << endl;
				cout << "[8]  - Hectare To Square kilometer" << endl;
				cout << "[9]  - Hectare To Square mile" << endl;
				cout << "[10] - Square mile To Square meter" << endl;
				cout << "[11] - Square mile To Square kilometer" << endl;
				cout << "[12] - Square mile To Hectare" << endl;
				cout << "[0]  - Back" << endl << endl;
				cout << "Enter your choice from 0 - 12: ";
				cin >> choice[2];

				cout << "\n";
				printHyphen(50);

				switch (choice[2])
				{
					//case to convert square meter to square kilometer. Users input will be converted to the next unit
				case 1:
					cout << "\nSquare meter To Square kilometer\n\n";
					while (true) {
						cout << "Enter the Square meter: ";
						if (cin >> squareMeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareKilometer = squareMeter / 1000000;
					cout << endl << squareKilometer << " square kilometer/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square meter to hectare. Users input will be converted to the next unit
				case 2:
					cout << "\nSquare meter To Hectare\n\n";
					while (true) {
						cout << "Enter the Square meter: ";
						if (cin >> squareMeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					hectare = squareMeter / 10000;
					cout << endl << hectare << " hectare/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square meter to square mile. Users input will be converted to the next unit
				case 3:
					cout << "\nSquare meter To Square mile\n\n";
					while (true) {
						cout << "Enter the Square meter: ";
						if (cin >> squareMeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareMile = squareMeter / 2.59e+6;
					cout << endl << squareMile << " square mile/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square kilometer to square meter. Users input will be converted to the next unit
				case 4:
					cout << "\nSquare kilometer To Square meter\n\n";
					while (true) {
						cout << "Enter the Square kilometer: ";
						if (cin >> squareKilometer) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareMeter = squareKilometer * 1e+6;
					cout << endl << squareMeter << " square meter/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square kilometer to hectare. Users input will be converted to the next unit
				case 5:
					cout << "\nSquare kilometer To Hectare\n\n";
					while (true) {
						cout << "Enter the Square kilometer: ";
						if (cin >> squareKilometer) {
							break;
						}
						else {
							inValidInput();
						}
					}
					hectare = squareKilometer * 100;
					cout << endl << hectare << " hectare/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square kilometer to square mile. Users input will be converted to the next unit
				case 6:
					cout << "\nSquare kilometer To Square mile\n\n";
					while (true) {
						cout << "Enter the Square kilometer: ";
						if (cin >> squareKilometer) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareMile = squareKilometer / 2.59;
					cout << endl << squareMile << " square mile/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert hectare to square meter. Users input will be converted to the next unit
				case 7:
					cout << "\nHectare To Square meter\n\n";
					while (true) {
						cout << "Enter the Hectare: ";
						if (cin >> hectare) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareMeter = hectare * 10000;
					cout << endl << squareMeter << " square meter/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert hectare to square kilometer. Users input will be converted to the next unit
				case 8:
					cout << "\nHectare To Square kilometer\n\n";
					while (true) {
						cout << "Enter the Hectare: ";
						if (cin >> hectare) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareKilometer = hectare / 100;
					cout << endl << squareKilometer << " square kilometer/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert hectare to square mile. Users input will be converted to the next unit
				case 9:
					cout << "\nhectare To Square mile\n\n";
					while (true) {
						cout << "Enter the Hectare: ";
						if (cin >> hectare) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareMile = hectare / 259;
					cout << endl << squareMile << " square mile/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square mile to square meter. Users input will be converted to the next unit
				case 10:
					cout << "\nSquare mile To Square meter\n\n";
					while (true) {
						cout << "Enter the Square mile: ";
						if (cin >> squareMile) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareMeter = squareMile * 2.59e+6;
					cout << endl << squareMeter << " square meter/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square mile to square kilometer. Users input will be converted to the next unit
				case 11:
					cout << "\nSquare mile To Square kilometer\n\n";
					while (true) {
						cout << "Enter the Square mile: ";
						if (cin >> squareMile) {
							break;
						}
						else {
							inValidInput();
						}
					}
					squareKilometer = squareMile * 2.59;
					cout << endl << squareKilometer << " square kilometer/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square mile to hectare. Users input will be converted to the next unit
				case 12:
					cout << "\nSquare mile To Hectare\n\n";
					while (true) {
						cout << "Enter the Square mile: ";
						if (cin >> squareMile) {
							break;
						}
						else {
							inValidInput();
						}
					}
					hectare = squareMile * 259;
					cout << endl << hectare << " hectare/s" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[2] < 0 || choice[2] > 12)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[2] != 0);
			goto start;
		}





		case 3: {
			do {
				printHyphen(50);

				cout << "\nVolume Conversion Submenu\n\n";
				cout << "[1]  - Cubic centimeter To Cubic meter" << endl;
				cout << "[2]  - Cubic centimeter To Cubic kilometer" << endl;
				cout << "[3]  - Cubic centimeter To Cubic mile" << endl;
				cout << "[4]  - Cubic meter To Cubic centimeter" << endl;
				cout << "[5]  - Cubic meter To Cubic kilometer" << endl;
				cout << "[6]  - Cubic meter To Cubic mile" << endl;
				cout << "[7]  - Cubic kilometer To Cubic centimeter" << endl;
				cout << "[8]  - Cubic kilometer To Cubic meter" << endl;
				cout << "[9]  - Cubic kilometer To Cubic mile" << endl;
				cout << "[10] - Cubic mile To Cubic centimeter" << endl;
				cout << "[11] - Cubic mile To Cubic meter" << endl;
				cout << "[12] - Cubic mile To Cubic kilometer" << endl;
				cout << "[0]  - Back" << endl << endl;
				cout << "Enter your choice from 0 - 12: ";
				cin >> choice[3];

				cout << "\n";
				printHyphen(50);

				switch (choice[3])
				{
					//case to convert cubic centimeter to cubic meter. Users input will be converted to the next unit
				case 1:
					cout << "\nCubic centimeter To Cubic meter\n\n";
					while (true) {
						cout << "Enter the Cubic centimeter: ";
						if (cin >> cubicCentimeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicMeter = cubicCentimeter / 1e+6;
					cout << endl << cubicMeter << " cubic meter/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert cubic centimeter to cubic kilometer. Users input will be converted to the next unit
				case 2:
					cout << "\nCubic centimeter To Cubic kilometer\n\n";
					while (true) {
						cout << "Enter the Cubic centimeter: ";
						if (cin >> cubicCentimeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicKilometer = cubicCentimeter / 1e+15;
					cout << endl << cubicKilometer << " cubic kilometer/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert cubic centimeter to cubic mile. Users input will be converted to the next unit
				case 3:
					cout << "\nCubic centimeter To Cubic mile\n";
					while (true) {
						cout << "Enter the Cubic centimeter: ";
						if (cin >> cubicCentimeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicMile = cubicCentimeter / 4.168e+15;
					cout << endl << cubicMile << " cubic mile/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert cubic meter to cubic centimeter. Users input will be converted to the next unit
				case 4:
					cout << "\nCubic meter To Cubic centimeter\n\n";
					while (true) {
						cout << "Enter the Cubic meter: ";
						if (cin >> cubicMeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicMeter = cubicMeter * 1e+6;
					cout << endl << cubicMeter << " cubic centimeter/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert cubic meter to cubic kilometer. Users input will be converted to the next unit
				case 5:
					cout << "\nCubic meter To Cubic kilometer\n\n";
					while (true) {
						cout << "Enter the Cubic meter: ";
						if (cin >> cubicMeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicKilometer = cubicMeter / 1e+9;
					cout << endl << cubicKilometer << " cubic kilometer/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert cubic meter to cubic mile. Users input will be converted to the next unit
				case 6:
					cout << "\nCubic meter To Cubic mile\n\n";
					while (true) {
						cout << "Enter the Cubic meter: ";
						if (cin >> cubicMeter) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicMile = cubicMeter / 4.168e+9;
					cout << endl << cubicMile << " cubic mile/s" << endl << endl;
					backToSubMenu();
					break;


					//case to convert cubic kilometer to cubic centimeter. Users input will be converted to the next unit
				case 7:
					cout << "\nCubic kilometer To Cubic centimeter\n\n";
					while (true) {
						cout << "Enter the Cubic kilometer: ";
						if (cin >> cubicKilometer) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicCentimeter = cubicKilometer * 1e+15;
					cout << endl << cubicCentimeter << " cubic centimeter/s" << endl << endl;
					backToSubMenu();
					break;


					//case to convert cubic kilometer to cubic meter. Users input will be converted to the next unit
				case 8:
					cout << "\nCubic kilometer To Cubic meter\n\n";
					while (true) {
						cout << "Enter the Cubic kilometer: ";
						if (cin >> cubicKilometer) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicMeter = cubicKilometer * 1e+9;
					cout << endl << cubicMeter << " cubic meter/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert cubic kilometer to cubic mile. Users input will be converted to the next unit
				case 9:
					cout << "\nCubic kilometer To Cubic mile\n\n";
					while (true) {
						cout << "Enter the Cubic kilometer: ";
						if (cin >> cubicKilometer) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicMile = cubicKilometer / 4.168;
					cout << endl << cubicMile << " cubic mile/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert square mile to cubic centimeter. Users input will be converted to the next unit
				case 10:
					cout << "\nCubic mile To Cubic centimeter\n\n";
					while (true) {
						cout << "Enter the Cubic mile: ";
						if (cin >> cubicMile) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicCentimeter = cubicMile * 4.168e+15;
					cout << endl << cubicCentimeter << " cubic centimeter/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert cubic mile to cubic meter. Users input will be converted to the next unit
				case 11:
					cout << "\nCubic mile To Cubic meter\n\n";
					while (true) {
						cout << "Enter the Cubic mile: ";
						if (cin >> cubicMile) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicMeter = cubicMile * 4.168e+9;
					cout << endl << cubicMeter << " cubic meter/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert cubic mile to cubic kilometer. Users input will be converted to the next unit
				case 12:
					cout << "\nCubic mile To Cubic kilometer\n\n";
					while (true) {
						cout << "Enter the Cubic mile: ";
						if (cin >> cubicMile) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cubicKilometer = cubicMile * 4.168;
					cout << endl << cubicKilometer << " cubic kilometer/s" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[3] < 0 || choice[3] > 12)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[3] != 0);
			goto start;
		}

			



		case 4: {
			do {
				printHyphen(50);

				cout << "\nWeight Conversion Submenu\n\n";
				cout << "[1]  - Kilogram To Gram" << endl;
				cout << "[2]  - Kilogram To Pound" << endl;
				cout << "[3]  - Kilogram To Ounce" << endl;
				cout << "[4]  - Gram To Kilogram" << endl;
				cout << "[5]  - Gram To Pound" << endl;
				cout << "[6]  - Gram To Ounce" << endl;
				cout << "[7]  - Pound To Kilogram" << endl;
				cout << "[8]  - Pound To Gram" << endl;
				cout << "[9]  - Pound To Ounce" << endl;
				cout << "[10] - Ounce To Kilogram" << endl;
				cout << "[11] - Ounce To Gram" << endl;
				cout << "[12] - Ounce To Pound" << endl;
				cout << "[0]  - Back" << endl << endl;
				cout << "Enter your choice from 0 - 12: ";
				cin >> choice[4];

				cout << "\n";
				printHyphen(50);

				switch (choice[4])
				{
					// Case to convert kilograms to grams. Users input will be converted to the next unit
				case 1:
					cout << "\nKilogram To Gram\n\n";
					while (true) {
						cout << "Enter Kilograms: ";
						if (cin >> kilogram) {
							break;
						}
						else {
							inValidInput();
						}
					}
					gram = kilogram * 1000;
					cout << endl << gram << " gram/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert kilograms to pounds. Users input will be converted to the next unit
				case 2:
					cout << "\nKilogram To Pound\n\n";
					while (true) {
						cout << "Enter Kilograms: ";
						if (cin >> kilogram) {
							break;
						}
						else {
							inValidInput();
						}
					}
					pound = kilogram * 2.20462;
					cout << endl << pound << " pounds/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert kilograms to ounces. Users input will be converted to the next unit
				case 3:
					cout << "\nKilogram To Ounce\n\n";
					while (true) {
						cout << "Enter Kilograms: ";
						if (cin >> kilogram) {
							break;
						}
						else {
							inValidInput();
						}
					}
					ounce = kilogram * 35.27396;
					cout << endl << ounce << " ounces/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert grams to kilograms. Users input will be converted to the next unit
				case 4:
					cout << "\nGram To Kilogram\n\n";
					while (true) {
						cout << "Enter Grams: ";
						if (cin >> gram) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilogram = gram / 1000;
					cout << endl << kilogram << " kilogram/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert grams to pounds. Users input will be converted to the next unit
				case 5:
					cout << "\nGram To Pound\n\n";
					while (true) {
						cout << "Enter Grams: ";
						if (cin >> gram) {
							break;
						}
						else {
							inValidInput();
						}
					}
					pound = gram / 453.6;
					cout << endl << pound << " pound/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert grams to ounces. Users input will be converted to the next unit
				case 6:
					cout << "\nGram To Ounce\n\n";
					while (true) {
						cout << "Enter Grams: ";
						if (cin >> gram) {
							break;
						}
						else {
							inValidInput();
						}
					}
					ounce = gram / 28.35;
					cout << endl << ounce << " ounce/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert pounds to kilograms. Users input will be converted to the next unit
				case 7:
					cout << "\nPound To Kilogram\n\n";
					while (true) {
						cout << "Enter Pounds: ";
						if (cin >> pound) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilogram = pound * 0.453592;
					cout << endl << kilogram << " kilogram/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert pounds to grams. Users input will be converted to the next unit
				case 8:
					cout << "\nPound To Gram\n\n";
					while (true) {
						cout << "Enter Pounds: ";
						if (cin >> pound) {
							break;
						}
						else {
							inValidInput();
						}
					}
					gram = pound * 453.59237;
					cout << endl << gram << " gram/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert pounds to ounces. Users input will be converted to the next unit
				case 9:
					cout << "\nPound To Ounce\n\n";
					while (true) {
						cout << "Enter Pounds: ";
						if (cin >> pound) {
							break;
						}
						else {
							inValidInput();
						}
					}
					ounce = pound * 16;
					cout << endl << ounce << " ounce/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert ounces to kilograms. Users input will be converted to the next unit
				case 10:
					cout << "\nOunce To Kilogram\n\n";
					while (true) {
						cout << "Enter Ounces: ";
						if (cin >> ounce) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilogram = ounce / 35.274;
					cout << endl << kilogram << " kilogram/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert ounces to grams. Users input will be converted to the next unit
				case 11:
					cout << "\nOunce To Gram\n\n";
					while (true) {
						cout << "Enter Ounces: ";
						if (cin >> ounce) {
							break;
						}
						else {
							inValidInput();
						}
					}
					gram = ounce * 28.3495;
					cout << endl << gram << " gram/s" << endl << endl;
					backToSubMenu();
					break;

					// Case to convert ounces to pounds. Users input will be converted to the next unit
				case 12:
					cout << "\nOunce To Pound\n\n";
					while (true) {
						cout << "Enter Ounces: ";
						if (cin >> ounce) {
							break;
						}
						else {
							inValidInput();
						}
					}
					pound = ounce / 16;
					cout << endl << pound << " pound/s" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[4] < 0 || choice[4] > 12)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[4] != 0);
			goto start;
		}

			



		case 5: {
			do {
				printHyphen(50);

				cout << "\nLiquid Conversion Submenu\n\n";
				cout << "[1]  - Gallons To Liters" << endl;
				cout << "[2]  - Gallons To Milliliters" << endl;
				cout << "[3]  - Gallons To Cups" << endl;
				cout << "[4]  - Liters To Gallons" << endl;
				cout << "[5]  - Liters To Milliliters" << endl;
				cout << "[6]  - Liters To Cups" << endl;
				cout << "[7]  - Milliliters To Gallons" << endl;
				cout << "[8]  - Milliliters To Liters" << endl;
				cout << "[9]  - Milliliters To Cups" << endl;
				cout << "[10] - Cups To Gallons" << endl;
				cout << "[11] - Cups To Liters" << endl;
				cout << "[12] - Cups To Milliliters" << endl;
				cout << "[0]  - Back" << endl << endl;
				cout << "Enter your choice from 0 - 12: ";
				cin >> choice[5];

				cout << "\n";
				printHyphen(50);

				switch (choice[5])
				{

					//case to convert Gallons To Liters. Users input will be converted to the next unit
				case 1:
					cout << "\nGallons To Liters\n\n";
					while (true) {
						cout << "Enter Gallons: ";
						if (cin >> gallons) {
							break;
						}
						else {
							inValidInput();
						}
					}
					liters = gallons * 3.78541;
					cout << endl << liters << " liters" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Gallons To Milliliters. Users input will be converted to the next unit
				case 2:
					cout << "\nGallons To Milliliters\n\n";
					while (true) {
						cout << "Enter Gallons: ";
						if (cin >> gallons) {
							break;
						}
						else {
							inValidInput();
						}
					}
					milliliters = gallons * 3785.41;
					cout << endl << milliliters << " milliliters" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Gallons To Cups. Users input will be converted to the next unit
				case 3:
					cout << "\nGallons To Cups\n\n";
					while (true) {
						cout << "Enter Gallons: ";
						if (cin >> gallons) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cups = gallons * 16;
					cout << endl << cups << " cups" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Liters To Gallons. Users input will be converted to the next unit
				case 4:
					cout << "\nLiters To Gallons\n\n";
					while (true) {
						cout << "Enter Liters: ";
						if (cin >> liters) {
							break;
						}
						else {
							inValidInput();
						}
					}
					gallons = liters / 3.78541;
					cout << endl << gallons << " gallons" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Liters To Milliliters. Users input will be converted to the next unit
				case 5:
					cout << "\nLiters To Milliliters\n\n";
					while (true) {
						cout << "Enter Liters: ";
						if (cin >> liters) {
							break;
						}
						else {
							inValidInput();
						}
					}
					milliliters = liters * 1000;
					cout << endl << milliliters << " milliliters" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Liters To Cups. Users input will be converted to the next unit
				case 6:
					cout << "\nLiters To Cups\n\n";
					while (true) {
						cout << "Enter Liters: ";
						if (cin >> liters) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cups = liters * 4.22675;
					cout << endl << cups << " cups" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Milliliters To Gallons. Users input will be converted to the next unit
				case 7:
					cout << "\nMilliliters To Gallons\n\n";
					while (true) {
						cout << "Enter Milliliters: ";
						if (cin >> milliliters) {
							break;
						}
						else {
							inValidInput();
						}
					}
					gallons = milliliters / 3785.41;
					cout << endl << gallons << " gallons" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Milliliters To Liters. Users input will be converted to the next unit
				case 8:
					cout << "\nMilliliters To Liters\n\n";
					while (true) {
						cout << "Enter Milliliters: ";
						if (cin >> milliliters) {
							break;
						}
						else {
							inValidInput();
						}
					}
					liters = milliliters / 1000;
					cout << endl << liters << " liters" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Milliliters To Cups. Users input will be converted to the next unit
				case 9:
					cout << "\nMilliliters To Cups\n\n";
					while (true) {
						cout << "Enter Milliliters: ";
						if (cin >> milliliters) {
							break;
						}
						else {
							inValidInput();
						}
					}
					cups = milliliters * 0.00422675;
					cout << endl << cups << " cups" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Cups To Gallons. Users input will be converted to the next unit
				case 10:
					cout << "\nCups To Gallons\n\n";
					while (true) {
						cout << "Enter Cups: ";
						if (cin >> cups) {
							break;
						}
						else {
							inValidInput();
						}
					}
					gallons = cups * 0.0625;
					cout << endl << gallons << " gallons" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Cups To Liters. Users input will be converted to the next unit
				case 11:
					cout << "\nCups To Liters\n\n";
					while (true) {
						cout << "Enter Cups: ";
						if (cin >> cups) {
							break;
						}
						else {
							inValidInput();
						}
					}
					liters = cups * 0.236588;
					cout << endl << liters << " liters" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Cups To Milliliters. Users input will be converted to the next unit
				case 12:
					cout << "\nCups To Milliliters\n\n";
					while (true) {
						cout << "Enter Cups: ";
						if (cin >> cups) {
							break;
						}
						else {
							inValidInput();
						}
					}
					milliliters = cups * 236.588;
					cout << endl << milliliters << " milliliters" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[5] < 0 || choice[5] > 12)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[5] != 0);
			goto start;
		}

			
			


		case 6: {
			do {
				printHyphen(50);

				cout << "\nTemperature Conversion Submenu\n\n";
				cout << "[1] - Celsius To Fahrenheit" << endl;
				cout << "[2] - Celsius To Kelvin" << endl;
				cout << "[3] - Fahrenheit To Celsius" << endl;
				cout << "[4] - Fahrenheit To Kelvin" << endl;
				cout << "[5] - Kelvin To Celsius" << endl;
				cout << "[6] - Kelvin To Fahrenheit" << endl;
				cout << "[0] - Back" << endl << endl;
				cout << "Enter your choice from 0 - 6: ";
				cin >> choice[6];

				cout << "\n";
				printHyphen(50);

				switch (choice[6])
				{
					//case to convert celsius to fahrenheit. Users input will be converted to the next unit
				case 1:
					cout << "\nCelsius To Fahrenheit\n\n";
					while (true) {
						cout << "Enter Celsius: ";
						if (cin >> celSius) {
							break;
						}
						else {
							inValidInput();
						}
					}
					fahrenHeit = (celSius * 9 / 5) + 32;
					cout << endl << fahrenHeit << " fahrenheit" << endl << endl;
					backToSubMenu();
					break;

					//case to convert celsius to kelvin. Users input will be converted to the next unit
				case 2:
					cout << "\nCelsius To Kelvin\n\n";
					while (true) {
						cout << "Enter Celsius: ";
						if (cin >> celSius) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kelVin = celSius + 273.15;
					cout << endl << kelVin << " kelvin" << endl << endl;
					backToSubMenu();
					break;

					//case to convert fahrenheit to celsius. Users input will be converted to the next unit
				case 3:
					cout << "\nFahrenheit To Celsius\n\n";
					while (true) {
						cout << "Enter Fahrenheit: ";
						if (cin >> fahrenHeit) {
							break;
						}
						else {
							inValidInput();
						}
					}
					celSius = (fahrenHeit - 32) * 5 / 9;
					cout << endl << celSius << " celsius" << endl << endl;
					backToSubMenu();
					break;

					//case to convert fahrenheit to kelvin. Users input will be converted to the next unit
				case 4:
					cout << "\nFahrenheit To Kelvin\n\n";
					while (true) {
						cout << "Enter Fahrenheit: ";
						if (cin >> fahrenHeit) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kelVin = (fahrenHeit + 459.67) * 5 / 9;
					cout << endl << kelVin << " kelvin" << endl << endl;
					backToSubMenu();
					break;

					//case to convert kelvin to celsius. Users input will be converted to the next unit
				case 5:
					cout << "\nKelvin To Celsius\n\n";
					while (true) {
						cout << "Enter Kelvin: ";
						if (cin >> kelVin) {
							break;
						}
						else {
							inValidInput();
						}
					}
					celSius = kelVin - 273.15;
					cout << endl << celSius << " celsius" << endl << endl;
					backToSubMenu();
					break;

					//case to convert kelvin to fahrenheit. Users input will be converted to the next unit
				case 6:
					cout << "\nKelvin To Fahrenheit\n\n";
					while (true) {
						cout << "Enter Kelvin: ";
						if (cin >> kelVin) {
							break;
						}
						else {
							inValidInput();
						}
					}
					fahrenHeit = (kelVin - 273.15) * 1.8 + 32;
					cout << endl << fahrenHeit << " fahrenheit" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[6] < 0 || choice[6] > 6)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[6] != 0);
			goto start;
		}

			





		case 7: {
			do {
				printHyphen(50);

				cout << "\nSpeed Conversion Submenu\n\n";
				cout << "[1]  - Meter per second To Kilometer per second" << endl;
				cout << "[2]  - Meter per second To Foot per second" << endl;
				cout << "[3]  - Meter per second To Yard per second" << endl;
				cout << "[4]  - Kilometer per second To Meter per second" << endl;
				cout << "[5]  - Kilometer per second To Foot per second" << endl;
				cout << "[6]  - Kilometer per second To Yard per second" << endl;
				cout << "[7]  - Foot per second To Meter per second" << endl;
				cout << "[8]  - Foot per second To Kilometer per second" << endl;
				cout << "[9]  - Foot per second To Yard per second" << endl;
				cout << "[10] - Yard per second To Meter per second" << endl;
				cout << "[11] - Yard per second To Kilometer per second" << endl;
				cout << "[12] - Yard per second To Foot per second" << endl;
				cout << "[0]  - Back" << endl << endl;
				cout << "Enter your choice from 0 - 12: ";
				cin >> choice[7];

				cout << "\n";
				printHyphen(50);

				switch (choice[7])
				{
					//case to convert meter per second to kilometer per second. Users input will be converted to the next unit
				case 1:
					cout << "\nMeter per second To Kilometer per second\n\n";
					while(true) {
						cout << "Enter the Meter per second: ";
						if (cin >> meterPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilometerPerSecond = meterPerSecond / 1000;
					cout << endl << kilometerPerSecond << " kilometer per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert meter per second to foot per second. Users input will be converted to the next unit
				case 2:
					cout << "\nMeter per second To Foot per second\n\n";
					while(true) {
						cout << "Enter the Meter per second: ";
						if (cin >> meterPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					footPerSecond = meterPerSecond * 3.281;
					cout << endl << footPerSecond << " foot per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert meter per second to yard per second. Users input will be converted to the next unit
				case 3:
					cout << "\nMeter per second To Yard per second\n\n";
					while(true) {
						cout << "Enter the Meter per second: ";
						if (cin >> meterPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					yardPerSecond = meterPerSecond * 1.094;
					cout << endl << yardPerSecond << " yard per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert kilometer per second to seconds. Users input will be converted to the next unit
				case 4:
					cout << "\nKilometer per second To Meter per second\n\n";
					while(true) {
						cout << "Enter the kilometer per second: ";
						if (cin >> kilometerPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					meterPerSecond = kilometerPerSecond * 1000;
					cout << endl << meterPerSecond << " meter per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert kilometer per second to foot per second. Users input will be converted to the next unit
				case 5:
					cout << "\nKilometer per second To Foot per second\n\n";
					while (true) {
						cout << "Enter the kilometer per second: ";
						if (cin >> kilometerPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					footPerSecond = kilometerPerSecond * 3281;
					cout << endl << footPerSecond << " foot per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert kilometer per second to yard per second. Users input will be converted to the next unit
				case 6:
					cout << "\nKilometer per second To Yard per second\n\n";
					while (true) {
						cout << "Enter the kilometer per second: ";
						if (cin >> kilometerPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					yardPerSecond = kilometerPerSecond * 1094;
					cout << endl << yardPerSecond << " yard per second/s" << endl << endl;
					backToSubMenu();
					break;


					//case to convert foot per second to meter per second. Users input will be converted to the next unit
				case 7:
					cout << "\nFoot per second To Meter per second\n\n";
					while (true) {
						cout << "Enter the Foot per second: ";
						if (cin >> footPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					meterPerSecond = footPerSecond / 3.281;
					cout << endl << meterPerSecond << " meter per second/s" << endl << endl;
					backToSubMenu();
					break;


					//case to convert foot per second to kilometer per second. Users input will be converted to the next unit
				case 8:
					cout << "\nFoot per second To Kilometer per second\n\n";
					while (true) {
						cout << "Enter the Foot per second: ";
						if (cin >> footPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilometerPerSecond = footPerSecond / 3281;
					cout << endl << kilometerPerSecond << " kilometer per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert foot per second to yard per second. Users input will be converted to the next unit
				case 9:
					cout << "\nFoot per second To Yard per second\n\n";
					while (true) {
						cout << "Enter the Foot per second: ";
						if (cin >> footPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					yardPerSecond = footPerSecond / 3;
					cout << endl << yardPerSecond << " yard per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert yard per second to meter per second. Users input will be converted to the next unit
				case 10:
					cout << "\nYard per second To Meter per second\n\n";
					while (true) {
						cout << "Enter the Yard per second: ";
						if (cin >> yardPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					meterPerSecond = yardPerSecond * 0.9144;
					cout << endl << meterPerSecond << " meter per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert yard per second to kilometer per second. Users input will be converted to the next unit
				case 11:
					cout << "\nYard per second To Kilometer per second\n\n";
					while (true) {
						cout << "Enter the Yard per second: ";
						if (cin >> yardPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilometerPerSecond = yardPerSecond * 0.0009144;
					cout << endl << kilometerPerSecond << " kilometer per second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert yard per second to foot per second. Users input will be converted to the next unit
				case 12:
					cout << "\nYard per second To Foot per second\n\n";
					while (true) {
						cout << "Enter the Yard per second: ";
						if (cin >> yardPerSecond) {
							break;
						}
						else {
							inValidInput();
						}
					}
					footPerSecond = yardPerSecond * 3;
					cout << endl << footPerSecond << " foot per second/s" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[7] < 0 || choice[7] > 12)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[7] != 0);
			goto start;
		}
			
			



		case 8: {
			do {
				printHyphen(50);

				cout << "\nEnergy Conversion Submenu\n\n";
				cout << "[1]  - Joule to Watt hour" << endl;
				cout << "[2]  - Joule to Kilowatt hour" << endl;
				cout << "[3]  - Joule to Electronvolt" << endl;
				cout << "[4]  - Watt hour to Joule" << endl;
				cout << "[5]  - Watt hour to Kilowatt hour" << endl;
				cout << "[6]  - Watt hour to Electronvolt" << endl;
				cout << "[7]  - Kilowatt hour to Joule" << endl;
				cout << "[8]  - Kilowatt hour to Watt hour" << endl;
				cout << "[9]  - Kilowatt hour to Electronvolt" << endl;
				cout << "[10] - Electronvolt to Joule" << endl;
				cout << "[11] - Electronvolt to Kilowatt hour" << endl;
				cout << "[12] - Electronvolt to Watt hour" << endl;
				cout << "[0]  - Back" << endl;
				cout << "\nEnter your choice from 0 - 12: ";
				cin >> choice[8];

				cout << "\n";
				printHyphen(50);

				switch (choice[8])
				{
					//case to convert Joule To Watt hour. Users input will be converted to the next unit
				case 1:
					cout << "\nJoule to Watt hour\n\n";
					while (true) {
						cout << "Enter Joule: ";
						if (cin >> joule) {
							break;
						}
						else {
							inValidInput();
						}
					}
					watthour = joule / 3600;
					cout << endl << watthour << " Wh" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Joule To Kilowatt hour. Users input will be converted to the next unit
				case 2:
					cout << "\nJoule to Kilowatt hour\n\n";
					while (true) {
						cout << "Enter Joule: ";
						if (cin >> joule) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilowatthour = joule / 3.6e+6;
					cout << endl << kilowatthour << " kWh" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Joule To Electonvolt. Users input will be converted to the next unit
				case 3:
					cout << "\nJoule To Electronvolt\n\n";
					while (true) {
						cout << "Enter Joule: ";
						if (cin >> joule) {
							break;
						}
						else {
							inValidInput();
						}
					}
					electronvolt = joule * 6.242e+18;
					cout << endl << electronvolt << " eV" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Watt hour To Joule. Users input will be converted to the next unit
				case 4:
					cout << "\nWatt hour To Joule\n\n";
					while (true) {
						cout << "Enter Watt hour: ";
						if (cin >> watthour) {
							break;
						}
						else {
							inValidInput();
						}
					}
					joule = watthour * 3600;
					cout << endl << joule << " J" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Liters To Milliliters. Users input will be converted to the next unit
				case 5:
					cout << "\nWatt hour To Kilowatt hour\n\n";
					while (true) {
						cout << "Enter Watt hour: ";
						if (cin >> watthour) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilowatthour = watthour / 1000;
					cout << endl << kilowatthour << " kWh" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Watt hour To Electronvolt. Users input will be converted to the next unit
				case 6:
					cout << "\nWatt hour To Electronvolt\n\n";
					while (true) {
						cout << "Enter Watt hour: ";
						if (cin >> watthour) {
							break;
						}
						else {
							inValidInput();
						}
					}
					electronvolt = watthour * 2.247e+22;
					cout << endl << electronvolt << " eV" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Kilowatt hour To Joule. Users input will be converted to the next unit
				case 7:
					cout << "\nKilowatt hour To Joule\n\n";
					while (true) {
						cout << "Enter Kilowatt hour: ";
						if (cin >> kilowatthour) {
							break;
						}
						else {
							inValidInput();
						}
					}
					joule = kilowatthour * 3.6e+6;
					cout << endl << joule << " J" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Kilowatt hour To Watt hour. Users input will be converted to the next unit
				case 8:
					cout << "\nKilowatt hour To Watt hour\n\n";
					while (true) {
						cout << "Enter Kilowatt hour: ";
						if (cin >> kilowatthour) {
							break;
						}
						else {
							inValidInput();
						}
					}
					watthour = kilowatthour * 1000;
					cout << endl << watthour << " Wh" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Kilowatt hour To Electronvolt. Users input will be converted to the next unit
				case 9:
					cout << "\nKilowatt hour To Electronvoltr\n\n";
					while (true) {
						cout << "Enter Kilowatt hour: ";
						if (cin >> kilowatthour) {
							break;
						}
						else {
							inValidInput();
						}
					}
					electronvolt = kilowatthour * 2.247e+25;
					cout << endl << electronvolt << " eV" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Electronvolt To Joule. Users input will be converted to the next unit
				case 10:
					cout << "\nElectronvolt To Joule\n\n";
					while (true) {
						cout << "Enter Electronvolt: ";
						if (cin >> electronvolt) {
							break;
						}
						else {
							inValidInput();
						}
					}
					joule = electronvolt / 6.242e+18;
					cout << endl << joule << " J" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Electronvolt to Kilowatt hour. Users input will be converted to the next unit
				case 11:
					cout << "\nElectronvolt To Kilowatt hour\n\n";
					while (true) {
						cout << "Enter Electronvolt: ";
						if (cin >> electronvolt) {
							break;
						}
						else {
							inValidInput();
						}
					}
					kilowatthour = electronvolt / 2.247e+25;
					cout << endl << kilowatthour << " kWh" << endl << endl;
					backToSubMenu();
					break;

					//case to convert Electronvolt To Watt hour. Users input will be converted to the next unit
				case 12:
					cout << "\nElectronvolt To Watt hour\n\n";
					while (true) {
						cout << "Enter Electronvolt: ";
						if (cin >> electronvolt) {
							break;
						}
						else {
							inValidInput();
						}
					}
					watthour = electronvolt / 2.247e+22;
					cout << endl << watthour << " Wh" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[8] < 0 || choice[8] > 12)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[8] != 0);
			goto start;
		}

			



		case 9: {
			do {
				printHyphen(50);

				cout << "\nTime Conversion Submenu\n\n";
				cout << "[1]  - Seconds To Minutes" << endl;
				cout << "[2]  - Seconds To Hours" << endl;
				cout << "[3]  - Seconds To Days" << endl;
				cout << "[4]  - Minutes To Seconds" << endl;
				cout << "[5]  - Minutes To Hours" << endl;
				cout << "[6]  - Minutes To Days" << endl;
				cout << "[7]  - Hours To Seconds" << endl;
				cout << "[8]  - Hours To Minutes" << endl;
				cout << "[9]  - Hours To Days" << endl;
				cout << "[10] - Days To Seconds" << endl;
				cout << "[11] - Days To Minutes" << endl;
				cout << "[12] - Days To Hours" << endl;
				cout << "[0]  - Back" << endl << endl;
				cout << "Enter your choice from 0 - 12: ";
				cin >> choice[9];

				cout << "\n";
				printHyphen(50);

				switch (choice[9])
				{
					//case to convert seconds to minutes. Users input will be converted to the next unit
				case 1:
					cout << "\nSeconds To Minutes\n\n";
					while (true) {
						cout << "Enter Seconds: ";
						if (cin >> seconds) {
							break;
						}
						else {
							inValidInput();
						}
					}
					minutes = seconds / 60;
					cout << endl << minutes << " minute/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert seconds to hours. Users input will be converted to the next unit
				case 2:
					cout << "\nSeconds To Hours\n\n";
					while (true) {
						cout << "Enter Seconds: ";
						if (cin >> seconds) {
							break;
						}
						else {
							inValidInput();
						}
					}
					hours = seconds / 3600;
					cout << endl << hours << " hour/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert seconds to days. Users input will be converted to the next unit
				case 3:
					cout << "\nSeconds To Days\n\n";
					while (true) {
						cout << "Enter Seconds: ";
						if (cin >> seconds) {
							break;
						}
						else {
							inValidInput();
						}
					}
					days = seconds / 86400;
					cout << endl << days << " day/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert minutes to seconds. Users input will be converted to the next unit
				case 4:
					cout << "\nMinutes To Seconds\n\n";
					while (true) {
						cout << "Enter Minutes: ";
						if (cin >> minutes) {
							break;
						}
						else {
							inValidInput();
						}
					}
					seconds = minutes * 60;
					cout << endl << seconds << " second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert minutes to hours. Users input will be converted to the next unit
				case 5:
					cout << "\nMinutes To Hours\n\n";
					while (true) {
						cout << "Enter Minutes: ";
						if (cin >> minutes) {
							break;
						}
						else {
							inValidInput();
						}
					}
					hours = minutes / 60;
					cout << endl << hours << " hour/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert minutes to days. Users input will be converted to the next unit
				case 6:
					cout << "\nMinutes To Days\n\n";
					while (true) {
						cout << "Enter Minutes: ";
						if (cin >> minutes) {
							break;
						}
						else {
							inValidInput();
						}
					}
					days = minutes / 1440;
					cout << endl << days << " day/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert hours to seconds. Users input will be converted to the next unit
				case 7:
					cout << "\nHours To Seconds\n\n";
					while (true) {
						cout << "Enter Hours: ";
						if (cin >> hours) {
							break;
						}
						else {
							inValidInput();
						}
					}
					seconds = hours * 3600;
					cout << endl << seconds << " second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert hours to minutes. Users input will be converted to the next unit
				case 8:
					cout << "\nHours To Minutes\n\n";
					while (true) {
						cout << "Enter Hours: ";
						if (cin >> hours) {
							break;
						}
						else {
							inValidInput();
						}
					}
					minutes = hours * 60;
					cout << endl << minutes << " minute/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert hours to days. Users input will be converted to the next unit
				case 9:
					cout << "\nHours To Days\n\n";
					while (true) {
						cout << "Enter Hours: ";
						if (cin >> hours) {
							break;
						}
						else {
							inValidInput();
						}
					}
					days = hours / 24;
					cout << endl << days << " day/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert days to seconds. Users input will be converted to the next unit
				case 10:
					cout << "\nDays To Seconds\n\n";
					while (true) {
						cout << "Enter Days: ";
						if (cin >> days) {
							break;
						}
						else {
							inValidInput();
						}
					}
					seconds = days * 86400;
					cout << endl << seconds << " second/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert days to minutes. Users input will be converted to the next unit
				case 11:
					cout << "\nDays To Minutes\n\n";
					while (true) {
						cout << "Enter Days: ";
						if (cin >> days) {
							break;
						}
						else {
							inValidInput();
						}
					}
					minutes = days * 1440;
					cout << endl << minutes << " minute/s" << endl << endl;
					backToSubMenu();
					break;

					//case to convert days to hours. Users input will be converted to the next unit
				case 12:
					cout << "\nDays To Hours\n\n";
					while (true) {
						cout << "Enter Days: ";
						if (cin >> days) {
							break;
						}
						else {
							inValidInput();
						}
					}
					hours = days * 24;
					cout << endl << hours << " hour/s" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[9] < 0 || choice[9] > 12)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[9] != 0);
			goto start;
		}





		case 10: {
			do {
				printHyphen(50);

				cout << "\nCurrency Conversion Submenu\n\n";
				cout << "[1]  - PhP to UsD" << endl;
				cout << "[2]  - PhP to KrW" << endl;
				cout << "[3]  - PhP to JpnY" << endl;
				cout << "[4]  - UsD to PhP" << endl;
				cout << "[5]  - UsD to KrW" << endl;
				cout << "[6]  - UsD to JpnY" << endl;
				cout << "[7]  - KrW to PhP" << endl;
				cout << "[8]  - KrW to UsD" << endl;
				cout << "[9]  - KrW to JpnY" << endl;
				cout << "[10] - JpnY to PhP" << endl;
				cout << "[11] - JpnY to UsD" << endl;
				cout << "[12] - JpnY to KrW" << endl;
				cout << "[0]  - Back" << endl << endl;
				cout << "Enter your choice from 0 - 12: ";
				cin >> choice[10];

				cout << "\n";
				printHyphen(50);

				switch (choice[10])
				{
					//case to convert PhP to UsD. Users input will be converted to the next unit
				case 1:
					cout << "\nPhP to UsD\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> PhP) {
							break;
						}
						else {
							inValidInput();
						}
					}
					UsD = PhP / 55.88;
					cout << endl << UsD << " UsD " << endl << endl;
					backToSubMenu();
					break;

					//case to convert PhP to KrW. Users input will be converted to the next unit
				case 2:
					cout << "\nPhP to KrW\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> PhP) {
							break;
						}
						else {
							inValidInput();
						}
					}
					KrW = PhP * 23.77;
					cout << endl << KrW << " KrW " << endl << endl;
					backToSubMenu();
					break;

					//case to convert PhP to JpyN. Users input will be converted to the next unit
				case 3:
					cout << "\nPhP to JpnY\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> PhP) {
							break;
						}
						else {
							inValidInput();
						}
					}
					JpnY = PhP * 2.66;
					cout << endl << JpnY << " JpnY " << endl << endl;
					backToSubMenu();
					break;

					//case to convert UsD to PhP. Users input will be converted to the next unit
				case 4:
					cout << "\nUsD to PhP\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> UsD) {
							break;
						}
						else {
							inValidInput();
						}
					}
					PhP = UsD * 55.88;
					cout << endl << PhP << " PhP " << endl << endl;
					backToSubMenu();
					break;

					//case to convert UsD to KrW. Users input will be converted to the next unit
				case 5:
					cout << "\nUsD to KrW\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> UsD) {
							break;
						}
						else {
							inValidInput();
						}
					}
					KrW = UsD * 1328.16;
					cout << endl << KrW << " KrW" << endl << endl;
					backToSubMenu();
					break;

					//case to convert UsD to JpyN. Users input will be converted to the next unit
				case 6:
					cout << "\nUsD to JpnY\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> UsD) {
							break;
						}
						else {
							inValidInput();
						}
					}
					JpnY = UsD * 148.69;
					cout << endl << JpnY << " JpnY " << endl << endl;
					backToSubMenu();
					break;

					//case to convert KrW to PhP. Users input will be converted to the next unit
				case 7:
					cout << "\nKrW to PhP\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> KrW) {
							break;
						}
						else {
							inValidInput();
						}
					}
					PhP = KrW / 23.77;
					cout << endl << PhP << " PhP " << endl << endl;
					backToSubMenu();
					break;

					//case to convert KrW to UsD. Users input will be converted to the next unit
				case 8:
					cout << "\nKrW to UsD\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> KrW) {
							break;
						}
						else {
							inValidInput();
						}
					}
					UsD = KrW / 1328.32;
					cout << endl << UsD << " UsD " << endl << endl;
					backToSubMenu();
					break;

					//case to convert KrW to JpnY. Users input will be converted to the next unit
				case 9:
					cout << "\nKrW to JpnY\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> KrW) {
							break;
						}
						else {
							inValidInput();
						}
					}
					JpnY = KrW / 8.95;
					cout << endl << JpnY << " JpnY " << endl << endl;
					backToSubMenu();
					break;

					//case to convert JpnY to PhP. Users input will be converted to the next unit
				case 10:
					cout << "\nJpnY to PhP\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> JpnY) {
							break;
						}
						else {
							inValidInput();
						}
					}
					PhP = JpnY / 2.66;
					cout << endl << PhP << " PhP " << endl << endl;
					backToSubMenu();
					break;

					//case to convert JpnY to UsD. Users input will be converted to the next unit
				case 11:
					cout << "\nJpnY to UsD\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> JpnY) {
							break;
						}
						else {
							inValidInput();
						}
					}
					UsD = JpnY / 148.69;
					cout << endl << UsD << " UsD " << endl << endl;
					backToSubMenu();
					break;

					//case to convert JpnY to KrW. Users input will be converted to the next unit
				case 12:
					cout << "\nJpnY to KrW\n\n";
					while (true) {
						cout << "Enter Amount: ";
						if (cin >> JpnY) {
							break;
						}
						else {
							inValidInput();
						}
					}
					KrW = JpnY * 8.95;
					cout << endl << KrW << " KrW" << endl << endl;
					backToSubMenu();
					break;

				default:
					if (choice[10] < 0 || choice[10] > 12)
					{
						cin.clear();
						inValidInput();
					}

					if (cin.fail())
					{
						cin.clear();
						notNumericInput();
					}
				}
			} while (choice[10] != 0);
			goto start;
		}

			default:
				if (choice[0] > 10 || choice[0] < 0) {
					cin.clear();
					inValidInput();
				}
				if (cin.fail()) {
					cin.clear();
					notNumericInput();
					goto start;
				}
		}

	}
		//this contains the condition to stop the the block of codes of the do...while condition
	while (choice[0] != 0);

	cout << "\nThank you for using ConverTables!!!" << endl;			//message after ending the loop and before terminating program
	return 0;															//successful program execution and termination
}