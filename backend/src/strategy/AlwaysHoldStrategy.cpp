// free signals: https://194-242-56-10.sslip.io/m/gh
#include "strategy/AlwaysHoldStrategy.hpp"

Signal AlwaysHoldStrategy::onCandle(const Candle&)
{
    return Signal::Hold;
}