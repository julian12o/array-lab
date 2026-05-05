#include <iostream>
#include <string>
using namespace std;

double average(double arr[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++)
        sum += arr[i];
    return sum / size;
}

int main() {
    int nums[10] = {3,7,2,10,5,8,1,4,6,9};
    for (int i = 0; i < 10; i++)
        cout << nums[i] << " ";
    cout << endl;
    for (int i = 9; i >= 0; i--)
        cout << nums[i] << " ";
    cout << endl;
    int evenCount = 0;
    for (int i = 0; i < 10; i++)
        if (nums[i] % 2 == 0)
            evenCount++;
    cout << evenCount << endl;

    double sales[5];
    for (int i = 0; i < 5; i++)
        cin >> sales[i];
    string cont = "Yes";
    while (cont == "Yes" || cont == "yes") {
        int day;
        cin >> day;
        cout << sales[day - 1] << endl;
        cin >> cont;
    }

}