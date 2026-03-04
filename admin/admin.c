#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include <stdbool.h>

#include "src/include/file.h"
#include "src/include/menu.h"
#include "src/include/accountcreate.h"
#include "src/include/account.h"

void adminlogin() {
    int adminUserCheck;
    int adminPassCheck;

    printf("Admin user: ");
    scanf("%s", adminUserCheck);
    printf("Admin Password: ");
    scanf("%s", adminPassCheck);

    //Add file support for admin info
}