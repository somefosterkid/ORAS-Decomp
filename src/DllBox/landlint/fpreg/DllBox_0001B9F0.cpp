//@flags: fpreg
//! DllBox:0x0001B9F0 sub_DllBox_0001B9F0
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_struct_0000E0C4_A1.h"
#include "DllBox/sub_DllBox_00000708.h"
#include "DllBox/sub_DllBox_000132B4.h"
#include "proto/sub_DllBox_00000180.h"

static inline void TwinHeld(Unk_DllBox_struct_0000CE78 *self, u16 value, int kHeld)
{
    sub_DllBox_00000708(self->m_4,2,0x24b,0x7b,value,2,0,0,kHeld);
    return;
}

extern "C" void sub_DllBox_0001B9F0(Unk_DllBox_struct_0000CE78 *self, Unk_DllBox_struct_0000E0C4_A1 *held, void *ptr, void *poke)
{
    int t4;
    u32 i;
    u32 i2;
    u16 value = 0;
    u32 value2 = held->m_4f5;
    u32 value3 = held->m_4f4;
    u8 count = held->m_4f6;
    if (value2 == 0xfe || value2 == 0xfd) {
        t4 = 2;
    } else {
        t4 = 6;
    }
    u8 count2 = held->m_4f7;
    u16 value4 = t4;
    if (value2 == 0xfe) {
        value2 = 0;
        value3 = value3 + 0x1e;
    } else if (value2 == 0xfd) {
        value2 = 0xff;
    }
    for (i2 = 0; i2 < count2; i2 = i2 + 1) {
        for (i = 0; i < count; i = i + 1) {
            sub_DllBox_000132B4(ptr,poke,value2,i2 * value4 + value3 + i);
            if ((sub_DllBox_00000180(poke)) == 0) {
                value = value + 1;
            }
        }
    }
    TwinHeld(self, value, 1);
}
