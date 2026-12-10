# sliding windows

a sliding window is a window that slides through an array, there are two kinds and that is of the variable sized and fixed-length

most of the time, you'll see a "fixed-length" sliding window of size *k*. if you know the length of the window, then the problem becomes computing something inside of that window and you add / remove elements from something to track an answer you're going to return

for example maximum sum of subarray with size k; all you have to do is establish a sliding window of size *k* on the array for example..

```
int l = 0, r = 0;
int maxSum = 0;
for(int i = 0; i < arr.size(); i++>) {
    maxSum += arr[r];
    while(r - l > k) {
        // find maxSum
        // subtract arr[l];
        l++;
    }
    r++;
}
```

this function will create a psuedo sliding window that claculates the biggest maxSum of size k window, it's pretty similar to two pointers

more advanced variations include a window + need map that detects whether the condition has been met

# KEY-WORDS TO LOOK FOR