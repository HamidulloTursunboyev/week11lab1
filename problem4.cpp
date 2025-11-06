#include <iostream>
using namespace std;

 int findMax(const int arr[100], int n, int m) {
     int maxVal = arr[0];
     for (int i = 0; i<n; i++) {
         for (int j = 0; j<m; j++) {
             if (arr[i*m+j]>maxVal) {
                 maxVal = arr[i*m+j];
             }
     }
 }
return maxVal;
}

int main() {
    int n,m;
    cin >> n >> m;

    int arr[100];
    for (int i = 0; i < n*m; i++){
        cin >> arr[i];
    }

    int maxElement = findMax(arr, n, m);
    cout << maxElement<<endl;

    return 0;
}