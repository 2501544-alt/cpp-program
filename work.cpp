#include <iostream>
#include <algorithm>
using namespace std;

double getMean(int a[], int n) {
    double sum = 0;
    for(int i=0; i<n; i++) sum += a[i];
    return sum/n;
}

double getMedian(int a[], int n) {
    sort(a, a + n);
    if (n % 2 != 0) return a[n / 2];
    return (a[(n - 1) / 2] + a[n / 2]) / 2.0;
}

int getMode(int a[], int n) {
    int mode = a[0], maxCount = 0;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) if (a[j] == a[i]) count++;
        if (count > maxCount) { maxCount = count; mode = a[i]; }
    }
    return mode;
}