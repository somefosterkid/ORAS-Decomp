//! 0x004FF600 sub_main_004FF600
#include "types.h"
#include "main/sub_main_00133150.h"
#include "main/sub_main_00303F80.h"
#include "proto/sub_main_0010018C.h"

extern u8 data_0066E1CC[];
extern u8 data_002DDAE0[];
extern s32 data_0066E1E4;
extern u8 data_001FBD1C[];
extern u8 data_00100000[];

extern "C" s32 sub_main_004FF600(void) {
    void * ptr = data_0066E1CC;  // needed for the match
    sub_main_0010018C(ptr, data_002DDAE0, 0xc, 2);
    data_0066E1E4 = 0;
    s32 * ptr2 = &data_0066E1E4;  // needed for the match
    sub_main_00133150(ptr2);
    s32 * ptr3 = &data_0066E1E4;  // needed for the match
    return sub_main_00303F80(ptr3, data_001FBD1C, data_00100000);
}
