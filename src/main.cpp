#include "../include/Connection.h"
#include "../include/Redis.h"

int main(){
    Connection connection;

    std::cout << "Server running... Press CTL + C to stop.\n";
    
    connection.start_tcp_domain();

    return 0;
}