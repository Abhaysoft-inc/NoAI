#include <iostream>
#include <fstream>
#include <string>

const char *HOSTS_PATH = "C:\\Windows\\System32\\drivers\\etc\\hosts";

bool blockDomain(const std::string &domain)
{

    std::ofstream hostsFile(HOSTS_PATH, std::ios::app);

    if (!hostsFile.is_open())
    {
        std::cerr << "Error: Run as Administrator\n";
        return false;
    }

    hostsFile << "127.0.0.1 " << domain << "\n";
    return true;
}

int main(int argc, char *argv[])
{

    // argc is no. of arguments

    if (argc < 3)
    {
        std::cout << "Usage: AIBlocker add <domain>\n";
        return 1;
    }

    std::string command = argv[1];
    std::string domain = argv[2];

    // std::cout << "Command " << command << "\n";
    // std::cout << "Domain " << domain << "\n";

    if (command == "add")
    {
        if (blockDomain(domain))
        {
            std::cout << "Blocked: " << domain << "\n";
        }
    }
    else
    {
        std::cout << "Unknown Command \n";
    }

    return 0;
}