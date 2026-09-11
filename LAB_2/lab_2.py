import math

# Section A marks
section_a = [
    8, 9, 10, 11, 12,
    10, 11, 12, 13, 14,
    11, 12, 13, 14, 15,
    12, 13, 14, 15, 16,
    13, 14, 15, 16, 17,
    14, 15, 16, 17, 18,
    15, 16, 17, 18, 19,
    16, 17, 18, 19, 20,
    17, 18, 19, 20, 21,
    18, 19, 20, 21, 22
]

# Section B marks
section_b = [
    15, 16, 17, 18, 19,
    17, 18, 19, 20, 21,
    18, 19, 20, 21, 22,
    19, 20, 21, 22, 23,
    20, 21, 22, 23, 24,
    21, 22, 23, 24, 25,
    22, 23, 24, 25, 26,
    23, 24, 25, 26, 27,
    24, 25, 26, 27, 28,
    25, 26, 27, 28, 29
]

# Given prior probabilities
prior_a = 0.5
prior_b = 0.5

# New student's mark
x = 10


# Function to calculate mean
def calculate_mean(data):
    return sum(data) / len(data)


# Function to calculate variance
def calculate_variance(data, mean):
    total = 0
    for value in data:
        total += (value - mean) ** 2
    return total / len(data)


# Gaussian probability density function
def gaussian_pdf(x, mean, variance):
    part1 = 1 / math.sqrt(2 * math.pi * variance)
    part2 = math.exp(-((x - mean) ** 2) / (2 * variance))
    return part1 * part2


# Mean and variance for Section A
mean_a = calculate_mean(section_a)
variance_a = calculate_variance(section_a, mean_a)
std_a = math.sqrt(variance_a)

# Mean and variance for Section B
mean_b = calculate_mean(section_b)
variance_b = calculate_variance(section_b, mean_b)
std_b = math.sqrt(variance_b)

# Likelihood using Gaussian density estimation
likelihood_a = gaussian_pdf(x, mean_a, variance_a)
likelihood_b = gaussian_pdf(x, mean_b, variance_b)

# Bayes' theorem numerator
posterior_num_a = likelihood_a * prior_a
posterior_num_b = likelihood_b * prior_b

# Evidence
evidence = posterior_num_a + posterior_num_b

# Posterior probabilities
posterior_a = posterior_num_a / evidence
posterior_b = posterior_num_b / evidence

# Final classification
if posterior_a > posterior_b:
    result = "Section A"
else:
    result = "Section B"


# Output
print("Gaussian Density Estimation Results")
print("-----------------------------------")

print("\nSection A")
print(f"Mean = {mean_a:.4f}")
print(f"Variance = {variance_a:.4f}")
print(f"Standard Deviation = {std_a:.4f}")

print("\nSection B")
print(f"Mean = {mean_b:.4f}")
print(f"Variance = {variance_b:.4f}")
print(f"Standard Deviation = {std_b:.4f}")

print("\nNew Student Mark:", x)

print("\nLikelihood Probabilities")
print(f"P(x = {x} | A) = {likelihood_a:.6f}")
print(f"P(x = {x} | B) = {likelihood_b:.6f}")

print("\nPosterior Probabilities")
print(f"P(A | x = {x}) = {posterior_a:.4f}")
print(f"P(B | x = {x}) = {posterior_b:.4f}")

print("\nFinal Classification Result")
print(f"The student is more likely to belong to: {result}")