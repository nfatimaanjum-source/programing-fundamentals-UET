#include <iostream>
usin namespace std;
main()
{
int age, toyPrice;
    float machinePrice ;
    float totalMoney = 0;
    float currentGift = 10.00;
    int toysCount = 0;
    cout<<"enter lillys age (1-77):";
    cin >> age
    cout<<"enter machine price (1-10000):";
    cin >> machinePrice 
    cout<<"enter toy price (1-40):";
    cin >> toyPrice;



    for (int i = 1; i <= age; i++) {
        if (i % 2 == 0) {
            totalMoney += (currentGift - 1); 
            currentGift += 10.00;
        } else {
            toysCount++;
        }
    }

    totalMoney += (toysCount * toyPrice);

    if (totalMoney >= machinePrice)
        cout << "Yes! " << totalMoney - machinePrice << endl;
    else
        cout << "No! " << machinePrice - totalMoney << endl;
}
