//! DllBattle:0x0002BD54 sub_DllBattle_0002BD54
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5348.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
typedef Unk_DllBattle_vtable_000E5348 Bar;
extern "C" void sub_DllBattle_00000A60(u32, s32, s32);
extern "C" void sub_DllBattle_0002B968(Unk_DllBattle_vtable_000E5314 *);
static inline void Play(Unk_DllBattle_vtable_000E5314 *g, s32 fade, u32 id, s32 vol) { if (!g->m_4->vf56()) sub_DllBattle_00000240(id, 0, vol, fade); }
extern "C" void sub_DllBattle_0002BD54(Bar *self)
{
    if (self->m_c == 0) return;
    sub_DllBattle_0002B968(self);
    if (self->m_64) {
        self->m_54 += 2; if (self->m_54 > self->m_58) self->m_54 = self->m_58;
        self->ShowValue();
        if (self->m_68 > 0) {
            self->m_68--;
        } else if (self->m_54 == self->m_58) {
            self->m_64 = false;
            sub_DllBattle_00000A60(0xD001B, 0, -1);
            if (self->m_54 == 100) {
                s32 fade2 = 0; s32 id2 = 0xD001C; s32 vol2 = -1; Play(self, fade2, id2, vol2);
                self->m_54 = 0;
                self->m_10 = 1;
            }
        }
    }
}
