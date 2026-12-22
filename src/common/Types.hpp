#pragma once

#include <cstdint>

using OrderId = uint64_t;
using Price = int64_t;
using Quantity = uint32_t;

enum class Side : std::uint8_t {
    Buy,
    Sell
};

enum class OrderType : std::uint8_t {
    Limit,
    Market
};