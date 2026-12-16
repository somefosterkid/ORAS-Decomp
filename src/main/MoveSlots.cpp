//@flags: fpreg
#include "Unk_MoveSlots.h"

extern void sub_0014EB80(u32, u32);
extern u32 sub_0014EB30();
extern u16 sub_0014EBEC(u16);
extern u16 sub_00153344(const void*, u32);

// unmatched (13w, regs): 0x003B24C8 sub_003B24C8
void sub_003B24C8(Unk_MoveSlots* self, Unk_Pair* p)
{
    sub_0014EB80(self->m_18, self->m_1a);
    u32 n = sub_0014EB30();
    for (u32 i = 0; i < n; i++) {
        s32 f0 = 0;
        u16 id = sub_0014EBEC(i);
        for (u32 k = 0; k < 4; k++) {
            if (sub_00153344(p->a, k & 0xff) == id) { f0 = 1; break; }
        }
        s32 f1 = 0;
        for (u32 k = 0; k < 4; k++) {
            if (sub_00153344(p->b, k & 0xff) == id) { f1 = 1; break; }
        }
        if (!((f0 & f1) && id != 0)) continue;
        u32 c = self->m_count;
        if (self->Has(c, id)) continue;
        self->Push(c, id);
    }
}

bool Unk_MoveSlots::Has(u32 c, u16 id) const
{
    for (u32 j = 0; j < c; j++) {
        if (m_moves[j] == id) {
            return true;
        }
    }
    return false;
}

void Unk_MoveSlots::Push(u32 c, u16 id)
{
    if (c < 4) {
        m_moves[c] = id;
        m_count++;
    } else {
        u16 m1 = m_moves[1];
        Unk_MoveSlots* t = this;
        u16 m2 = t->m_moves[2];
        u16 m3 = m_moves[3];
        m_moves[0] = m1;
        m_moves[1] = m2;
        m_moves[2] = m3;
        m_moves[3] = id;
    }
}
