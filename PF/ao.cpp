#include <iostream>
using namespace std;
int row;
int column;
bool done = false;
bool done1 = false;
bool exitp = false;
int enrow;
int encolumn;
int hrow;
int vcolumn;
int choice;
void tr()
{

    cout << "Enter rows of map : ";
    cin >> row;
    cout << "Enter columns of map : ";
    cin >> column;
}
void tr1()
{

    cout << "Enter coordinates of treausrer : ";
    cin >> enrow >> encolumn;
    while (true)
    {
        if ((row >= enrow) && (column >= encolumn))
        {
            done1 = true;
            break;
        }
        else
        {
            cout << "Error has occured. Please try again!" << endl;
            tr1();
        }
    }
}
void printMap()
{
    for (int i = 0; i < row; i++)
    {
        cout << i;
        for (int j = 0; j < column; j++)
        {

            if (i == enrow && j == encolumn)

            {
                cout << "X";
            }

            else
            {
                cout << "-";
            }
        }
        cout << endl;
    }
}
void horizontalShift()
{
    cout << "Enter the horizontal offset (+/-) : ";
    cin >> hrow;
    if (hrow > 0)
    {
        encolumn = encolumn + hrow;
        if (encolumn >= column)
        {
            cout << "Error has occured. Please try again!" << endl;
            horizontalShift();
        }
        else
        {
            for (int i = 0; i < row; i++)
            {
                cout << i;
                for (int j = 0; j < column; j++)
                {

                    if (i == enrow && j == encolumn)

                    {
                        cout << "X";
                    }

                    else
                    {
                        cout << "-";
                    }
                }
                cout << endl;
            }
        }
    }
    else
    {
        encolumn = encolumn + hrow;
        if (encolumn <= 0)
        {
            cout << "Error has occured. Please try again!" << endl;
            horizontalShift();
        }
        for (int i = 0; i < row; i++)
        {
            cout << i;
            for (int j = 0; j < column; j++)
            {

                if (i == enrow && j == encolumn)

                {
                    cout << "X";
                }

                else
                {
                    cout << "-";
                }
            }
            cout << endl;
        }
    }
}
void verticalShift()
{
    cout << "Enter the vertical offset (+/-) : ";
    cin >> vcolumn;

    if (vcolumn > 0)
    {
        enrow = enrow + vcolumn;
        if (enrow >= row)
        {
            cout << "Error has occured. Please try again!" << endl;
            verticalShift();
        }
        else
        {
            for (int i = 0; i < row; i++)
            {
                cout << i;
                for (int j = 0; j < column; j++)
                {

                    if (i == enrow && j == encolumn)

                    {
                        cout << "X";
                    }

                    else
                    {
                        cout << "-";
                    }
                }
                cout << endl;
            }
        }
    }
    else
    {
        enrow = enrow + vcolumn;
        if (enrow <= 0)
        {
            cout << "Error has occured. Please try again!" << endl;
            verticalShift();
        }
        for (int i = 0; i < row; i++)
        {
            cout << i;
            for (int j = 0; j < column; j++)
            {

                if (i == enrow && j == encolumn)

                {
                    cout << "X";
                }

                else
                {
                    cout << "-";
                }
            }
            cout << endl;
        }
    }
}

int main()
{

    cout << "Enter rows of map : ";
    cin >> row;
    cout << "Enter columns of map : ";
    cin >> column;
    while (true)
    {

        {
            if ((row >= 5 && row <= 9) && (column >= 5 && column <= 9))
            {
                done = true;
                break;
            }
            else
            {
                cout << "Error has occured. Please try again!" << endl;
                tr();
            }
        }
    }
    if (done)

    {
        tr1();
    }

    if (done1)
    {
        printMap();
        int choice;
        while (true)
        {
            cout << "1) Uptade treausre coordinates." << endl
                 << "2) Shift X left or right." << endl
                 << "3) Shift X top or bottom." << endl
                 << "4) Exit the program." << endl
                 << "Select : ";
            cin >> choice;

            switch (choice)
            {
            case 1:

                tr1();
                printMap();

                break;
            case 2:
                horizontalShift();

                break;
            case 3:
                verticalShift();
                break;
            case 4:
                cout << "'Exiting program.'";
                exitp = true;
                break;
            default:
                cout << "Please chose a valid choice." << endl;
                break;
            }
            if (exitp)
            {
                break;
            }
        }
    }
    return 0;
}
