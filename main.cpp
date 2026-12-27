#include <iostream>
#include "Order.h"

using namespace std;

int main()
{
   Order order1 = {

     1,
     OrderType::BUY,
     100.00,
     10


   };


   Order order2 = {

    2,
    OrderType::SELL,
    105.00,
    5

   };


   Order order3 = {

    3,
    OrderType::SELL,
    102.00,
    20



   };

    //printing of order1
   std::cout << "Order ID: " << order1.orderID << std::endl;
   std::cout << "Price: " << order1.price << std::endl;
   std::cout << "Quantity: " << order1.quantity << "\n\n";



    //printing order3
    std::cout << "Order ID: " << order3.orderID << std::endl;
    std::cout << "Price: " << order3.price << std::endl;
    std::cout << "Quantity: " << order3.quantity << std::endl;

    return 0;
}
