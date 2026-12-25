//@flags: fpreg
//! DllBattle:0x00029DEC sub_DllBattle_00029DEC
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E52C4.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
extern "C" void sub_DllBattle_00000240(int id, int a, int b, int c);
extern "C" int sub_DllBattle_000003F8(int id, int a);
static __forceinline void Q(Unk_DllBattle_vtable_000E57E0 *p, int id, const int &c, const int &b) {
    if (!p->vf56()) sub_DllBattle_00000240(id, 0, b, c);
}
static __forceinline void P(Unk_DllBattle_vtable_000E57E0 *p, int id) { Q(p, id, 0, -1); }
extern "C" bool sub_DllBattle_00029DEC(Unk_DllBattle_vtable_000E52C4 *self, int step) {
    switch (step) {
    case 3:
        P(self->m_4, 0xD002C);
        break;
    case 5:
        if (!sub_DllBattle_000003F8(0xD002C, -1)) return true;
        break;
    }
    return false;
}
