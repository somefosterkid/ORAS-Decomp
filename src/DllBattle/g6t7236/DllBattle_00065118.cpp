//! DllBattle:0x00065118 sub_DllBattle_00065118
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_0007180C.h"
#include "proto/sub_DllBattle_000715CC.h"
#include "proto/sub_DllBattle_000655BC.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00071748.h"
#include "DllBattle/sub_DllBattle_000716F0.h"
#include "DllBattle/sub_DllBattle_000654BC.h"
#include "DllBattle/sub_DllBattle_0009022C.h"

extern "C" u8 sub_DllBattle_00065118(void *flow, Unk_DllBattle_struct_00005E64_A1 *object, Unk_DllBattle_struct_00005E64_A1 *object2, u8 value, s32 value2)
{
    s32 value3;
    s8 value4;
    s8 value5;
    u8 value6;
    s32 value7;
    u8 result;

    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, object->m_19);
    sub_DllBattle_0007180C(4, object2->m_19);
    s32 value8 = value2; // needed for the match
    sub_DllBattle_0007180C(0x15, value8);
    sub_DllBattle_0007180C(0x16, value);
    sub_DllBattle_00071748(0x4C, 0);
    sub_DllBattle_00071748(0x4D, 0);
    sub_DllBattle_00071748(0x39, 0xE);
    sub_DllBattle_00071748(0x17, 0x12);
    sub_DllBattle_0009022C(object2);
    sub_DllBattle_000716F0(flow, 0x44);
    if (sub_DllBattle_00071668(0x4C) != 0) {
        value7 = 1;
    } else {
        value7 = 0;
    }
    if (sub_DllBattle_00071668(0x4D) != 0) {
        value3 = 1;
    } else {
        value3 = 0;
    }
    value4 = sub_DllBattle_00071668(0x17);
    value5 = value4;
    value6 = value5;
    u8 value9;
    value9 = value6; // needed for the match
    result = sub_DllBattle_00071668(0x39);
    sub_DllBattle_000715CC();
    if (value3 == 0) {
        if (result == 0xE) {
            result = sub_DllBattle_000655BC(value, value2);
        }
        if (value9 != 0x12) {
            result = sub_DllBattle_000654BC(result, sub_DllBattle_000655BC(value9, value2));
        }
        if ((result == 0) && (value7 != 0)) {
            return 7U;
        }
        return result;
    }
    return 7U;
}
