//@flags: fpreg
//! 0x004159B4 sub_main_004159B4
#include "types.h"
#include "proto/sub_main_00415BA0.h"
#include "main/sub_main_00413414.h"
#include "main/Unk_Obj_0062F864.h"

static __forceinline int Call1(u32 a1, int a2, int a3) { return sub_main_00415BA0(0, a1, a2, a3, 0x2a000, 0); }

extern "C" int sub_main_004159B4(int value)
{
    int value2;
    int count;
    s64 value3;
    s64 value4;
    s64 value5;
    int value6 = value;  // needed for the match
    count = 0;
    u32 value7;
    if (value6 != 0) {
        if (value6 == 1) {
            value3 = sub_main_00413414(1,0);
            value7 = (u32)((u64)value3 >> 0x20);
            int value8 = (int)value3;
            {  // needed for the match
                s32 value9 = 0x3e000;
                count = sub_main_00415BA0(1, value7, value8, value7, value9, 0);
            }
        }
        return count;
    }
    {  // needed for the match
        int k1 = 0;
        value3 = sub_main_00413414(0,k1);
    }
    value4 = sub_main_00413414(0,1);
    value5 = value4;
    value7 = (u32)((u64)value5 >> 0x20);
    u32 value10 = value7;  // needed for the match
    count = Call1(value10, (int)value3, (int)((u64)value3 >> 0x20));
    value2 = data_0062F864->Unk_v10();
    if (value2 != 0) {
        s64 value11 = value5;  // needed for the match
        value2 = sub_main_00415BA0(0,1,(int)value11,value7,0x14000,1);
        if (value2 < count) {
            int value12 = value2;  // needed for the match
            int value13 = value12;  // needed for the match
            count = value13;
        }
    }
    return count;
}

