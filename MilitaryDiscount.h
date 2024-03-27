//
// Created by shashank mangalapally on 27/03/24.
//

#ifndef BUSTICKETINGSYSTEM_MILITARYDISCOUNT_H
#define BUSTICKETINGSYSTEM_MILITARYDISCOUNT_H

#include "Discount.h"
#include "OnlineDiscount.h"

class MilitaryDiscount : public Discount {
public:
    double applyDiscount(double price) const override;
};



#endif //BUSTICKETINGSYSTEM_MILITARYDISCOUNT_H
