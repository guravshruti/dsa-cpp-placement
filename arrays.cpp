# Arrays – C++ DSA Problems

## 1. Find the Largest Element

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5;

    int largest = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] > largest)
            largest = arr[i];
    }

    cout << largest;
    return 0;
}
```

## 2. Find the Smallest Element

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5;

    int smallest = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] < smallest)
            smallest = arr[i];
    }

    cout << smallest;
    return 0;
}
```

## 3. Find the Second Largest Element

```cpp
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5;

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int i = 0; i < n; i++) {
        if(arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    cout << secondLargest;
    return 0;
}
```

## 4. Calculate the Sum of Array Elements

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5, sum = 0;

    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }

    cout << sum;
    return 0;
}
```

## 5. Linear Search

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5, target = 30;

    for(int i = 0; i < n; i++) {
        if(arr[i] == target) {
            cout << "Found at index " << i;
            return 0;
        }
    }

    cout << "Not Found";
    return 0;
}
```

## 6. Reverse an Array

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    int left = 0, right = n - 1;

    while(left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
```

## 7. Count Even and Odd Elements

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = 6, even = 0, odd = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    cout << "Even: " << even << endl;
    cout << "Odd: " << odd;

    return 0;
}
```

## 8. Check if Array is Sorted

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    bool sorted = true;

    for(int i = 1; i < n; i++) {
        if(arr[i] < arr[i - 1]) {
            sorted = false;
            break;
        }
    }

    cout << (sorted ? "Sorted" : "Not Sorted");
    return 0;
}
```

## 9. Remove Duplicates from a Sorted Array

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 1, 2, 2, 3, 4, 4, 5};
    int n = 8;

    int j = 0;

    for(int i = 1; i < n; i++) {
        if(arr[i] != arr[j]) {
            j++;
            arr[j] = arr[i];
        }
    }

    for(int i = 0; i <= j; i++)
        cout << arr[i] << " ";

    return 0;
}
```

## 10. Move All Zeros to the End

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {0, 1, 0, 3, 12};
    int n = 5;

    int j = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] != 0) {
            swap(arr[i], arr[j]);
            j++;
        }
    }

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
```

## 11. Left Rotate Array by One Position

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    int first = arr[0];

    for(int i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    arr[n - 1] = first;

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
```

## 12. Rotate Array by K Positions (Left Rotation)

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5, k = 2;

    k = k % n;

    reverse(arr, arr + k);
    reverse(arr + k, arr + n);
    reverse(arr, arr + n);

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
```

## 13. Find the Missing Number

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 4, 5};
    int n = 5;

    int sum = n * (n + 1) / 2;

    for(int i = 0; i < n - 1; i++) {
        sum -= arr[i];
    }

    cout << sum;
    return 0;
}
```

## 14. Find the Element That Appears Once

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 3, 5, 4, 5, 3, 4};
    int n = 7;

    int ans = 0;

    for(int i = 0; i < n; i++) {
        ans ^= arr[i];
    }

    cout << ans;
    return 0;
}
```

## 15. Two Sum

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 7, 11, 15};
    int n = 4, target = 9;

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(arr[i] + arr[j] == target) {
                cout << i << " " << j;
                return 0;
            }
        }
    }

    cout << "No pair found";
    return 0;
}
```

## 16. Maximum Subarray Sum (Kadane's Algorithm)

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = 9;

    int sum = 0, maxi = arr[0];

    for(int i = 0; i < n; i++) {
        sum += arr[i];
        maxi = max(maxi, sum);

        if(sum < 0)
            sum = 0;
    }

    cout << maxi;
    return 0;
}
```

## 17. Best Time to Buy and Sell Stock

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int prices[] = {7, 1, 5, 3, 6, 4};
    int n = 6;

    int minPrice = prices[0];
    int maxProfit = 0;

    for(int i = 1; i < n; i++) {
        maxProfit = max(maxProfit, prices[i] - minPrice);
        minPrice = min(minPrice, prices[i]);
    }

    cout << maxProfit;
    return 0;
}
```

## 18. Find Majority Element (Boyer-Moore Voting Algorithm)

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 2, 1, 1, 2, 2, 2};
    int n = 7;

    int candidate = 0, count = 0;

    for(int i = 0; i < n; i++) {
        if(count == 0)
            candidate = arr[i];

        if(arr[i] == candidate)
            count++;
        else
            count--;
    }

    count = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] == candidate)
            count++;
    }

    if(count > n / 2)
        cout << candidate;
    else
        cout << "No Majority Element";

    return 0;
}
```

## 19. Find Maximum Product Subarray

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {2, 3, -2, 4};
    int n = 4;

    int maxi = arr[0], mini = arr[0], ans = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] < 0)
            swap(maxi, mini);

        maxi = max(arr[i], maxi * arr[i]);
        mini = min(arr[i], mini * arr[i]);

        ans = max(ans, maxi);
    }

    cout << ans;
    return 0;
}
```

## 20. Container With Most Water

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int height[] = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int n = 9;

    int left = 0, right = n - 1;
    int maxArea = 0;

    while(left < right) {
        int area = min(height[left], height[right]) * (right - left);

        maxArea = max(maxArea, area);

        if(height[left] < height[right])
            left++;
        else
            right--;
    }

    cout << maxArea;
    return 0;
}
```

## 21. Trapping Rain Water

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {4, 2, 0, 3, 2, 5};
    int n = 6;

    int left = 0, right = n - 1;
    int leftMax = 0, rightMax = 0;
    int water = 0;

    while(left <= right) {
        if(arr[left] <= arr[right]) {
            if(arr[left] >= leftMax)
                leftMax = arr[left];
            else
                water += leftMax - arr[left];

            left++;
        }
        else {
            if(arr[right] >= rightMax)
                rightMax = arr[right];
            else
                water += rightMax - arr[right];

            right--;
        }
    }

    cout << water;
    return 0;
}
```
