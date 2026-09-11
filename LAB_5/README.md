# K-Means Clustering Using Euclidean Distance

## Pattern Recognition Lab 5


---

# 1. Problem Description

In this lab, we implement the K-Means Clustering algorithm from scratch.

The objective is to divide a set of sample points into K different clusters based on similarity.

The program takes sample points and number of clusters from the user, assigns each sample to the nearest centroid using Euclidean distance, recalculates the centroid of each cluster, and repeats the process until the clusters become stable.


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



If:


K = 2


then the algorithm will divide these points into two groups.


Possible clusters:


Cluster 1:

(0,0)
(0.5,0)
(0,2)
(2,2)

Cluster 2:

(2.5,8)
(6,3)
(7,3)


---

# 3. K-Means Working Process

K-Means follows four main steps:

## Step 1: Select Initial Centroids

For K clusters, select K initial centroids.

Example:

For:


K = 2


Initial centroid:


C1 = (0,0)

C2 = (0.5,0)



---

## Step 2: Calculate Distance

The distance between sample points and centroids is calculated using Euclidean distance.


Formula:


Distance = sqrt((x2-x1)^2 + (y2-y1)^2)



Where:

- (x1,y1) = sample point
- (x2,y2) = centroid point


Example:

Sample:


(2,2)


Centroid:


(0,0)



Distance:


sqrt((2-0)^2 + (2-0)^2)

= sqrt(8)

= 2.82



---

## Step 3: Assign Cluster

For every sample:

1. Calculate distance from all centroids.
2. Compare distances.
3. Assign the sample to the closest centroid.


Example:

|Point|C1 Distance|C2 Distance|Cluster|
|-|-|-|-|
|(2,2)|2.82|2.50|C2|


Because C2 distance is smaller, the point belongs to Cluster 2.

---

## Step 4: Update Centroid

After assigning points, calculate the new centroid.


Formula:


New Centroid X = Sum of X values / Number of points

New Centroid Y = Sum of Y values / Number of points



Example:

Cluster points:


(0,0)
(0,2)
(2,2)



New centroid:


X = (0+0+2)/3

X = 0.67

Y = (0+2+2)/3

Y = 1.33



New centroid:


(0.67,1.33)



---

# 4. Algorithm



START

Take number of samples from user.
Take sample coordinates.
Take number of clusters K.
Select initial centroids.

Repeat:

Calculate distance between every sample
and every centroid.

Assign every sample to nearest centroid.

Calculate new centroid of every cluster.

Until centroid does not change.

Display final clusters and centroids.

END



---

# 5. Input


The program takes:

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

# 6. Output

The program displays:

- Initial centroids
- Iteration number
- Distance from every sample to each centroid
- Cluster assignment
- Updated centroid after every iteration
- Final clusters
- Final centroid


Example:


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

# 7. Programming Restrictions Followed

- Euclidean distance implemented manually.
- No K-Means library used.
- No automatic nearest centroid function used.
- Centroid calculation implemented manually.
- User input based program.
- Code contains comments.


---
