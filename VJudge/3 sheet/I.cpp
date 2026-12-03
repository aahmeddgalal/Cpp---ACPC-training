#include <iostream>
using namespace std;

int main()
{
  int n, m;
  char c;
  cin >> n >> m >> c;

  char office[100][100];

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      cin >> office[i][j];
    }
  }

  bool visited[26] = {};

  int dx[] = {-1, 1, 0, 0};
  int dy[] = {0, 0, -1, 1};

  int ans = 0;

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {

      if (office[i][j] == c)
      {

        for (int k = 0; k < 4; k++)
        {
          int x = i + dx[k];
          int y = j + dy[k];

          if (x >= 0 && x < n && y >= 0 && y < m)
          {

            char neighbor = office[x][y];

            if (neighbor != '.' && neighbor != c)
            {

              int index = neighbor - 'A';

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

  cout << ans << endl;
}