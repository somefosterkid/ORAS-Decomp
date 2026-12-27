//@flags: O2
//! DllBattle:0x00003AC4 sub_DllBattle_00003AC4
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4EC0.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_00000188.h"
#include "proto/sub_DllBattle_000001A8.h"
#include "DllBattle/sub_DllBattle_00000368.h"

extern "C" void sub_DllBattle_00003AC4(Unk_DllBattle_vtable_000E4EC0 *object) {
    { int k0 = 0; int k1 = 0x118; sub_DllBattle_00000368(object->m_f0c, k0, k1);
    }{ Unk_main_vtable_005DE3BC **object2 = &object->m_f04; sub_DllBattle_00000188(object->m_ef0, 3, *object2);
    sub_DllBattle_000001A8(object->m_f0c, object->m_190->m_8fc, *object2); }
    return;
}
