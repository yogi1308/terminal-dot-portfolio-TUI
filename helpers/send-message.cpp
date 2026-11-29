#include <cerrno>
#include <string>
#include <vector>
#include <sys/wait.h>
#include <unistd.h>

bool send_message(std::string name, std::string email, std::string message) {
    std::vector<std::string> args = {
        "curl",
        "--silent",
        "--output", "/dev/null",
        "-H", "Referer: https://yogi-portfolio.eastus.cloudapp.azure.com",
        "--data-urlencode", "name=" + name,
        "--data-urlencode", "email=" + email,
        "--data-urlencode", "message=" + message,
        "https://formspree.io/f/xkoooazy"
    };

    std::vector<char*> argv;
    for (auto& arg : args)
        argv.push_back(arg.data());
    argv.push_back(nullptr);

    pid_t pid = fork();
    if (pid < 0)
        return false;

    if (pid == 0) {
        execvp(argv[0], argv.data());
        _exit(127);
    }

    int status;
    pid_t waited;
    do {
        waited = waitpid(pid, &status, 0);
    } while (waited < 0 && errno == EINTR);

    return waited == pid && WIFEXITED(status) && WEXITSTATUS(status) == 0;
}
