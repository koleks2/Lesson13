//#include <iostream>
//
//using namespace std;
//
//int main() {
//    srand(time(NULL));
//
//
//    int sizeX;
//    cout << "Enter size of the jagged array: ";
//    cin >> sizeX;
//
//    int** jaggedArr = new int* [sizeX];
//    int* sizes = new int[sizeX];
//
//    for (int i = 0; i < sizeX; i++) {
//        int size;
//        cout << "Enter size of the " << i << " array int jagged array: ";
//        cin >> size;
//        jaggedArr[i] = new int[size];
//        sizes[i] = size;
//        for (int j = 0; j < size; j++) {
//            jaggedArr[i][j] = rand() % 10;
//            cout << jaggedArr[i][j] << ' ';
//        }
//        cout << endl;
//    }
//
//    cout << "--------------------";
//    for (int i = 0; i < sizeX; i++) {
//        for (int j = 0; j < sizes[i]; j++) {
//            cout << jaggedArr[i][j] << ' ';
//        }
//        cout << '\n';
//    }
//
//    for (int i = 0; i < sizeX; i++) {
//        delete[] jaggedArr[i];
//    }
//
//    delete[] jaggedArr;
//
//    //int sizex = 3, sizey = 5, sizez = 4;
//
//    //int*** arr_3x5x4 = new int** [sizex];
//
//    //for (int x = 0; x < sizex; x++) {
//    //    arr_3x5x4[x] = new int* [sizey];
//    //    for (int y = 0; y < sizey; y++) {
//    //        arr_3x5x4[x][y] = new int[sizez];
//    //        for (int z = 0; z < sizey; z++) {
//    //            arr_3x5x4[x][y][z] = rand() % 10;
//    //            cout << arr_3x5x4[x][y][z] << ' ';
//    //        }
//    //        cout << endl;
//    //    }
//    //    cout << endl;
//    //}
//
//    //for (int x = 0; x < sizex; x++) {
//    //    for (int y = 0; y < sizex; y++) {
//    //        delete[] arr_3x5x4[x][y];
//    //    }
//    //    delete[] arr_3x5x4[x];
//    //}
//    //delete[] arr_3x5x4;
//
//    //int sizex = 3, sizey = 5;
//
//    //int** arr3x5 = new int* [sizex];
//    //for (int i = 0; i < sizex; i++) {
//    //    arr3x5[i] = new int[sizey];
//    //    for (int j = 0; j < sizey; j++) {
//    //        arr3x5[i][j] = rand() % 10;
//    //        cout << arr3x5[i][j] << ' ';
//    //    }
//    //    cout << endl;
//    //}
//    //for (int i = 0; i < sizex; i++) {
//    //    delete[] arr3x5[i];
//    //}
//    //delete[] arr3x5;
//}
