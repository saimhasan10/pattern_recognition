#include <iostream>
#include <cmath>

using namespace std;

// Structure to store coordinate points
struct Point
{
    double x;
    double y;
};

// Function to calculate Euclidean distance manually
double calculateDistance(Point a, Point b)
{
    double dx = a.x - b.x;
    double dy = a.y - b.y;

    return sqrt((dx * dx) + (dy * dy));
}

// Function to find nearest centroid manually
int findNearestCentroid(Point sample, Point centroid[], int k)
{

    double minimumDistance =
        calculateDistance(sample, centroid[0]);

    int cluster = 0;

    for (int i = 1; i < k; i++)
    {

        double distance =
            calculateDistance(sample, centroid[i]);

        if (distance < minimumDistance)
        {
            minimumDistance = distance;
            cluster = i;
        }
    }

    return cluster;
}

int main()
{

    int n;

    cout << "Enter number of samples: ";
    cin >> n;

    Point samples[n];

    cout << "Enter sample points (x y):\n";

    for (int i = 0; i < n; i++)
    {
        cin >> samples[i].x;
        cin >> samples[i].y;
    }

    int k;

    cout << "Enter number of clusters K: ";
    cin >> k;

    Point centroid[k];

    // Initial centroid selection
    // Selecting first K samples

    for (int i = 0; i < k; i++)
    {
        centroid[i] = samples[i];
    }

    cout << "\nInitial Centroids:\n";

    for (int i = 0; i < k; i++)
    {
        cout << "C" << i + 1
             << " = ("
             << centroid[i].x
             << ", "
             << centroid[i].y
             << ")\n";
    }

    int cluster[n];

    bool changed = true;

    int iteration = 1;

    while (changed)
    {

        changed = false;

        cout << "\nIteration "
             << iteration
             << endl;

        // Step 1:
        // Assign each point to nearest centroid

        for (int i = 0; i < n; i++)
        {

            int newCluster =
                findNearestCentroid(samples[i], centroid, k);

            if (cluster[i] != newCluster)
            {
                changed = true;
            }

            cluster[i] = newCluster;

            cout << "Sample ("
                 << samples[i].x
                 << ","
                 << samples[i].y
                 << ") -> Cluster "
                 << newCluster + 1
                 << endl;
        }

        // Step 2:
        // Calculate new centroid

        double sumX[k];
        double sumY[k];
        int count[k];

        for (int i = 0; i < k; i++)
        {
            sumX[i] = 0;
            sumY[i] = 0;
            count[i] = 0;
        }

        for (int i = 0; i < n; i++)
        {

            int c = cluster[i];

            sumX[c] += samples[i].x;
            sumY[c] += samples[i].y;

            count[c]++;
        }

        for (int i = 0; i < k; i++)
        {

            if (count[i] > 0)
            {
                centroid[i].x =
                    sumX[i] / count[i];

                centroid[i].y =
                    sumY[i] / count[i];
            }

            cout << "Updated C"
                 << i + 1
                 << " = ("
                 << centroid[i].x
                 << ", "
                 << centroid[i].y
                 << ")\n";
        }

        iteration++;
    }

    cout << "\nFinal Clusters:\n";

    for (int i = 0; i < k; i++)
    {

        cout << "\nCluster "
             << i + 1
             << ":\n";

        for (int j = 0; j < n; j++)
        {

            if (cluster[j] == i)
            {
                cout << "("
                     << samples[j].x
                     << ","
                     << samples[j].y
                     << ")\n";
            }
        }
    }

    cout << "\nFinal Centroids:\n";

    for (int i = 0; i < k; i++)
    {
        cout << "C"
             << i + 1
             << " = ("
             << centroid[i].x
             << ", "
             << centroid[i].y
             << ")\n";
    }

    return 0;
}