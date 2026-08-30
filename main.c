#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// These are the special libraries that speak to the PS3 hardware
#include <sysutil/video.h>
#include <rsx/rsx.h>
#include <io/pad.h>

int main(int argc, char* argv[]) {
    // 1. Tell the PS3 to turn on its graphics engine
    XVideoInit();
    
    // 2. Tell the PS3 to connect your wireless controllers
    ioPadInit(7); 

    printf("****************************************\n");
    printf("  SUCCESS! My Custom PS3 App is Running! \n");
    printf("****************************************\n");
    
    // 3. Keep the app open until you press a button
    padInfo pad_info;
    padData pad_data;
    
    while(1) {
        ioPadGetInfo(&pad_info);
        if(pad_info.status) {
            ioPadGetData(0, &pad_data);
            // If you press the START or CROSS button, exit to the PS3 home menu
            if(pad_data.BTN_START || pad_data.BTN_CROSS) {
                break;
            }
        }
    }

    // 4. Clean up the hardware memory before closing
    ioPadEnd();
    return 0;
}
