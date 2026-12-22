#pragma once

#include "Order.hpp"
#include "../common/Types.hpp"
#include <vector>

using OrderIterator = std::vector<Order>::iterator;

class OrderLocation {
    public:
        Side side;
        Price price;
        OrderIterator iterator;
};