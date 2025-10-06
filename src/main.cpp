// Test that we can call iceoryx2 functions, to start.

#include <iox2/iceoryx2.hpp>
#include <spdlog/spdlog.h>

constexpr iox::units::Duration CYCLE_TIME = iox::units::Duration::fromSeconds(1);

int main() {
    spdlog::info("Starting iceoryx2 test program!");

    using namespace iox2;
    set_log_level_from_env_or(LogLevel::Info);
    auto node = NodeBuilder().create<ServiceType::Ipc>().expect("successful node creation");

    spdlog::info("Successfully initialized iceoryx2 node!");

    return 0;
}
