#include <iostream> //include = import

//using namespace std; = import java.util*
//use GNU GCC compiler
//open is .cbp

using namespace std;

void play();
void play(int a, int x);
void play(int a, double x);
void play(int a, double x, bool flag, int y);
void plays(int a, int x = 0, int y = 0);

int main()
{
    play();
    play(4, 5);
    play(3, 5.5, true, 10);
    plays(3);
    plays(4,5);
    plays(3, 5, 10);
    return 0;
}
void play()
    {
        cout << "Hello world!" << endl;//cout = sout
        //std::cout << "Hello world!" << endl; instead of using all import.util*
        //cin >> is keyboard in
        //endl is println remove and its printf \n
    }
void plays(int a, int x, int y)
{
    cout << "a= " << a << "x= " << x << "y= " << y << std::endl;
}

void play(int a, int x)
{
    cout << "a= " << a << " x = " << x << std::endl;
}

void play(int a, double x, bool flag, int y)
{
    cout << "a= " << a << "x= " << x << "y= " << y << std::endl;
    std::string str = (flag)?"true":"false";
    cout << "flag = " << str << "y = " << y << std::endl;
}
