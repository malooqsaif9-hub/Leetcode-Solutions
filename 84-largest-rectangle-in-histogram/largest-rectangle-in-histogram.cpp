class Solution {
public:
    void push_right(vector<int>& arr, int n, int right[]) {
        stack<int> s;
        int i = 0;
        while (i < n) {
            if (s.empty()) {
                s.push(i);
            } else {
                if (arr[i] >= arr[s.top()]) {
                    s.push(i);
                } else {
                    while (!s.empty() && arr[i] < arr[s.top()]) {
                        right[s.top()] = i;
                        s.pop();
                    }
                    s.push(i);
                }
            }
            i++;
        }
        while (!s.empty()) {
            right[s.top()] = n;
            s.pop();
        }
    }

    void push_left(vector<int>& arr, int n, int left[]) {
        stack<int> s;
        int i = n - 1;
        while (i >= 0) {
            if (s.empty()) {
                s.push(i);
            } else {
                if (arr[i] >= arr[s.top()]) {
                    s.push(i);
                } else {
                    while (!s.empty() && arr[i] < arr[s.top()]) {
                        left[s.top()] = i;
                        s.pop();
                    }
                    s.push(i);
                }
            }
            i--;
        }
        while (!s.empty()) {
            left[s.top()] = -1;
            s.pop();
        }
    }
    int largestRectangleArea(vector<int>& arr) {
        int n = arr.size();
        int* right = new int[n];
        int* left = new int[n];

        push_right(arr, n, right);
        push_left(arr, n, left);

        int area = 0;
        for (int i = 0; i < n; i++) {
            int width = right[i] - left[i] - 1;
            int current_area = width * arr[i];
            area = max(current_area, area);
        }

        return area;
    }
};