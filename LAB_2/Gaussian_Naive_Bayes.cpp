#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Define PI because M_PI is not available in some compilers
#define PI 3.14159265358979323846

// Function to calculate mean

double calculateMean(int data[], int size)
{
    double sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += data[i];
    }

    return sum / size;
}

// Function to calculate variance

double calculateVariance(int data[], int size, double mean)
{
    double total = 0;

    for (int i = 0; i < size; i++)
    {
        total += (data[i] - mean) * (data[i] - mean);
    }

    return total / size;
}

// Gaussian Probability Density Function

double gaussianPDF(double x, double mean, double variance)
{

    double part1 =
        1 / sqrt(2 * PI * variance);

    double part2 =
        exp(-((x - mean) * (x - mean)) /
            (2 * variance));

    return part1 * part2;
}

int main()
{

    // Section A marks

    int section_a[] =
        {
            8, 9, 10, 11, 12,
            10, 11, 12, 13, 14,
            11, 12, 13, 14, 15,
            12, 13, 14, 15, 16,
            13, 14, 15, 16, 17,
            14, 15, 16, 17, 18,
            15, 16, 17, 18, 19,
            16, 17, 18, 19, 20,
            17, 18, 19, 20, 21,
            18, 19, 20, 21, 22};

    // Section B marks

    int section_b[] =
        {
            15, 16, 17, 18, 19,
            17, 18, 19, 20, 21,
            18, 19, 20, 21, 22,
            19, 20, 21, 22, 23,
            20, 21, 22, 23, 24,
            21, 22, 23, 24, 25,
            22, 23, 24, 25, 26,
            23, 24, 25, 26, 27,
            24, 25, 26, 27, 28,
            25, 26, 27, 28, 29};

    int size_a = sizeof(section_a) / sizeof(section_a[0]);

    int size_b = sizeof(section_b) / sizeof(section_b[0]);

    // Prior probabilities

    double prior_a = 0.5;

    double prior_b = 0.5;

    // New student's mark

    double x = 10;

    // Calculate mean

    double mean_a =
        calculateMean(section_a, size_a);

    double mean_b =
        calculateMean(section_b, size_b);

    // Calculate variance

    double variance_a =
        calculateVariance(section_a, size_a, mean_a);

    double variance_b =
        calculateVariance(section_b, size_b, mean_b);

    // Calculate standard deviation

    double std_a = sqrt(variance_a);

    double std_b = sqrt(variance_b);

    // Calculate likelihood using Gaussian PDF

    double likelihood_a =
        gaussianPDF(x, mean_a, variance_a);

    double likelihood_b =
        gaussianPDF(x, mean_b, variance_b);

    // Bayes theorem numerator

    double posterior_num_a =
        likelihood_a * prior_a;

    double posterior_num_b =
        likelihood_b * prior_b;

    // Evidence

    double evidence =
        posterior_num_a + posterior_num_b;

    // Posterior probability

    double posterior_a =
        posterior_num_a / evidence;

    double posterior_b =
        posterior_num_b / evidence;

    // Final classification

    string result;

    if (posterior_a > posterior_b)
    {
        result = "Section A";
    }
    else
    {
        result = "Section B";
    }

    // Output

    cout << fixed << setprecision(4);

    cout << "Gaussian Density Estimation Results\n";
    cout << "-----------------------------------\n";

    cout << "\nSection A\n";

    cout << "Mean = "
         << mean_a
         << endl;

    cout << "Variance = "
         << variance_a
         << endl;

    cout << "Standard Deviation = "
         << std_a
         << endl;

    cout << "\nSection B\n";

    cout << "Mean = "
         << mean_b
         << endl;

    cout << "Variance = "
         << variance_b
         << endl;

    cout << "Standard Deviation = "
         << std_b
         << endl;

    cout << "\nNew Student Mark: "
         << x
         << endl;

    cout << "\nLikelihood Probabilities\n";

    cout << "P(x = "
         << x
         << " | A) = "
         << setprecision(6)
         << likelihood_a
         << endl;

    cout << "P(x = "
         << x
         << " | B) = "
         << likelihood_b
         << endl;

    cout << setprecision(4);

    cout << "\nPosterior Probabilities\n";

    cout << "P(A | x = "
         << x
         << ") = "
         << posterior_a
         << endl;

    cout << "P(B | x = "
         << x
         << ") = "
         << posterior_b
         << endl;

    cout << "\nFinal Classification Result\n";

    cout << "The student is more likely to belong to: "
         << result
         << endl;

    return 0;
}