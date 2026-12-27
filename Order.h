#ifndef ORDER_H_INCLUDED
#define ORDER_H_INCLUDED


enum class OrderType{

    BUY,
    SELL

};


struct Order{

    int orderID;
    OrderType type;
    double price;
    int quantity;



};













#endif // ORDER_H_INCLUDED
