#include <bits/stdc++.h>
using namespace std;

// Item structure
struct Item {
    int value;
    int weight;
};

// Comparator function (Sort by value/weight ratio)
bool comp(Item a, Item b) {
    double r1 = (double)a.value / (double)a.weight;
    double r2 = (double)b.value / (double)b.weight;
    return r1 > r2;
}

// Fractional Knapsack Function
double fractionalKnapsack(int W, Item arr[], int n) {

    // Step 1: Sort items according to ratio
    sort(arr, arr + n, comp);

    double totalValue = 0.0;

    // Step 2: Pick items greedily
    for (int i = 0; i < n; i++) {

        // If full item can be picked
        if (arr[i].weight <= W) {
            totalValue += arr[i].value;
            W = W - arr[i].weight;
        }

        // Else take fractional part
        else {
            totalValue += ((double)arr[i].value / arr[i].weight) * W;
            break;
        }
    }

    return totalValue;
}

// Main Function
int main() {

    int W = 90; // Knapsack Capacity

    Item arr[] = {
        {100, 20},
        {60, 10},
        {100, 50},
        {200, 50}
    };

    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Maximum value in Knapsack = "
         << fractionalKnapsack(W, arr, n);

    return 0;
}
