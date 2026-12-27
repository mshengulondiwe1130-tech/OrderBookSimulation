#ifndef ORDERBOOK_H_INCLUDED
#define ORDERBOOK_H_INCLUDED


#include "Order.h"
#include <vector>

class OrderBook {

private:

    std::vector<Order> buyOrders;
    std::vector<Order> sellOrders;


public:

    void addOrder(Order order);
    void displayOrders() const;


};




#endif // ORDERBOOK_H_INCLUDED
