#include <iostream>
using namespace std;

// Function to calculate absolute value manually
// We are not using built-in abs() function
double myAbs(double value)
{
    if (value < 0)
        return -value;

    return value;
}

int main()
{

    int n;

      cout << "Enter number of sample points: ";
    cin >> n;

    double sample[n];

    // Taking sample points from user
    cout << "Enter sample points:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> sample[i];
    }

    double base;

    // Taking triangular window base
    cout << "Enter base of triangular window: ";
    cin >> base;

    double x;

    // Taking required density point
    cout << "Enter point x for density estimation: ";
    cin >> x;

    // Calculate half width of triangular window
    double h = base / 2.0;

    double totalContribution = 0;

    cout << "\nPoints inside triangular window:\n";

    int count = 0;

    // Checking every sample point
    for (int i = 0; i < n; i++)
    {

        // Calculate distance between sample point and x
        double distance = myAbs(sample[i] - x);

        // Check whether point is inside the window
        if (distance <= h)
        {

            count++;

            // Calculate normalized distance
            double u = (sample[i] - x) / h;

            // Triangular kernel function
            // K(u) = 1 - |u|
            double contribution = 1 - myAbs(u);

            cout << "Point: "
                 << sample[i]
                 << "  Contribution: "
                 << contribution
                 << endl;

            // Add contribution
            totalContribution += contribution;
        }
    }

    // If no point is inside window
    if (count == 0)
    {
        cout << "\nNo sample point found inside the triangular window.";
    }

    else
    {

        // Final density calculation
        // Density = Sum(K(u)) / (n*h)

        double density = totalContribution / (n * h);

        cout << "\nTotal Contribution = "
             << totalContribution
             << endl;

        cout << "Final Estimated Density = "
             << density
             << endl;
    }

    return 0;
}