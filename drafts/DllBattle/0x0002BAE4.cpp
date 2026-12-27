//! DllBattle:0x0002BAE4 sub_DllBattle_0002BAE4
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5348.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
typedef Unk_DllBattle_vtable_000E5348 Bar;
extern "C" u32 sub_DllBattle_00000740(void *);
extern "C" u32 sub_DllBattle_000009B8(void *);
extern "C" void sub_DllBattle_00000A48(u32, u32);
extern "C" u32 sub_DllBattle_00000A50(u8);
extern "C" u32 sub_DllBattle_00000A58(u32, u32);
extern "C" void sub_DllBattle_0002B2E4(Unk_DllBattle_vtable_000E5314 *);
extern "C" void sub_DllBattle_00063F7C(void *);
static inline s32 Rate(s32 diff, s32 range) { return sub_DllBattle_00000A58(diff * 100, range); }
extern "C" void sub_DllBattle_0002BAE4(Bar *self)
{
    sub_DllBattle_0002B2E4(self);
    sub_DllBattle_00063F7C(self->m_c);
    Unk_main_vtable_005DE89C *core = self->m_c->GetCore();
    self->vf8(sub_DllBattle_0007A934(self->m_c, 0xd));
    s32 level = (s8)sub_DllBattle_0007A934(self->m_c, 0xf);
    u32 form = sub_DllBattle_000009B8(core);
    u32 arg1_1 = form;
    sub_DllBattle_00000A48(sub_DllBattle_00000740(core), arg1_1);
    u32 from = sub_DllBattle_00000A50((u8)level);
    u32 to = sub_DllBattle_00000A50((u8)(level + 1));
    u32 now = sub_DllBattle_0007A934(self->m_c, 0x13);
    s32 diff = now - from;
    s32 range = to - from;
    s32 rate;
    if (now == 0) {
        rate = 0;
    } else {
        rate = Rate(diff, range);
    }
    self->m_54 = rate;
    self->m_58 = rate;
    self->ShowValue();
}
