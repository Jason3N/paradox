# intro to dynamic programming

first, this comes back to plug-and-chug from "artofproblemsolving", you should generally try and find a way to visualize either mentally or physically how this problem can be broken up 

let's take the classic example of climbing stairs

## climbing stairs

```
You can climb a staircase by taking either 1 or 2 steps at a time. If there are n steps in the staircase, how many distinct ways are there to climb to the top step?
Example
n = 3
Output: 3
1st way: 1 step + 1 step + 1 step
2nd way: 1 step + 2 steps
3rd way: 2 steps + 1 step
```

you can see here that using your intuition, we can sorta draw a diagram, what type of diagram? probably a *tree* right?

if we deduce how many ways there are two climb a staircase for 2 steps, we see that there are 2 ways, which is taking 2 steps of length 1, or just taking a singular step of length 2.

now, how about 3 steps?

well, we can take either 3 steps of length 1, or just take a singular step of length 2 in addition to a singular step of length 3




## optiaml substructure

tldr: optimal substructure is finding the optimal solution for a smaller piece that will help you find out the bigger problem, you should ask yourself if you can build your answer from smaller answers such as "should i rob the first or second house" in house robbers

if you were to rob a house at index i, you must take a look at either the house at [i-2] and [i-1] as that'll determine whether you should take that path. why? well, if you rob house[i], then you must rob house[i - 2] due to the adjacency rule. if you skip house[i] then you MUST rob house[i - 1] due to another adjacnecy rule

therefore, to calculate index i, you must do dp[i] = max(dp[i - 1], dp[i - 2] + house[i]) which represents the best value before i

let's plug-and-chug with array [2, 7, 9, 3, 1]

let's get to house 3, we see that at 9, we get that the dp matrix is giving us the choice of either (2 + 9 or just 7) as this would infer that we either robbed the first house already or we skipped

then, we go to house 4, we see that at that point, we do max of either the previous or the previous previous one. see how we can flip-flop between either choice of robbing the first house or second house but ultimately still get the best bang for our buck. 

# overlapping subproblems

tldr: the same subproblems are solved repeatedly, which menas you should ask yourself, am i recalculating the same answers? such as in climbing stairs which is a classic dp problem