#pragma once

#include "../common/Types.hpp"

class Order {
    public:
        OrderId id;
        Side side;
        Price price;
        Quantity remainingQuantity;
};