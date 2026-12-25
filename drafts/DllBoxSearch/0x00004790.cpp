//! DllBoxSearch:0x00004790 sub_DllBoxSearch_00004790
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_0000491C.h"

extern "C" s32 sub_DllBoxSearch_00000190(void *layout, int b, int c, int d);
extern "C" s32 sub_DllBoxSearch_00000198(void *layout, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBoxSearch_000003A8(void *, int, int, int);
extern "C" s32 sub_DllBoxSearch_000003E8(void *, int, int);
extern "C" void sub_DllBoxSearch_00002594(Unk_DllBoxSearch_struct_0000491C *arg0, s32 a, s32 b);
extern "C" void sub_DllBoxSearch_0000491C(Unk_DllBoxSearch_struct_0000491C *arg0, s32 arg1);

static __forceinline void ShowEntry(Unk_DllBoxSearch_struct_0000491C *arg0, u8 index) {
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x120, 1);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x110, 0);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x127, 0);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x129, 0);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x123, 1);
    if (index != 0x19) {
        sub_DllBoxSearch_000003E8(arg0->m_4, 0, index);
        sub_DllBoxSearch_000003A8(arg0->m_4, 0, 0x123, 0x91);
        sub_DllBoxSearch_00000190(arg0->m_4, 0, 0x125, index + 0xB0);
        sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x125, 1);
    } else {
        sub_DllBoxSearch_00000190(arg0->m_4, 0, 0x123, 0x96);
        sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x125, 0);
    }
}

extern "C" void sub_DllBoxSearch_00004790(Unk_DllBoxSearch_struct_0000491C *arg0, u32 type, s32 value, u8 *data) {
    switch (type) {
    case 0:
    case 3:
    case 4:
        break;
    case 1:
        if (value != 0) {
            sub_DllBoxSearch_00002594(arg0, value - 1, data[5]);
        } else {
            sub_DllBoxSearch_00002594(arg0, 0x12, data[5]);
        }
        break;
    case 2:
        Unk_DllBoxSearch_struct_0000491C * arg0_in = arg0;
        if (value != 0) {
            sub_DllBoxSearch_00002594(arg0_in, data[4], value - 1);
        } else {
            sub_DllBoxSearch_00002594(arg0_in, data[4], 0x12);
        }
        break;
    case 5:
        sub_DllBoxSearch_0000491C(arg0, data[0xb]);
        break;
    case 6:
        {
            u8 index;
            index = (value != 0) ? value - 1 : 0x19;
            Unk_DllBoxSearch_struct_0000491C * arg0_in_2 = arg0;
            ShowEntry(arg0_in_2, index);
            break;
        }
    }
}
