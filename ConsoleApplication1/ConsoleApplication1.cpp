
#include <iostream>
#include <windows.h>
using namespace std;

struct Coord
{
    int x;
    int y;
};

class MyRectangle
{
private:
    int width;
    int height;
    char symbol;
    Coord position;

public:

    MyRectangle()
    {
        cout << "Default constructor" << endl;
        width = 5;
        height = 3;
        symbol = '*';
        position = { 0, 0 };
    }

    MyRectangle(int size)
    {
        cout << "Parametrized constructor" << endl;

        if (size > 0)
        {
            width = size;
            height = size;
        }
        else
        {
            width = 5;
            height = 5;
        }

        symbol = '*';
        position = { 0, 0 };
    }

    MyRectangle(int width, int height)
    {
        cout << "Parametrized constructor" << endl;

        if (width > 0)
            this->width = width;
        else
            this->width = 5;

        if (height > 0)
            this->height = height;
        else
            this->height = 3;

        symbol = '*';
        position = { 0, 0 };
    }

    void Show()
    {
        cout << "Rectangle:" << endl;

        for (int i = 0; i < height; i++)
        {
            for (int j = 0; j < width; j++)
            {
                cout << symbol << " ";
            }
            cout << endl;
        }

        cout << "Width: " << width << endl;
        cout << "Height: " << height << endl;
        cout << "Position: " << position.x << " " << position.y << endl;
    }

    void ChangeSize(int changeHeight, int changeWidth)
    {
        if (height + changeHeight > 0 &&
            width + changeWidth > 0)
        {
            height += changeHeight;
            width += changeWidth;
        }
        else
        {
            cout << "Incorrect size!" << endl;
        }
    }

    void Move(int moveX, int moveY)
    {
        if (position.x + moveX >= 0 &&
            position.y + moveY >= 0)
        {
            position.x += moveX;
            position.y += moveY;
        }
        else
        {
            cout << "Incorrect coordinates!" << endl;
        }
    }

    void SetSymbol(char symbol)
    {
        this->symbol = symbol;
    }

    ~MyRectangle()
    {
        cout << "Destructor" << endl;
    }
};

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    if (true)
    {
        MyRectangle rect1;
        rect1.Show();

        cout << endl;

        MyRectangle rect2(5);
        rect2.Show();

        cout << endl;

        MyRectangle rect3(10, 4);
        rect3.Show();

        cout << endl;

        cout << "Change size:" << endl;
        rect3.ChangeSize(2, 3);
        rect3.Show();

        cout << endl;

        cout << "Move rectangle:" << endl;
        rect3.Move(5, 3);
        rect3.Show();

        cout << endl;

        cout << "Change symbol:" << endl;
        rect3.SetSymbol('#');
        rect3.Show();

        cout << endl;

        cout << "Incorrect size:" << endl;
        rect3.ChangeSize(-100, -100);

        cout << "Incorrect coordinates:" << endl;
        rect3.Move(-100, -100);
    }

    return 0;
}
