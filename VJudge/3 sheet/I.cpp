#include <iostream>
using namespace std;

int main()
{
  int n, m;
  char c;
  cin >> n >> m >> c;

  // Store the office grid (n rows and m columns)
  char office[100][100];

  // Read all grid cells
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      cin >> office[i][j];
    }
  }

  // Track which colors have already been counted
  // There are 26 uppercase English letters (A-Z)
  bool visited[26] = {};

  // Direction arrays: Up, Down, Left, Right
  // dx changes the row, dy changes the column
  // left, right, up, down
  int dx[] = {-1, 1, 0, 0};
  int dy[] = {0, 0, -1, 1};

  int ans = 0; // Count of unique neighboring colors

  // Traverse every cell in the grid
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      // Only process cells with the target color
      if (office[i][j] == c)
      {
        // Check all four adjacent directions
        for (int k = 0; k < 4; k++)
        {
          int x = i + dx[k];
          int y = j + dy[k];

          // Make sure the neighbor is inside the grid
          if (x >= 0 && x < n && y >= 0 && y < m)
          {
            char neighbor = office[x][y];

            // Ignore empty cells and cells with the target color
            if (neighbor != '.' && neighbor != c)
            {
              // Convert the character into an index (A = 0, B = 1, ...)
              int index = neighbor - 'A';

              // Count this color only if it hasn't been visited before
              if (!visited[index])
              {
                visited[index] = true;
                ans++;
              }
            }
          }
        }
      }
    }
  }

  // Print the number of unique neighboring colors
  cout << ans << endl;
}
