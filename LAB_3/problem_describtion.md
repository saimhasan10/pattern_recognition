# Triangular Window Density Estimation

## Pattern Recognition Lab 3

---

## 1. Problem Description

In this lab, we implement **Triangular Window Density Estimation** for non-parametric density estimation.

The objective is to estimate the density at a specific point `x` using a symmetric triangular window.

The program takes sample points from the user, identifies which points are inside the triangular window, calculates the contribution of each selected point, and finally calculates the estimated density.

---

## 2. Problem Understanding

Suppose we have a set of sample points:
0, 1, 1, 2, 3, 5, 8, 9

We want to find the density at a specific point:


x = 2


A triangular window is placed around this point.

The window decides which sample points will participate in the density calculation.

Points closer to `x` have a higher contribution, while points near the edge of the window have lower contribution.

---

## 3. Input

The program takes the following inputs from the user:

1. Number of sample points
2. Sample points
3. Base of triangular window
4. Required point `x` for density estimation


Example input:


Number of sample points:
8

Sample points:
0 1 1 2 3 5 8 9

Base:
4

x:
2


---

## 4. Triangular Window Concept

A triangular window is a symmetric window centered at the required point `x`.

The half width of the window is calculated as:


h = Base / 2


Example:


Base = 4

h = 4/2

h = 2


For:


x = 2


The window range becomes:


x-h <= sample point <= x+h


Therefore:


0 <= sample point <= 4


Only the points inside this range contribute to the density estimation.

Selected points:


0, 1, 1, 2, 3


---

## 5. Mathematical Formula

### 5.1 Half Width Calculation


h = Base / 2


where:

- Base = width of triangular window
- h = half width


---

### 5.2 Normalized Distance

For every sample point:


u = (xi - x) / h


where:

- xi = sample point
- x = required density point
- h = half width


---

### 5.3 Triangular Kernel Function

The contribution of each point is calculated using:


K(u) = 1 - |u|


where:

- K(u) = density contribution
- |u| = absolute value of normalized distance


A point closer to x gives a higher contribution.

---

### 5.4 Final Density

The estimated density is calculated as:


Density = Sum(K(u)) / (n*h)


where:

- Sum(K(u)) = total contribution of selected points
- n = total number of sample points
- h = half width


---

## 6. Algorithm


START

Take sample points, base and x from user.
Calculate half width:
h = base / 2
For every sample point:
a. Calculate distance from x.
b. Check if the point is inside the triangular window.
c. Calculate kernel contribution.
d. Add contribution to total.
Calculate final density.
Display:
- Points inside the window
- Contribution of each point
- Final estimated density

END


---

## 7. Example Calculation

Given:


Sample points:
0, 1, 1, 2, 3, 5, 8, 9

Base:
4

x:
2


Window:


0 <= sample point <= 4


Selected points:


0, 1, 1, 2, 3


Contribution:

| Sample Point | Contribution |
|-------------|--------------|
| 0 | 0 |
| 1 | 0.5 |
| 1 | 0.5 |
| 2 | 1 |
| 3 | 0.5 |


Total contribution:


2.5



Density:


Density = 2.5 / (8 × 2)

Density = 0.15625


---

## 8. Programming Approach

The program is implemented using C++.

Features:

- User input based system
- Manual absolute value function
- No statistical library used
- Kernel calculation implemented manually
- Clear comments included in source code


---

## 9. Output

The program displays:

1. Sample points inside the triangular window.
2. Density contribution of each selected point.
3. Final estimated density value.


Example output:


Points inside triangular window:

Point: 0 Contribution: 0
Point: 1 Contribution: 0.5
Point: 1 Contribution: 0.5
Point: 2 Contribution: 1
Point: 3 Contribution: 0.5

Final Estimated Density = 0.15625


---

## 10. Project Structure

