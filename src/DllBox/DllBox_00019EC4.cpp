//@flags: fpreg
//! DllBox:0x00019EC4 sub_DllBox_00019EC4
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/sub_DllBox_000006E0.h"
#include "DllBox/Unk_DllBox_g6t4596.h"
#include "DllBox/sub_DllBox_000001B8.h"

extern u32 data_DllBox_00020550[0x40];
extern u32 data_DllBox_00020FE4[6];

extern "C" void sub_DllBox_00019EC4(Unk_DllBox_struct_0000CE78 *object, Unk_sub_DllBox_00012938_Arg0 *box, s32 value, s32 value2) {
    u32 value3;
    u32 index;
    Unk_DllBox_PaneEntry_00012938 *paneEntry = sub_DllBox_00012938(box, 4);
    index = 0;
    int kHeld1E = 0x1E;
    Unk_DllBox_struct_0000CE78 *object2 = object; // needed for the match
    do {
        Unk_DllBox_Slot14 *slot14 = &object->m_458[paneEntry[index].m_4];
        if (object2->m_14->Slot0C(paneEntry[index].m_4) == 0) {
            sub_DllBox_000006E0(object2->m_14, paneEntry[index].m_4);
        }
        index += 1;
        slot14->m_10 = 0;
        slot14->m_11 = 0;
    } while (index < kHeld1E);
    switch (value) {
    case 7:
        value3 = 0x78;
        break;
    case 15:
        value3 = 0x99;
        break;
    default:
        value3 = 0x10B;
        break;
    case 23:
        value3 = 0xCA;
        break;
    }
    sub_DllBox_000001B8(object2->m_4, 2, value3, 0U);
    s32 index2 = 0;
    Unk_DllBox_struct_0000CE78 *object3 = object2; // needed for the match
    do {
        sub_DllBox_000001B8(object3->m_4, 2, data_DllBox_00020550[index2], 1U);
        index2 += 1;
    } while (index2 < 0x40U);
    if (value2 == 3) {
        s32 index3 = 0;
        do {
            sub_DllBox_000001B8(object3->m_4, 2, data_DllBox_00020FE4[index3], 0U);
            index3 += 1;
        } while (index3 < 2);
        return;
    }
    if (value2 != 0) {
        u32 index4 = 0;
        do {
            sub_DllBox_000001B8(object3->m_4, 2, data_DllBox_00020FE4[index4], 0U);
            index4 += 1;
        } while (index4 < 6U);
    }
}
