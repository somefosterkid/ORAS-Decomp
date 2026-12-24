//! DllBattle:0x0007B1C8 sub_DllBattle_0007B1C8
#include "types.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/Unk_DllBattle_struct_00028244.h"
#include "DllBattle/Unk_DllBattle_Obj7B1C8.h"
extern "C" s32 sub_DllBattle_00028244(Unk_DllBattle_struct_00028244 *arg0, u32 arg1, s32 arg2, s32 arg3);
extern "C" void sub_DllBattle_0007611C(u8 *arg0, u32 arg1);
extern "C" void sub_DllBattle_0007611C(u8 *p, u32 v);
static inline void FillSlot(u8 *p, const u32 &v) { sub_DllBattle_0007611C(p, v); }
extern "C" void sub_DllBattle_0007B1C8(Unk_DllBattle_Obj7B1C8 *self, u32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, Unk_DllBattle_struct_00028244 *src) {
    TraceStep(0xBA6);
    self->m_262 = 1;
    self->m_744 = a;
    self->m_745 = b;
    self->m_746 = c;
    self->m_748 = d;
    self->m_749 = e;
    self->m_74a = f;
    self->m_74b = g;
    self->m_74c = 0;
    if (src != 0) {
        self->m_74e = sub_DllBattle_00028244(src, a, b, c);
    }
    Unk_DllBattle_Obj7B1C8 * self_in = self;
    FillSlot(self_in->m_6ce, 0xFF);
    self->m_74d = 1;
    self->m_6b4 = 0xFF;
    self->m_6b6 = 0x2D8;
    self->m_6bc = 0;
}
