//@flags: fpregO2
//! DllBattle:0x000788E8 sub_DllBattle_000788E8
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_000098E4_A2.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/sub_DllBattle_0005D648.h"
#include "DllBattle/sub_DllBattle_000A6A54.h"

static __forceinline void Unk_Send(Unk_DllBattle_Sub190 *s, Unk_main_vtable_005DE3BC *a, s32 b) { sub_DllBattle_0005D648(&s->m_3dc, a, 0, b, 0, 0); }
extern "C" void sub_DllBattle_000788E8(Unk_DllBattle_vtable_000E57E0 *self, u32 arg1, Unk_DllBattle_flow_000098E4_A2 *arg2) {
    if (data_DllBattle_00109364.m_step != 0xB58) { data_DllBattle_00109364.m_step = 0xB58; }
    if (self->vf55() == 0) {
        sub_DllBattle_000A6A54(self->m_1e0, arg1, arg2);
        Unk_Send(self->m_190, self->m_1e0, 0);
    }
}
