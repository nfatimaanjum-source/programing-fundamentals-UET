#include <iostream>
using namespace std;
main()
 {
    int n, num;
    float p1 = 0, p2 = 0, p3 = 0, p4 = 0, p5 = 0;
    
    cout << "Enter count of numbers: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> num;
        if (num < 200) 
        {p1++;
        }
        else if (num < 400) 
        {p2++;
        }
        else if (num < 600) 
        {
            p3++;
        }
        else if (num < 800) 
        {p4++;
        }
        else 
        {p5++;
        }
    }

    cout << fixed << setprecision(2);
    cout << (p1 / n) * 100 << "%" << endl;
    cout << (p2 / n) * 100 << "%" << endl;
    cout << (p3 / n) * 100 << "%" << endl;
    cout << (p4 / n) * 100 << "%" << endl;
    cout << (p5 / n) * 100 << "%" << endl;
}
