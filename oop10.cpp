/*#include <iostream>
using namespace std;
class clsPerson {
public:
	string FirstName;
	string LastName;

	string FullName()
	{


		return FirstName + " " + LastName;


	}

};
int main()
{
	
	clsPerson person1;
	person1.FirstName = "Albaraa";
	person1.LastName = "Gharibeh";
	cout << person1.FullName() << endl;

}




*/

#include <iostream>
using namespace std;
class clsCalculator
{
private:

	float _Result = 0;
	float _LastNumber = 0;
	string _LastOperation = "";
	float _previousResult = 0;

	bool _isZero(float number)
	{
		return (number == 0);

	}

public:
	//accessable for everyone outside/inside/and classes inherits 	this class


	void Add(float number)
	{
		_LastOperation = "Adding";
		_LastNumber = number;
		_previousResult = _Result;
		_Result += number;

	}

	void Subtract(float number)
	{
		_LastOperation = "subtracting";
		_LastNumber = number;
		_previousResult = _Result;

		_Result -= number;


	}

	void Multiply(float number)
	{
		_LastOperation = "multiplying";
		_LastNumber = number;
		_previousResult = _Result;


		_Result *= number;

	}

	void Divide(float number)
	{
		_LastOperation = "dividing";
		_LastNumber = number;
		_previousResult = _Result;

		if (_isZero(number))
		{
			number = 1;

		}
		_Result /= number;

	}

	void Clear()
	{
		//default values ( نفس قيم private class)

		_Result = 0;
		_LastNumber = 0;
		_LastOperation = "Clear";// بدلا عن "" in private class 
		_previousResult = 0;



	}

	void CancelLastOperation()
	{
		_LastOperation = "Cancelling Last Operation";
		_LastNumber = 0;
		_Result = _previousResult;


	}

	float GetResult()
	{
		return _Result;


	}



	void PrintResult()
	{
		cout << "Result ";
		cout << "After " << _LastOperation << " " <<
			_LastNumber << " is: " << _Result << "\n";
	}
	//cout << getResult() << endl;

};





int main()
{
	clsCalculator Calculator1;

	Calculator1.Add(10);
	Calculator1.PrintResult();
	Calculator1.Add(100);
	Calculator1.PrintResult();
	Calculator1.Subtract(20);
	Calculator1.PrintResult();
	Calculator1.Divide(0);
	Calculator1.PrintResult();
	Calculator1.Divide(2);
	Calculator1.PrintResult();
	Calculator1.Multiply(3);
	Calculator1.PrintResult();
	Calculator1.CancelLastOperation();
	Calculator1.PrintResult();
	Calculator1.Clear();
	Calculator1.PrintResult();
	system("pause>0");
	return 0;

	

}


