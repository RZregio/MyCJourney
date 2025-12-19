#include <stdio.h>
#include <math.h>
#define p printf
#define s scanf
#define PI 3.141592653589793238
int i, j, k;
int main()
{
	int choice[5], value[2], rmdr, mark[10], total = 0;
	float num[3], sum, diff, prod, quo, sq_root, exp, average, rslt;
	float area, l, w, base[2], h[2], radius[2];
	float cels, fahr, kelv;
	unsigned long long fctr;
	p("WELCOME TO \"C MaTHings\" PROGRAM\n\n\n");
	start:
	for(i = 1; i < 81; i++)
	{
		p("*");
	}
	do
	{
		p("\nMENU\n\n\n");
		p("[1]  - ADDITION\n");
		p("[2]  - SUBSTRACTION\n");
		p("[3]  - MULTIPLICATION\n");
		p("[4]  - DIVISION\n");
		p("[5]  - MODULUS\n");
		p("[6]  - SQUARE ROOT\n");
		p("[7]  - FACTORIAL\n");
		p("[8]  - POWER\n");
		p("[9]  - AVERAGE\n");
		p("[10] - ODD OR EVEN\n");
		p("[11] - FINDING AREA OF GEOMETRICAL FIGURES SUBMENU\n");
		p("[12] - TRIGONOMETRIC FUNCTIONS SUBMENU\n");
		p("[13] - TEMPERATURE CONVERSION SUBMENU\n");
		p("[14] - METRIC CONVERSIONS TABLE SUBMENU\n");
		p("[15] - ABOUT \"C MaTHings\" CREATION\n");
		p("[0]  - EXIT\n\n");
		p("Enter your choice: ");s("%d", &choice[0]);
		getchar();
		if(choice[0] == 0)
		{ 
			return 0;
		}
		p("\n");
		for(i = 1; i < 81; i++)
		{
			p("*");
		}
		switch(choice[0])
		{
			case 1:
				p("\nADDITION\n\n\n");
				p("Enter 1st number: ");s("%f", &num[0]);
				p("Enter 2nd number: ");s("%f", &num[1]);
				sum = num[0] + num[1];	
				p("\nSum: %.2f", sum);
				getchar();
				break;
			case 2:
				p("\nSUBSTRACTION\n\n\n");
				p("Enter 1st number: ");s("%f", &num[0]);
				p("Enter 2nd number: ");s("%f", &num[1]);
				diff = num[0] - num[1];
				p("\nDifference: %.2f", diff);
				getchar();
				break;
			case 3:
				p("\nMULTIPLICATION\n\n\n");
				p("Enter 1st number: ");s("%f", &num[0]);
				p("Enter 2nd number: ");s("%f", &num[1]);
				prod = num[0] * num[1];
				p("\nProduct: %.2f", prod);
				getchar();
				break;
			case 4:
				p("\nDIVISION\n\n\n");
				p("Enter Dividend: ");s("%f", &num[0]);
				p("Enter Divisor : ");s("%f", &num[1]);
				quo = num[0] / num[1];
				p("\nQoutient : %.2f", quo);
				getchar();
				break;
			case 5:
				p("\nMODULUS\n\n\n");
				p("Enter  Dividend: ");s("%d", &value[0]);
				p("Enter  Divisor : ");s("%d", &value[1]);
				rmdr = value[0] % value[1];
				p("\nRemainder: %d", rmdr);
				getchar();
				break;
			case 6:
				p("\nSQUARE ROOT\n\n");
				p("Enter any number: ");s("%f", &num[2]);
				if(num[2] < 0)
				{
					p("\nThe entered value should be a positive numerical length.");
				}
				else
				{
					sq_root = sqrtf(num[2]);
					p("\nSquare Root: %.4f", sq_root);
				}
				getchar();
				break;
			case 7:
				p("\nFACTORIAL\n\n");
				p("Enter any number: ");s("%d", &value[0]);
				if(value[0] < 0 || value[0] > 65)
				{
					p("\nThe entered value should be a positive numerical length[Max is 65].");
				}
				else
				{
					fctr = 1;
						for(k = 1; k <= value[0]; k++) 
						{
							fctr *= k;
						}
					p("\nThe factorial of %d is %llu", value[0], fctr);
				}
				getchar();
				break;
			case 8:
				p("\nPOWER\n\n\n");
				p("Enter base number: ");s("%f", &num[2]);
				p("Enter an exponent: ");s("%f", &exp);
				rslt = powf( num[2], exp );
				p("\nResult: %.2f", rslt);
				getchar();
				break;
			case 9:
				p("\nAVERAGE\n\n");
				p("Enter n: ");
				s("%d", &value[0]);
				if(value[0] > 10)
				{
					p("\nYour entered value exceed 10\n");
				}
				else
				{
					for(i = 0; i < value[0]; i++)
					{
						p("Enter values %d: ", i+1);
						s("%d", &mark[i]);
						total += mark[i];
					}
					average = total / value[0];
					p("\nAverage = %.2f", average);
				}
				getchar();	
				break;
			case 10:
				p("\nODD OR EVEN\n\n\n");
				p("Enter any number: ");s("%d", &value[0]);
				if( value[0] % 2 == 0)
				{
					p("\n%d is an even number.", value[0]);
				}
				else
				{
					p("\n%d is an odd number.", value[0]);
				}
				getchar();
				break;
			case 11:
				start1:
				p("\n\n");
				for(i = 1; i < 81; i++)
				{
					p("*");
				}
				p("\nFINDING AREA OF GEOMETRICAL FIGURES SUBMENU\n\n\n");
				p("[1] - AREA OF A CIRCLE\n");
				p("[2] - AREA OF A TRIANGLE\n");
				p("[3] - AREA OF A RECTANGLE\n");
				p("[4] - AREA OF A SQUARE\n");
				p("[5] - AREA OF A TRAPEZOID\n");
				p("[6] - AREA OF A ELLIPSE\n");
				p("[7] - AREA FORMULAE FOR GEOMETRICAL FIGURES\n");
				p("[0] - BACK\n\n");
				p("Enter your choice: ");s("%d", &choice[1]);
				getchar();
				if(choice[1] == 0) 
				{
					goto start;
				}
				p("\n");
				for(i = 1; i < 81; i++)
				{
					p("*");
				}
				switch(choice[1])
				{
					case 1:
						p("\nAREA OF A CIRCLE\n\n\n");
						p("Enter the Radius: ");s("%f", &radius[0]);
						if(radius[0] < 0)
						{
							p("\nThe entered value should be a positive numerical length.\n");
						}
						else
						{
							area = PI * radius[0] * radius[0];
							p("\nArea of the Circle: %.4f", area);
						}
						getchar();
						goto start1;
						break;
					case 2:
						p("\nAREA OF A TRIANGLE\n\n\n");
						p("Enter the Base  : ");s("%f", &base[0]);
						p("Enter the Height: ");s("%f", &h[0]);
						if(base[0] < 0 || h[0] < 0)
						{
							p("\nThe entered value's should be a positive numerical lenght.\n");
						}
						else
						{
							area = base[0] * h[0] * 0.5;
							p("\nArea of the Triangle: %.4f", area);
						}
						getchar();
						goto start1;
						break;
					case 3:
						p("\nAREA OF A RECTANGLE\n\n\n");
						p("Enter the Length: ");s("%f", &l);
						p("Enter the Width : ");s("%f", &w);
						if(l < 0 || w < 0)
						{
							p("\nThe entered value's should be a positive numerical length.\n");
						}
						else
						{
							area = l * w;
							p("\nArea of the Rectangle: %.4f", area);
						}
						getchar();
						goto start1;
						break;
					case 4:
						p("\nAREA OF A SQUARE\n\n\n");
						p("Enter the sides of the square: ");s("%f", &base[0]);
						if(base[0] < 0)
						{
							p("\nThe entered value should be a positive numerical length.\n");
						}
						else
						{
							area = base[0] * base[0];
							p("\nArea of the Square: %.4f", area);
						}
						getchar();
						goto start1;
						break;
					case 5:
						p("\nAREA OF A TRAPEZOID\n\n\n");
						p("Enter the firstbase      : ");s("%f", &base[0]);
						p("Enter the secondbase     : ");s("%f", &base[1]);
						p("Enter the vertical height: ");s("%f", &h[1]);
						if(base[0] < 0 || base[1] < 0 || h[1] < 0)
						{
							p("\nThe entered value's should be a positive numerical length.\n");
						}
						else
						{
							area = ( base[0] + base[1] ) * 0.5 * h[1];
							p("\nArea of the Trapezoid: %.4f", area);
						}
						getchar();
						goto start1;
						break;
					case 6:
						p("\nAREA OF A ELLIPSE\n\n\n");
						p("Enter the radius of the major axis: ");s("%f", &radius[0]);
						p("Enter the radius of the minor axis: ");s("%f", &radius[1]);
						if(radius[0] < 0 || radius[1] < 0)
						{
							p("\nThe entered value's should be a positive numerical length.\n");
						}
						else
						{
							area = PI * radius[0] * radius[1];
							p("\nArea of the Ellipse: %.4f", area);
						}
						getchar();
						goto start1;
						break;
					case 7:
						p("\nAREA FORMULAE FOR GEOMETRICAL FIGURES\n\n\n");
						p("GEOMETRICAL FIGURE\t|\t\tFORMULA\n");
						p("\t\t\t|\n");
						p("Circle\t\t\t|\t\tPi * Radius * Radius\n");
						p("Triangle\t\t|\t\tBase * Height * 0.5\n");
						p("Rectangle\t\t|\t\tLength * Width\n");
						p("Square\t\t\t|\t\tBase * Base\n");
						p("Trapezoid\t\t|\t\t(Base1 * Base2) * 0.5 * Vertical Height\n");
						p("Ellipse\t\t\t|\t\tPi * Radius[Major] * Radius[Minor]\n");
						goto start1;
						break;
				}
				break;
			case 12:
				start2:
				p("\n\n");
				for(i = 1; i < 81; i++)
				{
					p("*");
				}
				p("\nTRIGONOMETRIC FUNCTIONS SUBMENU\n\n\n");
				p("[1] - FOR SINE\n");
				p("[2] - FOR COSINE\n");
				p("[3] - FOR TANGENT\n");
				p("[4] - FOR COTANGENT\n");
				p("[5] - FOR COSECANT\n");
				p("[6] - FOR SECANT\n");
				p("[7] - TRIGONOMETRIC FUNCTIONS FORMULAE\n");
				p("[0] - BACK\n\n");
				p("Enter your choice: ");s("%d", &choice[2]);
				getchar();
				if(choice[2] == 0) 
				{
					goto start;
				}
				p("\n");
				for(i = 1; i < 81; i++)
				{
					p("*");
				}
				switch(choice[2])
				{
					case 1:
						p("\nFOR SINE\n\n\n");
						p("Enter the Value: ");s("%f", &num[2]);
						rslt = sinf(num[2] * PI / 180);
						p("\nResult: %.4f", rslt);
						getchar();
						goto start2;
						break;
					case 2:
						p("\nFOR COSINE\n\n\n");
						p("Enter the Value: ");s("%f", &num[2]);
						rslt = cosf(num[2] * PI / 180);
						p("\nResult: %.4f", rslt);
						getchar();
						goto start2;
						break;
					case 3:
						p("\nFOR TANGENT\n\n\n");
						p("Enter the Value: ");s("%f", &num[2]);
						rslt = tanf(num[2] * PI / 180);
						p("\nResult: %.4f", rslt);
						getchar();
						goto start2;
						break;
					case 4:
						p("\nFOR COTANGENT\n\n\n");
						p("Enter the Value: ");s("%f", &num[2]);
						rslt = 1 / tanf(num[2] * PI / 180);
						p("\nResult: %.4f", rslt);
						getchar();
						goto start2;
						break;
					case 5:
						p("\nFOR COSECANT\n\n\n");
						p("Enter the Value: ");s("%f", &num[2]);
						rslt = 1 / (sinf(num[2] * PI / 180));
						p("\nResult: %.4f", rslt);
						getchar();
						goto start2;
						break;
					case 6:
						p("\nFOR SECANT\n\n\n");
						p("Enter the Value: ");s("%f", &num[2]);
						rslt = 1 / cosf(num[2] * PI / 180);
						p("\nResult: %.4f", rslt);
						getchar();
						goto start2;
						break;
					case 7:
						p("\nTRIGONOMETRIC FUNCTIONS FORMULAE\n\n\n");
						p("TRIGONOMETRIC FUNCTION\t|\t\tFORMULA\n");
						p("\t\t\t|\n");
						p("Sine\t\t\t|\t\tSin(Value * Pi / 180)\n");
						p("Cosine\t\t\t|\t\tCos(Value * Pi / 180)\n");
						p("Tangent\t\t\t|\t\tTan(Value * Pi / 180)\n");
						p("Cotangent\t\t|\t\t1 / Tan(Value * Pi / 180)\n");
						p("Cosecant\t\t|\t\t1 / Sin(Value * Pi / 180)\n");
						p("Secant\t\t\t|\t\t1 / Cos(Value * Pi / 180)\n");
						goto start2;
						break;
				}
				break;
			case 13:
				start3:
				p("\n\n");
				for(i = 1; i < 81; i++)
				{
					p("*");
				}
				p("\nTEMPERATURE CONVERSION SUBMENU\n\n\n");
				p("[1] - CELSIUS TO FAHRENHEIT\n");
				p("[2] - CELSIUS TO KELVIN\n");
				p("[3] - FAHRENHEIT TO CELSIUS\n");
				p("[4] - FAHRENHEIT TO KELVIN\n");
				p("[5] - KELVIN TO CELSIUS\n");
				p("[6] - KELVIN TO FAHRENHEIT\n");
				p("[7] - TEMPERATURE CONVERSION FORMULAE\n");
				p("[0] - BACK\n\n");
				p("Enter your choice: ");s("%d", &choice[3]);
				getchar();
				if(choice[3] == 0)
				{ 
					goto start;
				}
				p("\n");
				for(i = 1; i < 81; i++)
				{
					p("*");
				}
				switch(choice[3])
				{
					case 1:
						p("\nCELSIUS TO FAHRENHEIT\n\n");
						p("Enter Celsius: ");s("%f", &cels);
						fahr = ( cels * 9 / 5 ) + 32;
						p("\nFahrenheit: %.2f", fahr);
						getchar();
						goto start3;
						break;
					case 2:
						p("\nCELSIUS TO KELVIN\n\n");
						p("Enter Celsius: ");s("%f", &cels);
						kelv = cels + 273.15;
						p("\nKelvin: %.2f", kelv);
						getchar();
						goto start3;
						break;
					case 3:
						p("\nFAHRENHEIT TO CELSIUS\n\n");
						p("Enter Fahrenheit: ");s("%f", &fahr);
						cels = ( fahr - 32 ) * 5 / 9;
						p("\nCelsius: %.2f", cels);
						getchar();
						goto start3;
						break;
					case 4:
						p("\nFAHRENHEIT TO KELVIN\n\n");
						p("Enter Fahrenheit: ");s("%f", &fahr);
						kelv = ( fahr + 459.67 ) * 5 / 9;
						p("\nKelvin: %.2f", kelv);
						getchar();
						goto start3;
						break;
					case 5:
						p("\nKELVIN TO CELSIUS\n\n");
						p("Enter Kelvin: ");s("%f", &kelv);
						cels = kelv - 273.15;
						p("\nCelsius: %.2f", cels);
						getchar();
						goto start3;
						break;	
					case 6:
						p("\nKELVIN TO FAHRENHEIT\n\n");
						p("Enter Kelvin: ");s("%f", &kelv);
						fahr = (kelv - 273.15) * 1.8 + 32;
						p("\nFahrenheit: %.2f", fahr);
						getchar();
						goto start3;
						break;	
					case 7:		
						p("\nTEMPERATURE CONVERSION FORMULAE\n\n\n");
						p("CONVERSION OF ? TO ?\t|\t\tFORMULA\n");
						p("\t\t\t|\n");
						p("Celsius to Fahrenheit\t|\t\t(Celsius * 9 / 5) + 32\n");
						p("Celsius to Kelvin\t|\t\tCelsius + 273.15\n");
						p("Fahrenheit to Celsius\t|\t\t(Fahrenheit - 32) * 5 / 9\n");
						p("Fahrenheit to Kelvin\t|\t\t(Fahrenheit + 459.67) * 5 / 9\n");
						p("Kelvin to Celsius\t|\t\tKelvin - 273.15\n");
						p("Kelvin to Fahrenheit\t|\t\t(Kelvin - 273.15) * 1.8 + 32\n");
						goto start3;
						break;
				}
				break;
			case 14:
				start4:
				p("\n\n");
				for(i = 1; i < 81; i++)
				{
					p("*");
				}
				p("\nMETRIC CONVERSIONS TABLE SUBMENU\n\n\n");
				p("[1] - METRIC CONVERSION TABLE\n");
				p("[2] - IMPERIAL CONVERSION TABLE\n");
				p("[3] - NON-METRIC TO METRIC TABLE\n");
				p("[4] - METRIC TO NON-METRIC TABLE\n");
				p("[0] - BACK\n\n");
				p("Enter your choice: ");s("%d", &choice[4]);
				getchar();
				if(choice[4] == 0)
				{ 
					goto start;
				}
				p("\n");
				for(i = 1; i < 81; i++)
				{
					p("*");
				}
				switch(choice[4])
				{
					case 1:
						p("\nMETRIC CONVERSION TABLE\n\n\n");
						p("LINEAR MEASURE\t\t\t\t");p("LIQUID MEASURE\n");
						p("\n");
						p("10 millimeters     | 1 centimeter\t");p("10 milliliters\t| 1 centiliter\n");
						p("10 centimeters     | 1 decimeter\t");p("10 centiliters\t| 1 deciliter\n");
						p("10 decimeters      | 1 meter\t\t");p("10 deciliters\t| 1 liter\n");
						p("10 meters          | 1 decameter\t");p("10 liters\t| 1 decaliter\n");
						p("10 decameters      | 1 hectometer\t");p("10 deciliters\t| 1 hectoliter\n");
						p("10 hectometers     | 1 kilometer\t");p("10 hectoliters\t| 1 kiloliter\n");
						p("\n\n");
						p("SQUARE MEASURE\t\t\t\t");p("WEIGHTS\n");
						p("\n");
						p("100 sq.millimeters | 1 sq.centimeter\t");p("10 milligrams\t| 1 centigram\n");
						p("100 sq.centimeters | 1 sq.decimeter\t");p("10 centigrams\t| 1 decigram\n");
						p("100 sq.decimeters  | 1 sq.meter\t\t");p("10 decigrams\t| 1 gram\n");
						p("100 sq.meters      | 1 sq.decameter\t");p("10 grams\t| 1 decagrams\n");
						p("100 sq.decameters  | 1 sq.hectometer\t");p("10 decigrams\t| 1 hectogram\n");
						p("100 sq.hectometers | 1 sq.kilometer\t");p("10 hectograms\t| 1 kilogram\n");
						p("\t\t\t\t\t");p("10 kilograms\t| 1 quintal\n");
						p("\t\t\t\t\t");p("10 quintals\t| 1 tonne\n");
						p("\n\n");
						p("ENERGY\t\t\t\t\t");p("POWER\n");
						p("\n");
						p("10,000 ergs        | 1 millijoule\t");p("1000 microwatts\t| 1 milliwatt\n");
						p("1000 millijoules   | 1 joule\t\t");p("1000 milliwatts\t| 1 watt\n");
						p("1000 joules        | 1 kilojoule\t");p("1000 watts\t| 1 kilowatt\n");
						p("1000 kilojoule     | 1 megajoule\t");p("1000 kilowatts\t| 1 megawatt\n");
						p("3.6 megajoules     | 1 kilowatthour\t");p("1000 megawatts\t| 1 gigawatt\n");
						p("1000 megajoules    | 1 gigajoule\t");p("1000 gigawatts\t| 1 terawatt\n");
						p("1000 gigajoules    | 1 terajoule\n");
						goto start4;
						break;
					case 2:
						p("\nIMPERIAL CONVERSION TABLE\n\n");
						p("LONG MEASURE\t\t\t\t");p("ANGULAR MEASURE\n");
						p("\n");
						p("12 inches          | 1 foot\t\t");p("60 seconds\t| 1 minute\n");
						p("3 feet             | 1 yard\t\t");p("60 minutes\t| 1 degree\n");
						p("5 1/2 yards        | 1 rod\t\t");p("30 degrees\t| 1 sign\n");
						p("40 rods            | 1 furlong\t\t");p("90 degrees\t| 1 quadrant\n");
						p("8 furlongs         | 1 statute mile\t");p("360 degrees\t| 1 great circle\n");
						p("3 miles            | 1 league\t\t");p("4 quadrants\t| 1 circumference\n");
						p("\n\n");
						p("CUBIC MEASURE\t\t\t\t");p("LIQUIS MEASURE\n");
						p("\n");
						p("1.728 cubic inches | 1 cubic foot\t");p("4 gills\t\t| 1 pint\n");
						p("27 cubic feet      | 1 cubic yard\t");p("2 pints\t\t| 1 quart\n");
						p("128 cubic feet     | 1 cord(wood)\t");p("4 quarts\t| 1 gallon\n");
						p("40 cubic feet      | 1 ton(shipping)\t");p("31 1/2 gallons\t| 1 barrel\n");
						p("2,150.42 cu. inch  | 1 standardBushel\t");p("2 barrels\t| 1 hogshead\n");
						p("231 cubic inches   | 1 U.S standardGal\n");
						p("1 cubic foot       | 4/5 of bushel\n");
						p("\n\n");
						p("SQUARE MEASURE\t\t\t\t\t");p("AVOIRDUPOIS WEIGHT\n");
						p("\n");
						p("144 square inches  | 1 square foot\t");p("27 11/32 grains\t| 1 dram\n");
						p("9 square feet      | 1 square yard\t");p("16 drams\t| 1 ounce\n");
						p("30 1/2 sq.yards    | 1 square rod\t");p("16 ounces\t| 1 pound\n");
						p("40 square rods     | 1 rood\t\t");p("28 pounds\t| 1 quarter\n");
						p("4 roods            | 1 acre\t\t");p("4 quarters\t| 1 cwt\n");
						p("640 acres          | 1 square mile\t");p("2,000 pounds\t| 1 shortton\n");
						p("\t\t\t\t\t");p("2,240 pounds\t| 1 long ton\n");
						goto start4;
						break;
					case 3:
						p("\nNON-METRIC TO METRIC TABLE\n\n");
						p("LENGTH\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Milli-inches into micrometers\t\t|\t25.400\n");
						p("Inches into millimeters\t\t\t|\t25.400\n");
						p("Inches into centimeters\t\t\t|\t2.540\n");
						p("Inches into meters\t\t\t|\t0.0254\n");
						p("Feet into millimeters\t\t\t|\t304.800\n");
						p("Feet into centimeters\t\t\t|\t30.480\n");
						p("Feet into meters\t\t\t|\t0.3048\n");
						p("Yards into meters\t\t\t|\t0.9144\n");
						p("Fathoms into meters\t\t\t|\t1.8288\n");
						p("Chains into meters\t\t\t|\t20.1168\n");
						p("Furlongs into meters\t\t\t|\t201.1680\n");
						p("Miles,statute into kilometers\t\t|\t1.6093\n");
						p("Miles,nautical into kilometers\t\t|\t1.8520\n");
						p("\n\n");
						p("VOLUME & CAPACITY\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Cu.inches into cu.centimeters\t\t|\t16.3871\n");
						p("Cubic inches into liters\t\t|\t0.0164\n");
						p("Cubic feet into cubic meters\t\t|\t0.0283\n");
						p("Cubic feet into liters\t\t\t|\t28.3169\n");
						p("Pints into liters\t\t\t|\t0.5683\n");
						p("Quarts into liters\t\t\t|\t1.1365\n");
						p("Cubic yards into cubic meters\t\t|\t0.7646\n");
						p("Gallons into liters\t\t\t|\t4.5461\n");
						p("Fluid ounces into cu.centimeters\t|\t28.4131\n");
						p("\n\n");
						p("AREA\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Sq.inches into sq.millimeters\t\t|\t645.1600\n");
						p("Sq.inches into sq.centimeters\t\t|\t6.4516\n");
						p("Sq.feet into sq.centimeters\t\t|\t929.0304\n");
						p("Sq.feet into sq.meters\t\t\t|\t0.0929\n");
						p("Sq.yards into sq.meters\t\t\t|\t0.8361\n");
						p("Square yards into ares\t\t\t|\t0.0084\n");
						p("Acres into sq.meters\t\t\t|\t4046.8564\n");
						p("Acres into ares\t\t\t\t|\t40.4686\n");
						p("Acres into hectares\t\t\t|\t0.4047\n");
						p("Sq.miles into hectares\t\t\t|\t258.9988\n");
						p("Sq.miles into sq.kilometers\t\t|\t2.5900\n");
						p("\n\n");
						p("MASS\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Grains into milligrams\t\t\t|\t64.7989\n");
						p("Grains into metric carats\t\t|\t0.3240\n");
						p("Grains into grams\t\t\t|\t0.0648\n");
						p("Pennyweight into grams\t\t\t|\t1.5552\n");
						p("Drams into grams\t\t\t|\t1.7719\n");
						p("Ounces into grams\t\t\t|\t28.3495\n");
						p("Ounces troy into metric carats\t\t|\t155.5174\n");
						p("Ounces into kilograms\t\t\t|\t0.0284\n");
						p("Pounds into kilograms\t\t\t|\t0.4536\n");
						p("Stones into kilograms\t\t\t|\t6.3503\n");
						p("Hundredweights into kilograms\t\t|\t50.8024\n");
						p("Tons into kilograms\t\t\t|\t1016.0469\n");
						p("Tons into metric tons\t\t\t|\t1.0160\n");
						p("Tahils into grams\t\t\t|\t37.7990\n");
						p("Kati into kilograms\t\t\t|\t0.6048\n");
						p("\n\n");
						p("POWER\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Foot pounds(FPS) into watts\t\t|\t1.3558\n");
						p("Horsepower into watts\t\t\t|\t745.700\n");
						p("Foot pounds(FPS) into kilowatts\t\t|\t0.0014\n");
						p("Horsepower into kilowatts\t\t|\t0.7457\n");
						p("Horsepower into metric horsepower\t|\t1.0139\n");
						goto start4;
						break;
					case 4:
						p("\nMETRIC TO NON-METRIC TABLE\n\n");
						p("VOLUME & CAPACITY\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Cu.centimeters into cu.inches\t\t|\t0.0610\n");
						p("Cu.meters inches into cu.feet\t\t|\t35.3147\n");
						p("Cu.meters into cu.yards\t\t\t|\t1.3080\n");
						p("Liters into cu,inches\t\t\t|\t61.0300\n");
						p("liters into pints\t\t\t|\t1.7598\n");
						p("Liters into quarts\t\t\t|\t0.8799\n");
						p("Liters into U.K gallons\t\t\t|\t0.2200\n");
						p("Liters into U.S gallons\t\t\t|\t0.2642\n");
						p("\n\n");
						p("MASS\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Grams into ounces\t\t\t|\t0.0353\n");
						p("Grams into pounds\t\t\t|\t0.0022\n");
						p("Kilograms into pounds\t\t\t|\t2.2046\n");
						p("Kilograms into ounces\t\t\t|\t35.3357\n");
						p("Kilograms into stones\t\t\t|\t0.1575\n");
						p("Kilograms into hundredweights\t\t|\t0.0197\n");
						p("Tonnes into tons(UK)\t\t\t|\t0.9842\n");
						p("Tonnes into tons(US)\t\t\t|\t1.1023\n");
						p("\n\n");
						p("VELOCITY\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Centimeters per second into feet P.S\t|\t0.0328\n");
						p("Meters per second into feet minute\t|\t196.900\n");
						p("Meters per second into feet per second\t|\t3.2810\n");
						p("Kilometers per hour into miles per hour\t|\t0.6214\n");
						p("\n\n");
						p("POWER\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Kilowatts into horsepower\t\t|\t1.3410\n");
						p("Metric horsepower into horsepower\t|\t0.9863\n");
						p("Metric horsepower into footpounds(FPS)\t|\t542.4800\n");
						p("\n\n");
						p("FORCE\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Newtons into pounds force\t\t|\t0.2248\n");
						p("Newtons into pounds\t\t\t|\t7.2330\n");
						p("\n\n");
						p("LINEAR\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Millimeters into feet\t\t\t|\t3.281 * 10\n");
						p("Millimeters into inches\t\t\t|\t0.0394\n");
						p("Centimeters into inches\t\t\t|\t0.3937\n");
						p("Meters into yards\t\t\t|\t1.0936\n");
						p("Meters into feet\t\t\t|\t3.2810\n");
						p("Kilometers into yards\t\t\t|\t0.1093.6100\n");
						p("Kilometers into miles\t\t\t|\t0.6214\n");
						p("\n\n");
						p("AREA\n");
						p("\n");
						p("To Convert\t\t\t\t|\tMultiply By\n");
						p("Sq.millimeters into sq.inches\t\t|\t1.550 * 10^-3\n");
						p("Sq.centimeters into sq.inches\t\t|\t0.1550\n");
						p("Sq.meters into sq.feet\t\t\t|\t10.7639\n");
						p("Sq.meters into sq.yards\t\t\t|\t1.1960\n");
						p("Sq.meters into acres\t\t\t|\t2.47105 * 10^-4\n");
						p("Sq.kilometers into sq.miles\t\t|\t0.3861\n");
						p("Sq.kilometers into acres\t\t|\t247.1050\n");
						p("Hectares into acres\t\t\t|\t2.4711\n");
						p("\n\n");
						goto start4;
						break;
				}
				break;
			case 15:
				p("C MaTHings\n\n");
				p("\tThis educational program is created by Roland Z. Regio, a first year \n");
				p("college student under the course of Bachelor of Science in Information\n");
				p("Technology(BSIT) and studying at the prestigious university named as the\n");
				p("Polytechnic University of the Philippines Santo Tomas(PUPSTB). This program is\n");
				p("made at the second week of Febraury 2023 as a final practical exam for the\n");
				p("first semester and to be submitted to Professor Marienel Velasco. The purpose\n");
				p("of this program is to help in task regarding mathematical problems and give\n");
				p("knowledge on how to deal to this mathematical problems.\n");
				p("\n");
				p("\tThis program is expected to gain new mathematical functions such as\n");
				p(" solving permutations and combinations, adding the numerical system conversion\n");
				p("matrix calculations, vector calculations, fractional equations and binary\n");
				p("calculation. It's also to be expected to see some improvements to the stability\n");
				p("of the program and fix issues that the consumer may stumbled upon.\n\n");
				p("SIDENOTE: Avoid using character input since this program is for calculation\n");
				p("purposes only [numbers only (decimals included)]. Try at your own risk.\n");
				p("\n\n");
				p("\t\t\tAll rights reserved since 2023");
				break;
		}
		p("\n\n");
		for(i = 1; i < 81; i++)
		{
			p("*");
		}
	}
	while(choice[0] != 0);
	return 0;
}
