#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800A93A0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80064BD0(void);

s32 func_800A9350(u32 devAddr, u32 *data) ;
                          
                  
     
                                                    
             
 

s32 func_80064BF0(u32 devAddr, u32 data) {
    if (func_80064BD0()) {
        return -1;
    }
    *(volatile u32 *)(devAddr | 0xA0000000) = data;
    return 0;
}

