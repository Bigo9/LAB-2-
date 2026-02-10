#include <iostream>
using namespace std;

int main() 

{

    int people;
    int slices;
    int eat;
    int total;
    int pizza;
    int left;

 cout << "How many people are attending the party? ";
 cin >> people;
cout << "How many slices are in a pizza? ";
 cin >> slices;

    cout << "How many slices will each person eat? ";
    cin >> eat;
      total = people * eat;

    pizza = total / slices;

    if  (total % slices != 0)
        pizza = pizza + 1;

    left = (pizza * slices) - total;

    cout << "You will need to order " << pizza << " pizzas." << endl;
    cout << "There will be " << left << " leftover slices." << endl;

    return 0;
}