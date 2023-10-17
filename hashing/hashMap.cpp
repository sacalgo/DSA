#include<iostream>
#include<string>
#include "hashMap.h"
using namespace std;

int main(){
  
    HashTable<int>price_menu;
    price_menu.insert("Burger",120);
    price_menu.insert("Pepsi",20);
    price_menu.insert("BurgerPizza",150);
    price_menu.insert("Noodles",25);
    price_menu.insert("Coke",120);
    price_menu.insert("Mazza", 45);
    price_menu.insert("Fizz", 15);
    price_menu.insert("pizz", 56);
    price_menu.insert("FriedRice", 60);

    price_menu.print();
    
    // int *price=price_menu.search("Noodles");
    // if(price==NULL){ 
    //     cout<<"Not Found"<<endl;
    // }else{
    //     cout<<"Price is "<<*price<<endl;
    // }
    // price_menu.erase("Fizz");
    //  price_menu.print();
    


    //Map
    //insert
    price_menu["Dosa"]=60;
    //update
    price_menu["Dosa"]+=10;
    //Search
    cout<<price_menu["Dosa"]<<endl;
    price_menu.print();






    return 0;
}