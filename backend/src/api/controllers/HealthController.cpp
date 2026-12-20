// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#include "api/controllers/HealthController.hpp"

void HealthController::registerRoutes(
    httplib::Server& server)
{
    server.Get(
        "/health",
        [](const httplib::Request&,
           httplib::Response& res)
        {
            res.set_content(
                R"({"status":"ok"})",
                "application/json");
        });
}