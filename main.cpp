/* задача 1: находим сумму чисел в каждой строке и выводим рядом
  #include <iostream>
using namespace std;
int main() {
    const int n = 5, m = 4;
    int matr[n][m];
    int sum;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            matr[i][j]=rand()%100;

    for (int i = 0; i < n; i++)
    {
        sum = 0;
        for (int j = 0; j < m; j++)
        {
            cout << matr[i][j] << " ";
            sum+=matr[i][j];
        }
        cout << sum<<endl;
    }
}
2 задача: выводим элементы главной и побочной диагоналей
#include <iostream>
using namespace std;
int main() {
    const int n = 4;
    int matr[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matr[i][j] = rand()%100;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    for (int i = 0; i < n; i++) {
        cout << matr[i][i] << " ";
    }
    cout << endl;
    for (int i = 0; i < n; i++) {
        cout << matr[i][n-1-i] << " ";
    }
    cout << endl;
}
Задача 3 : все элементы над главной диаганалью заменить на нули
#include <iostream>
using namespace std;
int main() {
    const int n = 4;
    int matr[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matr[i][j] = rand()%100;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            matr[i][j] = 0;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matr[i][j] << " ";
            matr[i][j] = 0;
        }
        cout << endl;
    }
}
Задача 4 : вывести элементы от 1 до 16 змейкой( чет строки - обычный порядок; нечет строки - обратный порядок)
#include <iostream>
using namespace std;
int main() {
    const int n = 4;
    int matr[n][n];
    int count = 1;
    for (int i = 0; i < n; i++) {
        if (i%2==0) {
            for (int j = 0; j < n; j++) {
                matr[i][j] = count++;
            }
        } else {
            for (int j = n-1; j >= 0; j--) {
                matr[i][j] = count++;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }
}

#include <iostream>
using namespace std;
int main() {
    const int n = 4, m = 4;
    int matr[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            matr[i][j] = rand() % 100;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    for (int i = 0; i < n; i++) {
        int min_idx = 0;
        int max_idx = 0;
        for (int j = 1; j < m; j++) {
            if (matr[i][j] < matr[i][min_idx]) {
                min_idx = j;
            }
            if (matr[i][j] > matr[i][max_idx]) {
                max_idx = j;
            }
        }
        int temp = matr[i][min_idx];
        matr[i][min_idx] = matr[i][max_idx];
        matr[i][max_idx] = temp;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
int main() {
    const int n = 4, m = 4;
    int matr[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            matr[i][j] = rand() % 100;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    int k,q;
    cin >> k >> q;
    for (int i = 0; i < n; i++) {
        int temp = matr[i][k];
        matr[i][k] = matr[i][q];
        matr[i][q] = temp;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int * arr = new int[n];
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100;
    }
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
    int * arr2 = new int[n+1];
    for (int i = 0; i < n; i++) {
        arr2[i] = arr[i];}
    cin >> arr2[n];
    for (int i = 0; i < n+1; i++)
        cout << arr2[i] << endl;
    return 0;
}

#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int * arr = new int[n];
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100;
    }
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
    int * arr2 = new int[n+1];
    for (int i = 0; i < n; i++) {
        arr2[i] = arr[i];}
    cin >> arr2[n];
    for (int i = 0; i < n+1; i++)
        cout << arr2[i] << endl;
    return 0;
}

#include <iostream>
using namespace std;
int main() {
    srand(time(nullptr));
    int n;
    cin >> n;
    int *arr = new int[n];
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100;
    }
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
    int *arr2 = new int[n + 1];
    for (int i = 0; i < n; i++) {
        arr2[i] = arr[i];
    }
    cin >> arr2[n];
    return 0;
}

#include <iostream>
using namespace std;
int main() {
    int col, row;
    cin >> row >> col;
    int** mattr = new int*[row];
    for (int i=0; i<row; i++) {
        mattr[i]=new int[col];
    }
    for (int i=0; i<row; i++)
        for (int j=0; j<col; j++) {
            mattr[i][j]=rand()%100;
        }
    for (int i=0; i<row; i++) {
        for (int j=0; j<col; j++) {
            cout << mattr[i][j] << " ";
        }
        cout << endl;
    }
    int** mattr2 = new int*[row+1];
    for (int i=0; i<row+1; i++) {}
}

#include <iostream>
using namespace std;
int main()
{
    int row;
    cin>>row;
    int** matr = new int*[row];
    for (int i=0; i<row; i++)
        matr[i] = new int[i+1];
    for (int i=0; i<row; i++)
    {
        matr[i][0]=1;
        matr[i][i]=1;
    }
    for (int i=2; i<row; i++)
        for (int j=1; j<i; j++)
            matr[i][j]=matr[i-1][j-1]+matr[i-1][j];
    for (int i=0; i<row; i++)
    {
        for (int j=0; j<i+1; j++)
            cout<<matr[i][j]<<" ";
        cout<<endl;
    }
}

#include <iostream>
using namespace std;
int main() {
    int row;
    cin>>row;
    int* len= new int[row];
    for (int i=0; i<row; i++)
        cin>>len[i];
    int** matr = new int*[row];
    for (int i=0; i<row; i++) {
            matr[i]= new int[len[i]+1];
    }
    for (int i=0; i<row; i++) {
        matr[i][0]= len[i];
        for (int j=1; j<len[i]+1; j++)
            matr[i][j]= rand()%10;
    }
    for (int i=0; i<row; i++) {
        for (int j=1; j<matr[i][0]+1; j++)
            cout << matr[i][j] << " ";
        cout << endl;
    }
}

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int col, row, k;
    cin >> row >> col >> k;
    k = k-1;
    int** mattr = new int* [row];
    for (int i = 0; i < row; i++) {
        mattr[i] = new int[col];
    }
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++) {
            mattr[i][j] = rand() % 100;
        }
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++)
            cout << mattr[i][j] << ' ';
        cout << endl;
    }
    int** mattr2 = new int* [row - 1];
    for (int i = 0; i < row - 1; i++) {
        mattr2[i] = new int[col];
    }
    for (int i = 0; i < k; i++)
        for (int j = 0; j < col; j++) {
            mattr2[i][j] = mattr[i][j];
        }
    for (int i = k; i < row - 1; i++)
        for (int j = 0; j < col; j++) {
            mattr2[i][j] = mattr[i + 1][j];
        }
    cout << endl;
    for (int i = 0; i < row - 1; i++) {
        for (int j = 0; j < col; j++)
            cout << mattr2[i][j] << ' ';
        cout << endl;
    }
}

#include <iostream>
#include <string>
using namespace std;
struct Avto
{
    char name[60];
    char color[60];
    int number;
    Avto()
    {
        cin.getline(name,60);
        cin.getline(color,60);
        number = 864;

    }
};
int main()
{
    Avto a1;
    for (int i = 0; a1.name[i] != '\0'; i++)
        cout<<a1.name[i];
    cout<<endl;
    for (int j = 0; a1.color[j] != '\0'; j++)
        cout<<a1.color[j];
    cout<<endl<<a1.number<<endl;
}

#include <iostream>
#include <string>
using namespace std;
struct Avto
{
    char name[60];
    int number;
    int probeg;

    Avto()
    {
        cin.getline(name,60);
        number = 864;
        probeg = 10000;
    }
    void print() {
        cout<<"Марка:"<<name<<endl;
        cout<<"Номер:"<<number<<endl;
        cout<<"Пробег:"<<probeg<<endl;
    }
    int plusone()
    {
        return ++probeg;
    }
    void dobavka(int d) {
        probeg += d;
    }
};
int main()
{
    Avto a1;
    a1.print();
    a1.plusone();
    a1.dobavka(100);
    
} */

/*
git add .
git commit -m "fd"
git push
*/

// задание 2

// git pull
// gdkmllgdgkfld