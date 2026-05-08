#include <iostream>
#include <string>
#include <cmath>
using namespace std;

double getAverage(double arr[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++)
        sum += arr[i];
    return round((sum / size) * 10) / 10;
}

int main() {
    int size1 = 10;
    int low = 1;
    int high = 10;
    int nums[size1];
    for (int i = 0; i < size1; i++)
        nums[i] = low + i;
    for (int i = 0; i < size1; i++)
        cout << nums[i] << " ";
    cout << endl;
    for (int i = size1 - 1; i >= 0; i--)
        cout << nums[i] << " ";
    cout << endl;
    int evenCount = 0;
    for (int i = 0; i < size1; i++)
        if (nums[i] % 2 == 0)
            evenCount++;
    cout << evenCount << endl;

    int days = 5;
    double sales[days];
    for (int i = 0; i < days; i++)
        cin >> sales[i];
    string cont = "Yes";
    while (cont == "Yes" || cont == "yes") {
        int day;
        cin >> day;
        cout << sales[day - 1] << endl;
        cin >> cont;
    }

    int people = 20;
    int ages[people];
    for (int i = 0; i < people; i++) {
        cout << "Enter age #" << i + 1 << ": ";
        cin >> ages[i];
    }
    int over15 = 0;
    for (int i = 0; i < people; i++)
        if (ages[i] > 15)
            over15++;
    cout << over15 << endl;

    double finalGrade[] = {85.8, 93.7, 76, 88.5, 100, 91.3};
    int gradeCount = sizeof(finalGrade) / sizeof(finalGrade[0]);
    cout << getAverage(finalGrade, gradeCount);
}
