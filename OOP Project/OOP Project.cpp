

#include <iostream>

using namespace std;

class clsCalculator
{

private:
    float _Result = 0;
    float _LastNumber = 0;
    float _PreviousResult = 0;
    string _LastOperation = "Clear";
    
public:
    void Clear()
    {
         _Result = 0;
         _LastNumber = 0;
         _PreviousResult = 0;
         _LastOperation = "Clear";
    }
    void Add(float num)
    {
        _LastNumber = num;
        _PreviousResult = _Result;
        _LastOperation = "Adding";
        _Result += num;
    }

    void Subtract(float num)
    {
        _LastNumber = num;
        _PreviousResult = _Result;
        _LastOperation = "Subtracting";
        _Result -= num;
    }

    void Divide(float num)
    {
        if (num == 0)
        {
            _LastNumber = num;
            _PreviousResult = _Result;
            _LastOperation = "Dividing";
            _Result /= (num+1);
        }
        else
        {
            _LastNumber = num;
            _PreviousResult = _Result;
            _LastOperation = "Dividing";
            _Result /= num;
        }
    }

    void Multiply(float num)
    {
        _LastNumber = num;
        _PreviousResult = _Result;
        _LastOperation = "Multiplying";
        _Result *= num;
    }


    void RemoveLastOperation()
    {
        
        _Result = _PreviousResult;
        _LastOperation = "Remove Last Operation";
    }

    void PrintResult()
    {
        cout<<"After " << _LastOperation << " " << _LastNumber<<" The Result is : "<<_Result<<endl;
    }
    
    
};

int main()
{
    clsCalculator Calculator1;
    Calculator1.Clear();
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
    
    Calculator1.RemoveLastOperation();
    Calculator1.PrintResult();
    
    Calculator1.Clear();
    Calculator1.PrintResult();
}

