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

extern "C" void sub_DllPssCharaMenu_00000C60(Unk_DllPssCharaMenu_vtable_000042BC *arg0) {
    s32 var_r1;
    PssCharaMenuSub *temp_r0;
    PssCharaMenuSub *temp_r0_2;

    if (!(sub_DllPssCharaMenu_00000240() != 0)) {
        sub_DllPssCharaMenu_000022CC(arg0, 0x14F);
        temp_r0_2 = arg0->m_c;
        arg0->m_8 = 6;
        if (temp_r0_2 != 0) {
            sub_DllPssCharaMenu_000001D0(temp_r0_2, 0);
        }
    } else {
        if (sub_DllPssCharaMenu_00000258(arg0->m_2c) != 0) {
            if (Check(sub_DllPssCharaMenu_00000260(), arg0->m_10.field_4) != 0) {
                arg0->m_4->m_1c = 5;
                arg0->m_28 = 1;
            } else {
                temp_r0 = arg0->m_c;
                arg0->m_8 = 6;
                if (temp_r0 != 0) {
                    sub_DllPssCharaMenu_000001D0(temp_r0, 0);
                }
                if (sub_DllPssCharaMenu_00000270(sub_DllPssCharaMenu_00000260()->m_1c.m_00) != 0) {
                    var_r1 = 0xAA;
                } else {
                    var_r1 = 0xA8;
                }
                sub_DllPssCharaMenu_000022CC(arg0, var_r1);
            }
        }
    }
}
