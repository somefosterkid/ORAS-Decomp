//@flags: fpreg
//! DllBattle:0x0002BE70 sub_DllBattle_0002BE70
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5348.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_00000A58.h"
extern "C" u32 sub_DllBattle_00000740(Unk_main_vtable_005DE89C *p);
extern "C" u32 sub_DllBattle_000009B8(Unk_main_vtable_005DE89C *p);
extern "C" void sub_DllBattle_00000A48(u32 a, u32 b);
extern "C" u32 sub_DllBattle_00000A50(u8 level);
extern "C" void sub_DllBattle_00063F7C(Unk_DllBattle_PokeParam *p);
static __forceinline void Q(Unk_DllBattle_vtable_000E57E0 *p, int id, const int &c, const int &b) {
    if (!p->vf56()) sub_DllBattle_00000240(id, 0, b, c);
}
static __forceinline void P(Unk_DllBattle_vtable_000E57E0 *p, int id) { Q(p, id, 0, -1); }
extern "C" void sub_DllBattle_0002BE70(Unk_DllBattle_vtable_000E5348 *self) {
    sub_DllBattle_00063F7C(self->m_c);
    Unk_main_vtable_005DE89C *core = self->m_c->GetCore();
    u32 level = sub_DllBattle_0007A934(self->m_c, 0xF);
    u32 form = sub_DllBattle_000009B8(core);
    sub_DllBattle_00000A48(sub_DllBattle_00000740(core), form);
    u32 base = sub_DllBattle_00000A50(level);
    u32 next = sub_DllBattle_00000A50(level + 1);
    s32 diff = sub_DllBattle_0007A934(self->m_c, 0x13) - base;
    self->m_58 = sub_DllBattle_00000A58(0x64 * diff, next - base);
    if (diff != 0 && self->m_58 == 0) self->m_58 = 1;
    self->m_64 = 1;
    P(self->m_4, 0xD001B);
    self->m_68 = 0xA;
}
