//@flags: fpreg
//! DllBattle:0x00035158 sub_DllBattle_00035158
#include "types.h"
#include "DllBattle/Unk_DllBattle_00035158.h"
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" Unk_DllBattle_00035158_Node *sub_DllBattle_00000CB0(void *, const void *, s32, s32);
extern s32 sub_DllBattle_00089354;
static __forceinline Unk_DllBattle_00035158_Node *Start(void *h, const s32 &size) { return sub_DllBattle_00000CB0(h, &sub_DllBattle_00089354, size, 0xA); }
extern "C" void sub_DllBattle_00035158(Unk_DllBattle_00035158 *self, s32 arg1, f32 a, f32 b, f32 c, f32 d) {
    Unk_DllBattle_00035158_Node *t = Start(&self->m_4, sizeof(Unk_DllBattle_00035158_Work));
    if (t == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    self->m_3c++;
    Unk_DllBattle_00035158_Work *p = t->m_10;
    p->m_0 = self;
    p->m_4 = arg1;
    p->m_8 = 0.0f;
    p->m_10 = d - c;
    p->m_14 = b;
    p->m_c = a;
}
