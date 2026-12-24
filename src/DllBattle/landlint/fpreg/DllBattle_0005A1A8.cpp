//@flags: fpreg
//! DllBattle:0x0005A1A8 sub_DllBattle_0005A1A8
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "proto/sub_DllBattle_00000828.h"
static inline u32 GetLink(const Unk_DllBattle_4DE0C *self, u32 i) {
    if (i >= 6) sub_DllBattle_000003A8(0, 0, 0);
    return self->m_8[i].m_2[1];
}
extern "C" u32 sub_DllBattle_0005A1A8(Unk_DllBattle_4DE0C *self, u32 index) {
    u32 cur = GetLink(self, index);
    if (index != cur) {
        u32 prev;
        do {
            Unk_DllBattle_PokeParam *p = (Unk_DllBattle_PokeParam *)sub_DllBattle_0005F938(self, cur);
            if (p != 0 && sub_DllBattle_00000828(p->GetCore(), 2) == 0) return cur;
            prev = cur;
            if (cur >= 6) sub_DllBattle_000003A8(0, 0, 0);
            cur = self->m_8[cur].m_2[1];
        } while (prev != cur);
    }
    return index;
}
