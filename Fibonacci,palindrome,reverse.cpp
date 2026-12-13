```cpp
// Fibonacci series

#include<iostream>
using namespace std;

int main()
{

    for(int i = 1 ; i <= 5 ; i++)
    {
        cout << "hello : " << i << endl; 
    }

    cout << "-------------------------" << endl;

    cout << "fibonacci series " << endl;

    int a = 0;
    int b = 1;
    int c = 0;

    cout << a << endl;
    cout << b << endl;
    
    for(int i = 0 ; i <= 2 ; i++)
    {
        c = a + b;
        a = b;
        b = c;
        cout << c << endl;
    }

    cout << "-------------------------" << endl;

    cout << "-------------------------" << endl;

    return 0;
}
```


```cpp
// Palindrome Number



#include<iostream>
using namespace std;

int main()
{
    int num ;
    cout <<  "enter the value : ";
    cin >> num ;

    int cpy = num;
    int rev = 0;
    int remainder;

    for(int i = 0 ; num > 0 ; i++)
    {
        remainder = num % 10;
        rev = (rev * 10) + remainder;
        num = num / 10;
    }

    if (rev == cpy)
    {
        cout << cpy << ": its palindrome number " << endl;
    }
    else
    {
        cout << cpy << ": its not palindrome number " << endl;
    }

    return 0;
}
```


```cpp
// Reverse the number


# include <iostream>
using namespace std;
int main(){
int a;
int rev = 0; 
int rem = 0;

cout << "Enter the number " << endl;
cin >> a;

while ( a != 0){
rem = a % 10;    
rev = (rev*10) + rem;
a = a / 10; 
}

cout <<" The Reverse of the number is "<< rev << endl;

return 0;
}
```
