#include <iostream>
#include<vector>

using namespace std;

// build segment tree
const int N = 1e5;
int seg[N * 2];

void buildtree(vector<int>& arr, int i, int l, int r) {
    
    if (l == r) {
        seg[i] = arr[r];
        return;
    }
    
    int mid = (l + r) / 2;
    buildtree(arr, 2 * i + 1, l, mid);
    buildtree(arr, 2 * i + 2, mid + 1, r);
    seg[i] = seg[2 * i + 1] + seg[2 * i + 2];
    
}

void update(int i, int l, int r, int pos, int val) {
    if (l == r) {
        seg[i] = val;
        return;
    }
    
    int mid = (l + r) / 2;
    if (pos <= mid) {
        update(2 * i + 1, l , mid, pos, val);
    } else {
        update(2 * i + 2, mid + 1, r, pos, val);
    }
    
    seg[i] = seg[2 * i + 1] + seg[2 * i + 2];
}

// Query : sum in range [q1, q2]
int query(int i, int l, int r, int ql, int qr) {
    // No Overlap
    if (qr < l || r < ql) return 0;

    // Complete Overlap
    if (ql <= l && r <= qr) return seg[i];

    // Partial Overlap
    int mid = (l + r) / 2;
    int left = query(2 * i + 1, l , mid, ql, qr);
    int right = query(2 * i + 2, mid + 1, r, ql, qr);
    return left + right;
}


void print(vector<int>& nums) {
    for (auto num : nums) {
        cout<<num<<" ";
    }
    cout<<endl;
}

void printSegmentTree(int n) {
    cout << "Segment Tree: ";
    // print from index 0 to 4*n (maximum needed size)
    for (int i = 0; i < 4 * n; ++i) {
        cout << seg[i] << " ";
    }
    cout << endl;
}



int main() {
    // vector<int> nums = {3, 1, 4, 7};
    vector<int> nums = {2, 3, 1, 4};
    int n = nums.size();

    buildtree(nums, 0, 0, n - 1);
    
    printSegmentTree(n);
    
    // cout << "Sum of range [1, 3]: " << query(0, 0, n - 1, 1, 3) << endl;

    update(0, 0, n - 1, 2, 5); // Update nums[2] = 10
    printSegmentTree(n);

    // cout << "After update, sum of range [1, 3]: " << query(0, 0, n - 1, 1, 3) << endl;

    return 0;
}