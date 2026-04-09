About
=====
This repo contains the logic behind **Quick Sort** in the syntax of *C++*.

Overview
--------

- **Quick Sort**, like **Merge Sort** is a recursive sorting Algorithm that has a *Amotized* time complexity of *O(nlog(n))*. 
- How **Quick Sort** mainly works is a mixture between **Merger Sort** and actually **Insertion Sort** as well. 
- The key difference the two algorithms is that QuickSort can actually have a time complexity of *O(n^2)*

There are two main functions that make **QuickSort** work:

1. *Pivot* 
    - The purpose of the pivot function is to **reorganize the array around a chosen value (the pivot)** so that everything smaller than it is on the left, and everything larger is on the right.  
    - This is similar to **Merge Sort’s idea of dividing the problem**, but instead of splitting evenly, Quick Sort **rearranges the data in-place** to create its subproblems.  
    - The act of comparing and shifting elements around the pivot is also reminiscent of **Insertion Sort**, since elements are effectively moved into a “correct region” step by step.  
    - By placing the pivot in its correct sorted position, we ensure that it does not need to be processed again.

2. *Sort*
    - This function exists to **apply the same divide-and-conquer idea as Merge Sort**, recursively working on smaller and smaller subarrays.  
    - Once the pivot has split the array, the left and right sides become **independent problems**, just like how Merge Sort handles its halves.  
    - However, unlike Merge Sort, Quick Sort does not need a merge step because the array is already partially organized during partitioning.  
    - The recursion continues until the subarrays are small enough (size 0 or 1), at which point they are naturally sorted, similar to how **Insertion Sort performs efficiently on very small datasets**.
