#include <iostream>
#include <vector>
using namespace std;

int knap(int i, vector<pair<int,int>> &items, vector<vector<int>> &dp, int rem) {
    // Base case
    if (i < 0 || rem <= 0)
        return 0;

    // Memoized value
    if (dp[i][rem] != -1)
        return dp[i][rem];

    int include = 0;
    // Include item only if it fits
    if (items[i].first <= rem)
        include = items[i].second + knap(i - 1, items, dp, rem - items[i].first);

    int exclude = knap(i - 1, items, dp, rem);

    return dp[i][rem] = max(include, exclude);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    vector<pair<int,int>> items(n); // {weight, value}
    cout << "Enter weight & value of each item:\n";
    for (int i = 0; i < n; i++)
        cin >> items[i].first >> items[i].second;

    int W;
    cout << "Enter capacity of knapsack: ";
    cin >> W;

    vector<vector<int>> dp(n, vector<int>(W + 1, -1));

    int maxValue = knap(n - 1, items, dp, W);
    cout << "\nMaximum value that can be obtained = " << maxValue << endl;

    return 0;
}
