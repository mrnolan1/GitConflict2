#include <iostream>
using namespace std;

int add(int a, int b);
void say(string s);

int main()
{
    cout << "Greeting" <<endl;
    cout << "Hello World" << endl;
    return 0;
}

int add (int a, int b)
{
    return a+b;
}
void say(string s)
{
    cout << s << endl;
}