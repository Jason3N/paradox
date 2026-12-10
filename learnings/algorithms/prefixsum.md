# prefix-sums


say you want to calculate the sum from index 3 to index 5; well, you'd probably naively do 

```
int sum = 0;
for(int i = 0; i < arr.size(); i++) {
    if(i >= 3 && i <= 5){
        sum += arr[i];
    }
}
return sum
```

and that wouldn't be super wrong! but what about if you need to compute sum(3, 5) + sum(4, 5) - sum(2,4) with x_1, and x_2 representing indexes, you'd have to do a bunch of O(n) computations to do so. have no fear, prefix sum is here

a prefix sum array is an array representing the sigma from 0 to i of the current index, so prefix of 2 would be arr[0] + arr[1] so how would we use that is that we would

```
int n = arr.size();
vector<int> prefixsum(n + 1, 0);
prefixSum[0] = arr[0];
for (int i = 1; i < n; i++) {
    prefixSum[i] = prefixSum[0]
}
```