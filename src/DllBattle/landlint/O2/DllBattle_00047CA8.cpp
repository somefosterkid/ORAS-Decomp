//@flags: O2
//! DllBattle:0x00047CA8 sub_DllBattle_00047CA8 //@flags: O2
#include "types.h"
#include "DllBattle/StateTrace.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
extern "C" void sub_DllBattle_0005D7B0(Unk_DllBattle_Sub190 *p, u8 i);
static __forceinline void Show(Unk_DllBattle_Sub190 *p, u8 i) {
    sub_DllBattle_0005D7B0(p, i);
}
static __forceinline Unk_DllBattle_Obj *Get(Unk_DllBattle_Sub190 *p, u8 i) {
    return p->m_8e4[i];
}
extern "C" void sub_DllBattle_00047CA8(Unk_DllBattle_vtable_000E57E0 *self, u32 i) {
    if (data_DllBattle_00109364.m_step != 0x17E7) {
        data_DllBattle_00109364.m_step = 0x17E7;
    }
    Show(self->m_190, i);
    Unk_DllBattle_Obj *o = Get(self->m_190, i);
    if (o != 0) {
        o->vf5();
    }
}
