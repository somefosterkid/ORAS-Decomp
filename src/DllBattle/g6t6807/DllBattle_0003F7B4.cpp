//@flags: fpregO2
//! DllBattle:0x0003F7B4 sub_DllBattle_0003F7B4
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
#include "proto/sub_DllBattle_0005BB9C.h"
#include "DllBattle/sub_DllBattle_0005EBD0.h"

extern "C" void sub_DllBattle_0003F7B4(Unk_DllBattle_vtable_000E57E0 *object) {
    if (data_DllBattle_00109364.m_64 != 0x1555) {
        data_DllBattle_00109364.m_64 = 0x1555;
    }
    Unk_DllBattle_Sub190 *sub190 = object->m_190;
    Unk_DllBattle_vtable_000E51EC *sub234 = &sub190->m_234; // needed for the match: the game keeps this pointer in a register
    sub190->m_234.m_c = 0;
    sub190->m_234.m_14 = 0;
    sub_DllBattle_0005BB9C(0);
    sub_DllBattle_0005EBD0(sub234->m_8, 1);
    sub190->m_5c.m_2c->vf4(0);
    sub190->m_5c.m_2c = 0;
    sub190->m_5c.m_37 = 0;
    sub_DllBattle_0005BB9C(0);
    sub_DllBattle_0005EBD0(sub190->m_5c.m_18, 1);
}
