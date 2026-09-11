# Clustering Using Forgy Method

## Pattern Recognition Lab 4

---

# 1. Problem Description

In this lab, we implement clustering using the **Forgy Initialization Method**.

The main objective is to divide a set of sample points into different clusters.

The program selects initial cluster centers from the input samples, calculates the Euclidean distance between samples and cluster centers, assigns each sample to the nearest cluster, updates cluster centers, and repeats the process until the clusters become stable.

---

# 2. Understanding the Problem

Clustering means grouping similar data points together.

Example:

Given sample points:


(0,0)
(0.5,0)
(0,2)
(2,2)
(2.5,8)
(6,3)
(7,3)


We want to divide these points into:


K = 2 clusters


The algorithm will find two groups where points inside the same group are closer to each other.

---

# 3. Forgy Initialization Method

Forgy method starts by selecting K existing data points as initial cluster centers.

Example:

For:


K = 2


Initial centers:


C1 = (0,0)

C2 = (0.5,0)


These centers are used for the first distance calculation.

---

# 4. Euclidean Distance Formula

The distance between a sample point and centroid is calculated using:


Distance = sqrt((x2-x1)^2 + (y2-y1)^2)


Where:

- (x1,y1) = sample point
- (x2,y2) = centroid point

Example:

Point:


(2,2)


Centroid:


(0,0)


Calculation:


Distance = sqrt((2-0)^2 + (2-0)^2)

     = sqrt(4+4)

     = 2.82

---

# 5. Cluster Assignment

For every sample point:

1. Calculate distance from all centroids.
2. Compare distances.
3. Assign the point to the nearest centroid.

Example:

|Sample|C1 Distance|C2 Distance|Cluster|
|-|-|-|-|
|(2,2)|2.82|2.50|C2|

Because C2 distance is smaller, the point belongs to Cluster 2.

---

# 6. Centroid Update Formula

After assigning points, new centroid is calculated.

Formula:


New Centroid X = Sum(X values) / Number of points

New Centroid Y = Sum(Y values) / Number of points


Example:

Cluster points:


(0,0)
(0,2)


New centroid:


X = (0+0)/2 = 0

Y = (0+2)/2 = 1


New centroid:


(0,1)


---

# 7. Algorithm


START

Take number of samples from user.
Take sample coordinates.
Take number of clusters K.
Select K initial cluster centers.
Calculate distance between each sample and centroid.
Assign samples to nearest cluster.
Calculate new centroid of each cluster.
Repeat until cluster assignment does not change.
Display final clusters.

END


---

# 8. Program Input

The program accepts:

1. Number of samples
2. Sample coordinates
3. Number of clusters K

Example:


Number of samples:
7

Sample points:
0 0
0.5 0
0 2
2 2
2.5 8
6 3
7 3

K:
2


---

# 9. Output

The program displays:

- Initial cluster centers
- Distance of every sample from each centroid
- Assigned cluster
- Updated centroid after every iteration
- Final clusters and final centers


Example output format:


Iteration 1

Sample C1 Distance C2 Distance Cluster

(0,0) 0 0.5 C1
(0.5,0) 0.5 0 C2

Updated Centroids:

C1 = (...)
C2 = (...)

Final Clusters:

Cluster 1:
Points...

Cluster 2:
Points...


---

# 10. Programming Restrictions Followed

- Euclidean distance implemented manually.
- No clustering library used.
- No automatic minimum function used.
- Centroid calculation implemented manually.
- User input based program.
- Code contains comments.

---