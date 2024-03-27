//
// Created by shashank mangalapally on 27/03/24.
//

#ifndef BUSTICKETINGSYSTEM_DISCOUNT_H
#define BUSTICKETINGSYSTEM_DISCOUNT_H


class Discount {
public:
    virtual double applyDiscount(double price) const = 0;
};


#endif //BUSTICKETINGSYSTEM_DISCOUNT_H
