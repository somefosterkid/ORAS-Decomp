//@flags: fpreg
//! DllBattle:0x0004175C sub_DllBattle_0004175C
#include "types.h"
#include "DllBattle/Unk_00061A04_0007C71C.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/sub_DllBattle_0005E094.h"
#include "DllBattle/sub_DllBattle_0005B8D4.h"
#include "DllBattle/sub_DllBattle_00079794.h"
#include "DllBattle/sub_DllBattle_00061A04.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"

static __forceinline void Set(const u8 *p, Unk_DllBattle_Sub190 *s, u8 kind) {
    s->m_3c = 0;
    s->m_52 = kind;
    s32 j = 0; u32 c = 6;
    do { s->m_4c[j++] = *p++; } while (--c);
}
extern "C" void sub_DllBattle_0004175C(Unk_DllBattle_vtable_000E57E0 *self, s32, s32, s32, s32 x, s32 y) {
    u8 kind = 0;
    TraceStep(0x13d2);
    if (x == 0) {
        kind = 1;
    } else if (sub_DllBattle_0005E094(self->field_C, 0x40) != 0) {
        kind = 2;
    } else if (self->vf24() == 0) {
        if (sub_DllBattle_00079794(sub_DllBattle_0005B8D4(self->field_14, 1)) > 1) {
            kind = 3;
        } else if (y) {
            kind = 4;
        }
    }
    Unk_00061A04_0007C71C *party = self->vf17();
    u8 marks[6];
    u32 n = party->GetCount();
    s32 i;
    for (i = 0; i < n; i++) {
        marks[i] = sub_DllBattle_0005BCEC(sub_DllBattle_00061A04(party, static_cast<u8>(i)), 0x13);
    }
    for (; i < 6; i++) {
        marks[i] = 0;
    }
    Set(marks, self->m_190, kind);
}
