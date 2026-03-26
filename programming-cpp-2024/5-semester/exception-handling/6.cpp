#include <iostream>

using namespace std;

class OffTheField 
{
	int row;
	int col;
	string dir;

public:
	OffTheField(int r, int c, string d) : row(r), col(c), dir(d) {}

	int GetRow() const { return row; }
	int GetCol() const { return col; }
	string GetDir() const { return dir; }
};

class IllegalCommand 
{
	int row;
	int col;
	int com;

public:
	IllegalCommand(int r, int c, int m) : row(r), col(c), com(m) {}

	int GetRow() const { return row; }
	int GetCol() const { return col; }
	int GetCom() const { return com; }
};

class Robot
{
	int row;
	int col;

public:
	Robot(int r = 0, int c = 0) : row(r), col(c) {}

	void move(int dir)
	{
		switch (dir)
		{
		case 1: //Up
			if (row == 0) throw OffTheField(row, col, "Up");
			else row--;
			break;
		case 2: //Down
			if (row == 9) throw OffTheField(row, col, "Down");
			else row++;
			break;
		case 3: //Left
			if (col == 0) throw OffTheField(row, col, "Left");
			else col--;
			break;
		case 4: //Right
			if (col == 9) throw OffTheField(row, col, "Right");
			else col++;
			break;
		default:
			throw IllegalCommand(row, col, dir);
		}
	}

	int GetRow() const { return row; }
	int GetCol() const { return col; }
 
};

int main()
{
	Robot robot;

	int c;

	while (true)
	{
		try
		{
			cin >> c;
			robot.move(c);
			cout << "Robot moved to (" << robot.GetRow() << "," << robot.GetCol() << ")." << endl;
		}
		catch (OffTheField e)
		{
			cerr << "Error: The robot goes off the field." << endl;
			cerr << "Current position is (" << e.GetRow() << ", " << e.GetCol() << ")." << endl;
			cerr << "Direction is " << e.GetDir() << "." << endl;
		}
		catch (IllegalCommand e)
		{
			cerr << "Error: Invalid command is given." << endl;
			cerr << "Current position is (" << e.GetRow() << ", " << e.GetCol() << ")." << endl;
			cerr << "Given command is " << e.GetCom() << "." << endl;
		}
	}
		
}