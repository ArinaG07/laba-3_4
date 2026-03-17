#include <iostream>
#include "Summator.h"
#include "SquareSummator.h"
#include "CubeSummator.h"

using namespace std;

int main() {
    int N;
    cout << "Enter N (a natural number): ";
    cin >> N;
    
    if (N <= 0) {
        cout << "Input error. Used N = 10\n";
        N = 10;
    }
    
    cout << "\n--- Early binding ---\n"; //Ранее связывание 
    
    Summator linearSummator;
    SquareSummator squareSummator;
    CubeSummator cubeSummator;
    
    cout << "The sum of the numbers from 1 to " << N << ": " 
         << linearSummator.sum(N) << endl;
    cout << "The sum of squares from 1 to " << N << ": " 
         << squareSummator.sum(N) << endl;
    cout << "The sum of cubes from 1 to " << N << ": " 
         << cubeSummator.sum(N) << endl;
    
    cout << "\n--- Late binding ---\n"; //Позднее связывание
    
    Summator* s1 = new Summator();
    Summator* s2 = new SquareSummator();
    Summator* s3 = new CubeSummator();
    
    cout << "The sum of the numbers from 1 to " << N << ": " 
         << s1->sum(N) << endl;
    cout << "The sum of squares from 1 to " << N << ": " 
         << s2->sum(N) << endl;
    cout << "The sum of cubes from 1 to " << N << ": " 
         << s3->sum(N) << endl;
    
    delete s1;
    delete s2;
    delete s3;
    
    cout << "\n--- Demonstration of transform() for individual values ---\n";
    cout << "i\tLinear\tSquare\tCube\n";
    cout << "--------------------------------\n";
    
    for (int i = 1; i <= min(5, N); ++i) {
        cout << i << "\t" 
             << linearSummator.transform(i) << "\t"
             << squareSummator.transform(i) << "\t"
             << cubeSummator.transform(i) << "\n";
    }
    
    return 0;
}