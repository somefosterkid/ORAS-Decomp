//! 0x003FCC18 sub_main_003FCC18
#include "types.h"
#include "main/Unk_main_003FC424.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_003FCCA4.h"

static inline Unk_main_003FC424_Entry *FindSlot(Unk_main_003FC424_Owner *self, s32 id) {
    for (u32 i = 0; i < 8; i++) {
        Unk_main_003FC424_Entry *o = self->m_c[i];
        if (o != 0 && o->m_94 == id) return o;
    }
    sub_main_0014EA9C(0, 0, 0);
    return 0;
}
extern "C" void sub_main_003FCC18(Unk_main_003FC424_Owner *self, s32 id) {
    Unk_main_003FC424_Entry *o = FindSlot(self, id);
    if (o == 0) return;
    u8 a = o->m_a0;
    u8 b = data_005885BC[a][3];
    if (b == 5) sub_00126174(0, 0, 0);
    o->m_a0 = b;
    sub_main_003FCCA4(o, a, b);
}
