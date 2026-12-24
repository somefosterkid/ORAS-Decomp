//! DllField:0x0004EF6C sub_DllField_0004EF6C
#include "types.h"
#include "Unk_Rec8_DllField_00000860.h"
extern "C" {
s32 sub_DllField_00000860(s32 *);
s32 sub_DllField_00000808(s32 *);
s32 sub_DllField_00002690(s32 *);
s32 sub_DllField_00000828(s32 *);
}
extern "C" u32 sub_DllField_0004EF6C(void) {
    Unk_Rec8_DllField_00000860 rec_0;
    sub_DllField_00000860((s32 *)&rec_0);
    sub_DllField_00000808((s32 *)&rec_0);
    s64 r = sub_DllField_00002690((s32 *)&rec_0) + (s64)1;
    sub_DllField_00000828((s32 *)&rec_0);
    return (u32)r;
}
