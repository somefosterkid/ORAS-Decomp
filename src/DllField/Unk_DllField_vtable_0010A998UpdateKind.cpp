//@flags: fpreg
//~ DllField:0x000AEBA0 sub_DllField_000AEBA0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_PmnStateCalls.h"
#include "proto/sub_DllField_0007412C.h"
#include "proto/sub_DllField_00000BC8.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00074158.h"
#include "DllField/sub_DllField_000AEBA0.h"
#include "main/Unk_main_00407A74.h"

extern s32 data_DllField_000FA8B8[];

extern "C" void sub_DllField_000AEBA0(Unk_DllField_vtable_0010A998 *menu) {
    if (menu->m_1c4 == 0) {
        return;
    }
    u32 got = sub_DllField_00004FE0(menu->m_110);
    u16 last = menu->m_1c0;
    u32 kind = got;
    if (last == got) {
        return;
    }
    if (last != 0xFF) {
        s32 anim = data_DllField_000FA8B8[last];
        if (sub_DllField_000016F0(menu->m_98[0].m_0, anim) != 0) {
            sub_DllField_00003990(menu->m_98[0].m_0, anim);
        }
    }
    sub_DllField_00074630(menu, 0, data_DllField_000FA8B8[kind], 1);
    sub_DllField_0007412C(menu, 0, 0xF6, 1);
    u8 area = sub_DllField_00003A40(menu->m_110);
    if (area == 3 || area == 4 || area == 5 || area == 6 || area == 7 || area == 8 || area == 9 || area == 10) {
        if (kind <= 3) {
            sub_DllField_00074158(menu, 0, 0x10A, 0x43);
            sub_DllField_0007412C(menu, 0, 0x107, 1);
            if (sub_DllField_00000BC8(0x6006D, -1) == 0) {
                sub_DllField_00000328(0x6006D, 0, -1, 0);
            }
        } else if (kind == 4) {
            sub_DllField_00074158(menu, 0, 0x10A, 0x44);
            sub_DllField_0007412C(menu, 0, 0x107, 1);
            if (sub_DllField_00000BC8(0x6006D, -1) == 0) {
                sub_DllField_00000328(0x6006D, 0, -1, 0);
            }
        } else {
            sub_DllField_0007412C(menu, 0, 0x107, 0);
        }
    } else {
        sub_DllField_0007412C(menu, 0, 0x107, 0);
    }
    menu->m_1c0 = kind;
}
