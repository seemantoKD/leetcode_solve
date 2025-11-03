// problem link : https://leetcode.com/problems/contains-duplicate-ii/description/?envType=problem-list-v2&envId=sliding-window
#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
using ll = long long int;

bool containsNearbyDuplicate(vector<ll> &nums, ll k)
{
    set<ll> window;
    ll n = nums.size();
    ll l = 0, r = 0;
    while (r < n)
    {
        // window te ache agei
        if (window.count(nums[r]))
            return true;
        // window te age theke na thakle add krbo
        window.insert(nums[r]);

        // window size beshi hole remove
        if (r - l + 1 > k)
        {
            window.erase(nums[l]);
            l++;
        }
        r++;
    }
    return false;
}

void seemanto()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> nums(n);
    for (auto &x : nums)
        cin >> x;
    if (containsNearbyDuplicate(nums, k))
        cout << "True\n";
    else
        cout << "False\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin>>t;

    while (t--)
        seemanto();
    return 0;
}


/*
    problem : 
        -> Given an array nums এবং একটি integer k, check করতে হবে যে array-এ কোনো duplicate 
            element আছে কিনা এমন যে সেই duplicate-এর positions-এর মধ্যে distance ≤ k।
    
    approach : 
        1. initialize window = {} এবং pointers l = 0, r = 0
        2. iterate array with r
            1. যদি nums[r] already window তে → return true
            2. else → insert nums[r] into window
            3. যদি window size > k → remove nums[l] এবং increment l
        3. increase r every iteration
        4. শেষ পর্যন্ত যদি duplicate না পাওয়া যায় → return false
    
    comlexity : 
        -> TC : O(n log k)
            :: unordered set use korle O(n) for average case 
*/