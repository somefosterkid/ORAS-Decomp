//! DllPssCharaMenu:0x00000C60 sub_DllPssCharaMenu_00000C60
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC_4.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000240.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000258.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000260.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000268.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000270.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000001D0.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000022CC.h"
static __forceinline s32 Check(Unk_main_FieldHolder *root, Unk_main_Heap * id) {
    return sub_DllPssCharaMenu_00000268(root->m_1c.m_00, id);
}

extern "C" void sub_DllPssCharaMenu_00000C60(Unk_DllPssCharaMenu_vtable_000042BC *object) {
    s32 msg;

    if (!(sub_DllPssCharaMenu_00000240() != 0)) {
        sub_DllPssCharaMenu_000022CC(object, 0x14F);
        object->m_8 = 6;
        if (object->m_c != 0) {
            sub_DllPssCharaMenu_000001D0(object->m_c, 0);
        }
    } else {
        if (sub_DllPssCharaMenu_00000258(object->m_2c) != 0) {
            if (Check(sub_DllPssCharaMenu_00000260(), object->m_10.field_4) != 0) {
                object->m_4->m_1c = 5;
                object->m_28 = 1;
            } else {
                object->m_8 = 6;
                if (object->m_c != 0) {
                    sub_DllPssCharaMenu_000001D0(object->m_c, 0);
                }
                if (sub_DllPssCharaMenu_00000270(sub_DllPssCharaMenu_00000260()->m_1c.m_00) != 0) {
                    msg = 0xAA;
                } else {
                    msg = 0xA8;
                }
                sub_DllPssCharaMenu_000022CC(object, msg);
            }
        }
    }
}
