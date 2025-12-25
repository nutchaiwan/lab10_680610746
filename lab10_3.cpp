#include <iostream>
#include <fstream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){
    ifstream fin("score.txt");

    double x;
    int n = 0;
    double sum = 0.0;
    double sumsq = 0.0;

    while (fin >> x) {
        sum += x;
        sumsq += x * x;
        n++;
    }

    fin.close();

    double mean = sum / n;
    double sd = sqrt((sumsq / n) - (mean * mean));

    cout << "Number of data = " << n << endl;

    cout << setprecision(3);
    cout << "Mean = " << mean << endl;
    cout << "Standard deviation = " << sd;

    return 0;
}