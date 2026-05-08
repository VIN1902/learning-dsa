#include <iostream>
using namespace std;

// traversal
void print1DArray(int arr[], int size)
{
  cout << "array elements: ";
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
  cout << "----------------------------------------------" << endl;
}

// traversal
void print2DArray(int arr[][3], int rows, int cols)
{
  cout << "2D array elements:\n";
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < cols; j++)
    {
      cout << arr[i][j] << " ";
    }
    cout << endl;
  }

  cout << "----------------------------------------------" << endl;
}

int main()
{

  // 1D ARRAY

  // declaration and init
  int size = 5;
  int arr[size] = {10, 20, 30, 40, 50};

  print1DArray(arr, size);

  // insertion - 25 at index 2
  int pos = 2, element = 25;
  size++;
  for (int i = size - 1; i > pos; i--)
  {
    arr[i] = arr[i - 1];
  }
  arr[2] = element;

  print1DArray(arr, size);

  // deletion at index 3
  pos = 3;
  for (int i = pos; i < size - 1; i++)
  {
    arr[i] = arr[i + 1];
  }
  size--;

  print1DArray(arr, size);

  // 2D ARRAY

  const int rows = 2;
  const int cols = 3;
  int arr2[rows][cols] = {{1, 2, 3}, {4, 5, 6}};

  print2DArray(arr2, rows, cols);

  // replace 6 with 69
  arr2[1][2] = 69;
  print2DArray(arr2, rows, cols);

  // deletion of row at 1 index
  int r = 3;
  int c = 4;
  int arr3[r][c] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
  for (int i = 1; i < r - 1; i++)
  {
    for (int j = 0; j < c; j++)
    {
      arr3[i][j] = arr3[i + 1][j];
    }
  }
  r--;

  for (int i = 0; i < r; i++)
  {
    for (int j = 0; j < c; j++)
    {
      cout << arr3[i][j] << " ";
    }
    cout << endl;
  }

  return 0;
}