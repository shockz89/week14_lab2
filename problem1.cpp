#include <iostream>
using namespace std;
int main() {
    double numerator, denominator, divide;
    cout<<"Enter a number: ";
    cin>>numerator;
    cout<<"Enter a denominator: ";
    cin>>denominator;
    try {
        if (denominator == 0) {
            throw 0;
        }
        divide = numerator / denominator;
        cout<<numerator<<"/"<<denominator<<"="<<divide;
    }
    catch (int e) {
        cout<<"Cannot divide by "<<e<<endl;
    }
    return 0;
}
