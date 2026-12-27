
#include "OrderBook.h"
#include <iostream>

void OrderBook::addOrder(Order order) {

    if (order.type == OrderType::BUY) {
        buyOrders.push_back(order);
    }
    else {
        sellOrders.push_back(order);
    }

}

void OrderBook::displayOrders() const {

    std::cout << "\n===== BUY ORDERS =====\n";

    for (const Order& order : buyOrders) {
        std::cout << "ID: " << order.orderID
                  << " | Price: " << order.price
                  << " | Quantity: " << order.quantity
                  << std::endl;
    }

    std::cout << "\n===== SELL ORDERS =====\n";

    for (const Order& order : sellOrders) {
        std::cout << "ID: " << order.orderID
                  << " | Price: " << order.price
                  << " | Quantity: " << order.quantity
                  << std::endl;
    }

}
