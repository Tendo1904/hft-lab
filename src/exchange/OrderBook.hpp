#pragma once

#include "OrderLocation.hpp"
#include "PriceLevel.hpp"
#include <map>
#include <unordered_map>

class OrderBook {
    private:
        std::map bids;
        std::map asks;
        std::unordered_map orderIndex;
}