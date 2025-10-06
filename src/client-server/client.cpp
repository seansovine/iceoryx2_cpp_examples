#include <spdlog/spdlog.h>
#include <subprocess.h>

#include <util/helpers.h>

// WIP! TODO: Wait on a signal from server that it is ready, then request data.

int main() {
    const char *command_line[] = {"build/Debug/client-server_server", NULL};
    struct subprocess_s subprocess;
    int result = subprocess_create(command_line, 0, &subprocess);
    if (0 != result) {
        spdlog::error("Failed to launch server process. Return code: {:d}", result);
        return 1;
    }
    spdlog::info("Server launched successfully!");

    FILE *p_stdout = subprocess_stdout(&subprocess);
    char msg_buf[32];
    std::string msg{};

    char *endptr = fgets(msg_buf, 32, p_stdout);
    while (endptr == &msg_buf[0]) {
        msg += msg_buf;
        endptr = fgets(msg_buf, 32, p_stdout);
    }
    util::trim_right(msg);

    spdlog::info("Process output: {}", msg);
    spdlog::info("All process output was read!");

    return 0;
}
