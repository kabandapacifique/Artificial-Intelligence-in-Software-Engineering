#include <stdio.h>

#define DEBUG_LOG(condition, message) if (condition) printf(message)

int main(void)
{
    int debug_enabled = 1;

    if (debug_enabled)
        DEBUG_LOG(debug_enabled, "Debugging is enabled\n");
    else
        printf("Debugging is disabled\n");

    return 0;
}
