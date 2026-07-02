#include <iostream>
#include "clsLoginScreen.h"
#include "clsUtil.h"
int main()
{
    system("color 10");
     while(true)
     {
         if (!clsLoginScreen::ShowLoginScreen())
         {
             break;
         }
     }
    return 0;
}