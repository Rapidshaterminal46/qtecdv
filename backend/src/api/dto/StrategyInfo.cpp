// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#include "api/dto/StrategyInfo.hpp"

nlohmann::json StrategyInfo::toJson() const
{
    return {
        {"name", name},
        {"category", category},
        {"description", description},
        {"parameters", parameters}
    };
}