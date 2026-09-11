from collections import Counter

# --------------------------------------------------
# Marks of Section A and Section B students
# --------------------------------------------------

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

# --------------------------------------------------
# Given prior probabilities
# --------------------------------------------------

prior_a = 0.5
prior_b = 0.5

# --------------------------------------------------
# New student's mark
# --------------------------------------------------

x = 20

# --------------------------------------------------
# Histogram frequency calculation
# --------------------------------------------------

freq_a = Counter(section_a)
freq_b = Counter(section_b)

# Total number of students
n_a = len(section_a)
n_b = len(section_b)

# --------------------------------------------------
# Histogram Bin Width
# --------------------------------------------------

bin_width = 1

# --------------------------------------------------
# Direct Histogram Likelihood Formula
#
# P(x | Class) =
# Frequency of x / (Total observations × Bin Width)
# --------------------------------------------------

likelihood_a = freq_a[x] / (n_a * bin_width)
likelihood_b = freq_b[x] / (n_b * bin_width)

# --------------------------------------------------
# Bayes' Theorem Numerator
#
# P(x | A) × P(A)
# P(x | B) × P(B)
# --------------------------------------------------

posterior_numerator_a = likelihood_a * prior_a
posterior_numerator_b = likelihood_b * prior_b

# --------------------------------------------------
# Evidence / Normalizing Constant
#
# P(x) = P(x|A)P(A) + P(x|B)P(B)
# --------------------------------------------------

evidence = posterior_numerator_a + posterior_numerator_b

# --------------------------------------------------
# Posterior Probabilities
#
# P(A|x) = [P(x|A)P(A)] / P(x)
# P(B|x) = [P(x|B)P(B)] / P(x)
# --------------------------------------------------

posterior_a = posterior_numerator_a / evidence
posterior_b = posterior_numerator_b / evidence

# --------------------------------------------------
# Final Classification
# --------------------------------------------------

if posterior_a > posterior_b:
    classification = "Section A"
else:
    classification = "Section B"

# --------------------------------------------------
# Print Histogram Frequencies
# --------------------------------------------------

print("==============================================")
print("       HISTOGRAM FREQUENCIES")
print("==============================================")

print("Mark\tSection A Frequency\tSection B Frequency")

minimum_mark = min(min(section_a), min(section_b))
maximum_mark = max(max(section_a), max(section_b))

for mark in range(minimum_mark, maximum_mark + 1):
    print(f"{mark}\t{freq_a[mark]}\t\t\t{freq_b[mark]}")

# --------------------------------------------------
# Print Basic Information
# --------------------------------------------------

print("\n==============================================")
print("       BASIC INFORMATION")
print("==============================================")

print(f"Total students in Section A = {n_a}")
print(f"Total students in Section B = {n_b}")
print(f"Bin Width = {bin_width}")
print(f"New Student's Mark = {x}")

# --------------------------------------------------
# Print Frequency of New Student's Mark
# --------------------------------------------------

print("\n==============================================")
print("       FREQUENCY OF MARK 20")
print("==============================================")

print(f"Frequency of {x} in Section A = {freq_a[x]}")
print(f"Frequency of {x} in Section B = {freq_b[x]}")

# --------------------------------------------------
# Calculate and Print Likelihood
# --------------------------------------------------

print("\n==============================================")
print("       LIKELIHOOD CALCULATION")
print("==============================================")

print("Direct Histogram Likelihood Formula:")
print("P(x | Class) = Frequency / (Total × Bin Width)")

print()

print(
    f"P({x} | A) = {freq_a[x]} / "
    f"({n_a} × {bin_width}) = {likelihood_a:.4f}"
)

print(
    f"P({x} | B) = {freq_b[x]} / "
    f"({n_b} × {bin_width}) = {likelihood_b:.4f}"
)

# --------------------------------------------------
# Bayes' Theorem Numerator
# --------------------------------------------------

print("\n==============================================")
print("       BAYES' THEOREM NUMERATOR")
print("==============================================")

print(
    f"P({x}|A) × P(A) = "
    f"{likelihood_a:.4f} × {prior_a} = "
    f"{posterior_numerator_a:.4f}"
)

print(
    f"P({x}|B) × P(B) = "
    f"{likelihood_b:.4f} × {prior_b} = "
    f"{posterior_numerator_b:.4f}"
)

# --------------------------------------------------
# Evidence
# --------------------------------------------------

print("\n==============================================")
print("       EVIDENCE / NORMALIZING CONSTANT")
print("==============================================")

print(
    f"P({x}) = {posterior_numerator_a:.4f} + "
    f"{posterior_numerator_b:.4f}"
)

print(f"P({x}) = {evidence:.4f}")

# --------------------------------------------------
# Posterior Probabilities
# --------------------------------------------------

print("\n==============================================")
print("       POSTERIOR PROBABILITIES")
print("==============================================")

print(
    f"P(A | {x}) = "
    f"{posterior_numerator_a:.4f} / {evidence:.4f}"
    f" = {posterior_a:.4f}"
)

print(
    f"P(B | {x}) = "
    f"{posterior_numerator_b:.4f} / {evidence:.4f}"
    f" = {posterior_b:.4f}"
)

# --------------------------------------------------
# Final Classification
# --------------------------------------------------

print("\n==============================================")
print("       FINAL CLASSIFICATION RESULT")
print("==============================================")

print(f"New Student's Mark = {x}")
print(f"P(A | {x}) = {posterior_a:.4f}")
print(f"P(B | {x}) = {posterior_b:.4f}")

print()

if posterior_a > posterior_b:
    print("The student is more likely to belong to Section A.")
else:
    print("The student is more likely to belong to Section B.")