#pragma once

#include "Order.hpp"
#include "../common/Types.hpp"
#include <vector>

class PriceLevel {
    private:
        Price price;
        Quantity totalQuantity;
        std::vector<Order> orders;
};