#include <iostream>
using namespace std;

int main()
{
    float a, b, c, d, sum, avg, product;

    cout << "Enter your numbers : "<<endl;

    cin >> a >> b >> c >> d;

    sum = a + b + c + d;

    avg = sum / 4;

    product = a * b * c * d;
    cout<<"\nSum of the numbers are : "<<sum<<"\nAverage of the numbers are : "<<avg<<"\nProduct of the numbers are : "<<product<<endl;
    
    cout<<"\nAsif Hameed\nSap id : 82962";

    return 0;
}
