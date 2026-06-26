from collections import Counter

# Marks of Section A and Section B students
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
x = 20

# Histogram-based frequency count
freq_a = Counter(section_a)
freq_b = Counter(section_b)

# Total students in each section
n_a = len(section_a)
n_b = len(section_b)

# Histogram bin width is assumed to be 1 mark.
# Therefore, density/likelihood = frequency of mark / total number of observations.
likelihood_a = freq_a[x] / n_a
likelihood_b = freq_b[x] / n_b

# Bayes' theorem numerator: P(x|Class) * P(Class)
posterior_numerator_a = likelihood_a * prior_a
posterior_numerator_b = likelihood_b * prior_b

# Evidence/normalizing constant: P(x)
evidence = posterior_numerator_a + posterior_numerator_b

# Posterior probabilities
posterior_a = posterior_numerator_a / evidence
posterior_b = posterior_numerator_b / evidence

# Final classification
classification = "Section A" if posterior_a > posterior_b else "Section B"

# Print histogram frequencies for all marks
print("Histogram Frequencies")
print("Mark\tSection A Frequency\tSection B Frequency")
for mark in range(min(min(section_a), min(section_b)), max(max(section_a), max(section_b)) + 1):
    print(f"{mark}\t{freq_a[mark]}\t\t\t{freq_b[mark]}")

print("\nNew Student Mark:", x)
print("\nLikelihood Probabilities")
print(f"P(x = {x} | A) = {freq_a[x]}/{n_a} = {likelihood_a:.4f}")
print(f"P(x = {x} | B) = {freq_b[x]}/{n_b} = {likelihood_b:.4f}")

print("\nPosterior Probabilities")
print(f"P(A | x = {x}) = {posterior_a:.4f}")
print(f"P(B | x = {x}) = {posterior_b:.4f}")

print("\nFinal Classification Result")
print(f"The student is more likely to belong to: {classification}")
