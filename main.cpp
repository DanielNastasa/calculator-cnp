#include <iostream>
using namespace std;
int main(){
    int x;
    int y;
    char op;
   cout << "Introduceti primul numar: ";
   cin >> x;
   cout << "Introduceti al doilea numar: ";
   cin >> y;
   cout << "Introduceti operatia de realizat (+ - * /): ";
   cin >> op;
   cout << "Rezultatul calculului este: ";
   if(op == '+') cout << x + y;
   else if (op == '-') cout << x - y;
   else if (op == '*') cout << x * y;
   else if (op == '/') cout << x / y;
   else cout << "Operatie invalida";
   return 0;
