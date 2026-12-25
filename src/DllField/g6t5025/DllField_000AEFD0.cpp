//! DllField:0x000AEFD0 sub_DllField_000AEFD0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_000AEFD0.h"
#include "DllField/sub_DllField_000AEBA0.h"
#include "DllField/sub_DllField_00072460.h"
#include "DllField/sub_DllField_00000728.h"
#include "DllField/sub_DllField_00003B18.h"
#include "DllField/sub_DllField_00071CF4.h"
#include "DllField/sub_DllField_00071E78.h"
#include "DllField/sub_DllField_000721C8.h"
#include "DllField/Unk_DllField_PmnStateCalls.h"
#include "main/Unk_main_00407A74.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/sub_DllField_00098778.h"
#include "glob/Unk_data_DllField_000FA7D4.h"
extern "C" void sub_DllField_000AEFD0(Unk_DllField_vtable_0010A998 *self) {
    s32 left;
    s32 kind;
    u32 next;
    Unk_main_00407A74_Rec *rec;
    Unk_DllField_Obj65 *part;
    Unk_DllField_vtable_0010A998 *menu = self;  // needed for the match
    sub_DllField_000AEBA0(self);
    if (self->m_1cc != 0) {
        left = self->m_1cc - 1;
        self->m_1cc = left;
        if (left == 0) {
            sub_DllField_00072460(self);
            menu->vf4(0xB);
            if (menu->m_c0 != 0) {
                if (sub_DllField_00000728(menu->m_c0) != 0) {
                    sub_DllField_00003B18(menu->m_c0);
                }
            }
        }
    }
    switch (menu->m_1bc) {
    case 0:
        return;
    case 1:
        if (sub_DllField_00071CF4(menu) == 0) {
            sub_DllField_00071E78(menu, 1);
            sub_DllField_000721C8(menu, 0);
            menu->m_1bc = menu->m_1bc + 1;
            menu->m_1c4 = 1;
        case 2:
            if (menu->m_205 == 1) {
                kind = sub_DllField_00003A40(menu->m_110);
                if (kind == 0xFF) {
                    kind = 0x10;
                }
                if ((data_DllField_000FA7D4[kind].m_2 != 0) && (data_DllField_000FA7D4[kind].m_2 != 4)) {
                    sub_DllField_0007412C(menu, 0, 0x1D, 1);
                }
                next = 0;
                menu->m_205 = 0U;
                menu->m_1bc = next;
                return;
            }
        }
        break;
    case 3:
        if (sub_DllField_00071CF4(menu) == 0) {
            rec = sub_DllField_00003A68(menu->m_110);
            part = menu->m_e8->m_1d4;
            sub_DllField_00098778(part, 1, rec->m_id, rec->m_2);
            part->Set65(1);
            next = 4;
            menu->m_1bc = next;
            return;
        }
        break;
    case 4:
        break;
    }
}
