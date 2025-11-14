#include <iostream>
#include <ctime>
#include <unistd.h>

using namespace std;

int main() {
    while (true) {
        time_t now = time(0);

        tm *local = localtime(&now);

        tm *utc = gmtime(&now);

        if (local->tm_min % 5 == 0 && local->tm_sec == 0) {
            cout << "Local: "
                 << local->tm_hour << ":"
                 << local->tm_min << ":"
                 << local->tm_sec << endl;

            cout << "UTC:   "
                 << utc->tm_hour << ":"
                 << utc->tm_min << ":"
                 << utc->tm_sec << endl;

            cout << "--------------------" << endl;
        }

        sleep(1);
    }

    return 0;
}