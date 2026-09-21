#include <iostream>
#include <iomanip>

using namespace std;

// Function to find frequency of a mark
int getFrequency(int data[], int size, int mark)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (data[i] == mark)
        {
            count++;
        }
    }

    return count;
}

int main()
{

    // Marks of Section A students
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

    // Marks of Section B students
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

    int n_a = sizeof(section_a) / sizeof(section_a[0]);
    int n_b = sizeof(section_b) / sizeof(section_b[0]);

    // Prior probabilities

    double prior_a = 0.5;
    double prior_b = 0.5;

    // New student's mark

    int x = 20;

    // Find likelihood

    int freq_a = getFrequency(section_a, n_a, x);

    int freq_b = getFrequency(section_b, n_b, x);

    double likelihood_a = (double)freq_a / n_a;

    double likelihood_b = (double)freq_b / n_b;

    // Bayes numerator

    double posterior_numerator_a =
        likelihood_a * prior_a;

    double posterior_numerator_b =
        likelihood_b * prior_b;

    // Evidence

    double evidence =
        posterior_numerator_a + posterior_numerator_b;

    // Posterior probability

    double posterior_a =
        posterior_numerator_a / evidence;

    double posterior_b =
        posterior_numerator_b / evidence;

    // Classification

    string classification;

    if (posterior_a > posterior_b)
    {
        classification = "Section A";
    }

    else
    {
        classification = "Section B";
    }

    // Histogram Frequency Table

    cout << "Histogram Frequencies\n";

    cout << "Mark\tSection A Frequency\tSection B Frequency\n";

    for (int mark = 8; mark <= 29; mark++)
    {

        int fa = getFrequency(section_a, n_a, mark);

        int fb = getFrequency(section_b, n_b, mark);

        cout << mark
             << "\t"
             << fa
             << "\t\t\t"
             << fb
             << endl;
    }

    cout << fixed << setprecision(4);

    cout << "\nNew Student Mark: "
         << x
         << endl;

    cout << "\nLikelihood Probabilities\n";

    cout << "P(x = "
         << x
         << " | A) = "
         << freq_a
         << "/"
         << n_a
         << " = "
         << likelihood_a
         << endl;

    cout << "P(x = "
         << x
         << " | B) = "
         << freq_b
         << "/"
         << n_b
         << " = "
         << likelihood_b
         << endl;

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
         << classification
         << endl;

    return 0;
}