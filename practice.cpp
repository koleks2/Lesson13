#include <iostream>

using namespace std;

int** addRowEnd(int** arr, int& rows, int cols, int* newRow);
int** addRowBegin(int** arr, int& rows, int cols, int* newRow);
int** AddRowAtPos(int** arr, int& rows, int cols, int* newRow, int pos);
int** multiplyMatrices(int** firstMatrix, int firstRows, int firstCols, int** secondMatrix, int secondCols);
int** convert1DTo2D(int* arr1D, int size1D, int& outRows, int& outCols);


int main() {
    srand(time(NULL));
    // task 1 2 3 
    /*
    int rows = 3;
    int cols = 3;

    int** arr = new int* [rows];

    for (int i = 0; i < rows; i++)
        arr[i] = new int[cols];

    int value = 1;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = value++;
        }
    }

    int newRow[] = { 10, 11, 12 };

    //arr = addRowEnd(arr, rows, cols, newRow); // task 1
    //arr = addRowBegin(arr, rows, cols, newRow); // task 2
    //int pos;
    //cout << "Enter pos: ";
    //cin >> pos;

    //arr = AddRowAtPos(arr, rows, cols, newRow, pos); // task 3

    cout << "Result:\n";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << arr[i][j] << ' ';

        cout << endl;
    }

    for (int i = 0; i < rows; i++)
        delete[] arr[i];

    delete[] arr;
    */
    // task 4
    /*
    int rows = 5;
    int cols = 5;

    int** arr = new int* [rows];

    for (int i = 0; i < rows; i++) {
        arr[i] = new int[cols];
    }

    cout << "Matrix:\n";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            arr[i][j] = rand() % 10;
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "Without rows containing 0:\n";

    for (int i = 0; i < rows; i++) {
        bool hasZero = false;

        for (int j = 0; j < cols; j++) {
            if (arr[i][j] == 0) {
                hasZero = true;
                break;
            }
        }

        if (!hasZero) {
            for (int j = 0; j < cols; j++)
                cout << arr[i][j] << "\t";

            cout << endl;
        }
        for (int i = 0; i < rows; i++)
            delete[] arr[i];

        delete[] arr;
    }
    */
    // task 5
    /*
    int rows, cols;

    cout << "Enter rows: ";
    cin >> rows;
    cout << "Enter cols: ";
    cin >> cols;

    int** arr1 = new int* [rows];
    int** arr2 = new int* [rows];
    int** arr3 = new int* [rows];

    for (int i = 0; i < rows; i++)
    {
        arr1[i] = new int[cols];
        arr2[i] = new int[cols];
        arr3[i] = new int[cols];
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr1[i][j] = rand() % 10;
            arr2[i][j] = rand() % 10;

            arr3[i][j] = arr1[i][j] + arr2[i][j];
        }
    }

    cout << "\nResult:\n";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << arr3[i][j] << " ";

        cout << endl;
    }

    for (int i = 0; i < rows; i++)
    {
        delete[] arr1[i];
        delete[] arr2[i];
        delete[] arr3[i];
    }

    delete[] arr1;
    delete[] arr2;
    delete[] arr3;
    */
    // task 6
    /*
    int firstRows = 2, firstCols = 3, secondCols = 2;

    int** firstMatrix = new int* [firstRows];
    for (int i = 0; i < firstRows; i++) {
          firstMatrix[i] = new int[firstCols];
        for (int j = 0; j < firstCols; j++)   
              firstMatrix[i][j] = rand() % 5 + 1;
        }

    int** secondMatrix = new int* [firstCols];
    for (int i = 0; i < firstCols; i++) {
        secondMatrix[i] = new int[secondCols];
        for (int j = 0; j < secondCols; j++) 
            secondMatrix[i][j] = rand() % 5 + 1;
    }

    int** resultMatrix = multiplyMatrices(firstMatrix, firstRows, firstCols, secondMatrix, secondCols);

    for (int i = 0; i < firstRows; i++) {
        for (int j = 0; j < secondCols; j++)
            cout << resultMatrix[i][j] << "\t";
        cout << endl;
    }

    for (int i = 0; i < firstRows; i++)
        delete[] firstMatrix[i];
    
    delete[] firstMatrix;
    for (int i = 0; i < firstCols; i++)
        delete[] secondMatrix[i];
    
    delete[] secondMatrix;
    for (int i = 0; i < firstRows; i++)
        delete[] resultMatrix[i]; 
    
    delete[] resultMatrix;
    */
    // task 7
    /*
    int size1D = 12;
    int* array1D = new int[size1D] {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    int targetRows = 0, targetCols = 0;

    int** matrix2D = convert1DTo2D(array1D, size1D, targetRows, targetCols);

    if (matrix2D != nullptr) {
        for (int i = 0; i < targetRows; i++) {
            for (int j = 0; j < targetCols; j++)
                cout << matrix2D[i][j] << "\t";
            cout << endl;
        }
        for (int i = 0; i < targetRows; i++)
            delete[] matrix2D[i];
        delete[] matrix2D;
    }
    delete[] array1D;
    */
    // task 8
    char studentSurnames[5][100];
    for (int i = 0; i < 5; i++) {
        cout << "Student " << i + 1 << ": ";
        cin >> studentSurnames[i];
    }

    int longestSurnameIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (strlen(studentSurnames[i]) > strlen(studentSurnames[longestSurnameIndex]))
            longestSurnameIndex = i;
    }

    cout << "Longest: " << studentSurnames[longestSurnameIndex] << endl;
}

int** addRowEnd(int** arr, int& rows, int cols, int* newRow) {
    int** temp = new int* [rows + 1];

    for (int i = 0; i < rows + 1; i++) {
        temp[i] = new int[cols];
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            temp[i][j] = arr[i][j];
    }

    for (int j = 0; j < cols; j++)
        temp[rows][j] = newRow[j];

    for (int i = 0; i < rows; i++) {
        delete[] arr[i];
    }
    delete[] arr;

    rows++;

    return temp;
}

int** addRowBegin(int** arr, int& rows, int cols, int* newRow) {
    int** temp = new int* [rows + 1];

    for (int i = 0; i < rows + 1; i++)
        temp[i] = new int[cols];

    for (int j = 0; j < cols; j++)
        temp[0][j] = newRow[j];

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            temp[i + 1][j] = arr[i][j];

    for (int i = 0; i < rows; i++)
        delete[] arr[i];
    delete[] arr;

    rows++;

    return temp;
}

int** AddRowAtPos(int** arr, int& rows, int cols, int* newRow, int pos) {
    int** temp = new int* [rows + 1];

    for (int i = 0; i < rows + 1; i++)
        temp[i] = new int[cols];

    for (int i = 0; i < pos; i++)
        for (int j = 0; j < cols; j++)
            temp[i][j] = arr[i][j];

    for (int j = 0; j < cols; j++)
        temp[pos][j] = newRow[j];

    for (int i = pos; i < rows; i++)
        for (int j = 0; j < cols; j++)
            temp[i + 1][j] = arr[i][j];

    for (int i = 0; i < rows; i++)
        delete[] arr[i];
    delete[] arr;

    rows++;

    return temp;
}

int** multiplyMatrices(int** firstMatrix, int firstRows, int firstCols, int** secondMatrix, int secondCols) {
    int** resultMatrix = new int* [firstRows];
    for (int i = 0; i < firstRows; i++) {
        resultMatrix[i] = new int[secondCols];
        for (int j = 0; j < secondCols; j++) {
            resultMatrix[i][j] = 0;
            for (int k = 0; k < firstCols; k++) {
                resultMatrix[i][j] += firstMatrix[i][k] * secondMatrix[k][j];
            }
        }
    }
    return resultMatrix;
}

int** convert1DTo2D(int* arr1D, int size1D, int& outRows, int& outCols) {
    cout << "Total elements: " << size1D << "\nPossible variants:\n";
    bool hasVariants = false;
    for (int i = 2; i <= size1D / 2; i++) {
        if (size1D % i == 0) {
            cout << "- " << i << " rows x " << size1D / i << " cols\n";
            hasVariants = true;
        }
    }
    if (!hasVariants) return nullptr;

    cout << "Enter target rows: "; cin >> outRows;
    cout << "Enter target cols: "; cin >> outCols;

    if (outRows * outCols != size1D) return nullptr;

    int** res = new int* [outRows];
    int index = 0;
    for (int i = 0; i < outRows; i++) {
        res[i] = new int[outCols];
        for (int j = 0; j < outCols; j++) {
            res[i][j] = arr1D[index++];
        }
    }
    return res;
}