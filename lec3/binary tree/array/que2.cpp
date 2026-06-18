// #include <bits/stdc++.h>
// using namespace std;

// int removeDuplicates(vector<int> &arr, int n)
// {
//     int i = 0;

//     for (int j = 1; j < n; j++)
//     {
//         if (arr[i] != arr[j])
//         {
//             arr[i + 1] = arr[j];
//             i++;
//         }
//     }

//     return i + 1;   // number of unique elements
// }

// int main()
// {
//     int n;
//     cin >> n;
 
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     int k = removeDuplicates(arr, n);

//     // print array after removing duplicates
//     for (int i = 0; i < k; i++)
//     {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;

vector<int> removeDuplicates(vector<int> &arr, int n)
{
        if(n==0 || n==1) return arr;
        vector<int> result;
        for(int i=0;i<n-1;i++){
           if(arr[i] != arr[i+1]) {
               result.push_back(arr[i]);
           }
        }
        //last element
        result.push_back(arr[n-1]);
        return result;
    }

int main()
{
    vector<int> arr = {1, 1, 2,3, 2, 1, 4, 4, 5};
    int n = arr.size();
    sort(arr.begin(), arr.end());

    vector<int> ans = removeDuplicates(arr, n);

    int k=ans.size();
    cout << "Array after removing duplicates:\n";
    for (int i = 0; i < k; i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}
