
#include <iostream>
#include <algorithm>
using namespace std;

struct Item {
    int profit, weight;
    float ratio;
};

bool compare(Item a, Item b) {
    return a.ratio > b.ratio;
}

void fractionalKnapsack(Item items[], int n, int capacity) {
    for (int i = 0; i < n; i++) {
        items[i].ratio = (float)items[i].profit / items[i].weight;
    }

    sort(items, items + n, compare);

    float totalProfit = 0;

    for (int i = 0; i < n; i++) {
        if (capacity >= items[i].weight) {
            totalProfit += items[i].profit;
            capacity -= items[i].weight;
        }
        else {
            totalProfit += items[i].ratio * capacity;
            capacity = 0;
            break;
        }
    }

    cout << "Maximum Profit = " << totalProfit;
}

int main() {
    int n, capacity;

    cout << "Enter number of items: ";
    cin >> n;

    Item items[n];

    cout << "Enter profit and weight of each item:\n";
    for (int i = 0; i < n; i++) {
        cin >> items[i].profit >> items[i].weight;
    }

    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    fractionalKnapsack(items, n, capacity);

    return 0;
}
