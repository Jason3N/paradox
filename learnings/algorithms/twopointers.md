# two pointers

the classic two pointer framework, raising two fingers and then sliding them back and forth. 

```
    int l = 0, r = 0;
    // OR 
    int l = 0, r = arr.size() - 1;
    while(cond) {
        ...do something...
    }
    return ans
```

this framework is the idea of having TWO pointers that slide across an array and then gives you back types of answers that a problem will ask for you, let's approach some problems that do exactly that.


to explain HOW easy it is to think about it, let's look at a leetcode hard

Given *n* non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.

```
Input: height = [0,1,0,2,1,0,1,3,2,1,2,1]
Output: 6
Explanation: The above elevation map (black section) is represented by array [0,1,0,2,1,0,1,3,2,1,2,1]. In this case, 6 units of rain water (blue section) are being trapped.
```

first, the problem on paper is not hard, especially with the diagram given to us. we can all agree that this problem can be done by a 2nd grader with a paper and pencil to describe area, so why is this a leetcode hard? again, making code do exactly what we want is hard and abstracting problems to be a size fits all is even harder. yes, a 2nd grader can do this for a diagram, but could that 2nd grader really devise a strategy that could work for ALL possible arrays that don't involve trivially counting every scribbled in little square? this is a hard problem but can be simplified if you understand the type of problem, this is a *two pointer problem*.

# two-pointer problems and their type

two pointers are versatile in many aspects listed here

- finding the length a window *wink* *wink* of an undisclosed length (usually denoted by *k*) of an array in which you have to find (whether it's the minimum or maximum)
- finding a pair of indexes (or more.. )
- starting on the opposite ends of an array and moving inward to fit a criteria

you can tell immedietly that we aren't looking for a length of a window, or finding a pair of indexes, so we can reasonably start looking at the ends of the array, this one is a bit tricky but understanding that each problem is a sub-problem and investigating that is really helpful.

so, you know to start on opposite-ends.. now what? well, we know that the problem is asking for how to get the most water, the question now is, can we trivalize that. when you think about how to get water at a certain index, we can trivalize it into an equation which is..

let F denote a function that represents the possible water level at that level such that X reprents the index of the array such that we have F(X) = min(L, R) - H[X]

the reasoning behind this is because of the fact that fi we look at the two pointers on the left and right of the first basin, we can see that we calculate the water not by the right-most rectangle of 2, but of the left-most rectangle of 1. 


# KEY-WORDS TO LOOK FOR