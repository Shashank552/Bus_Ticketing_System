//
// Created by shashank mangalapally on 27/03/24.
//

#ifndef BUSTICKETINGSYSTEM_ONLINEDISCOUNT_H
#define BUSTICKETINGSYSTEM_ONLINEDISCOUNT_H

#include "Discount.h"

class OnlineDiscount : public Discount {
    public:
        double applyDiscount(double price) const override;
    };


#endif //BUSTICKETINGSYSTEM_ONLINEDISCOUNT_H
