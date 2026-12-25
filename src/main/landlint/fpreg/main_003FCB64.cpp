//@flags: fpreg
//! 0x003FCB64 sub_main_003FCB64
#include "types.h"
#include "main/Unk_main_003FC424.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_003AB21C.h"
#include "main/sub_main_003FCCA4.h"
#include "main/sub_main_003FBE6C.h"

extern "C" void sub_main_003FCB64(Unk_main_003FC424_Owner *self, s32 kind) {
    Unk_main_003FC424_Owner *self_c = self;
    Unk_main_003FC424_Owner *self_c13 = self_c;
    u32 i;
    u8 next;
    Unk_main_003FC424_Entry *entry;
    Unk_main_003FC424_Owner *self_l = self_c13;
    s32 kind_l = kind;
    i = 0;
    do {
        entry = self_l->m_c[i];
        if ((entry != 0) && (entry->m_a0 == kind_l)) {
            entry->m_a1 = 0U;
            sub_main_003AB21C(entry);
            { u8 c13_0 = entry->m_a0; u8 c13_1 = entry->m_a1; next = data_005885BC[c13_0][c13_1]; }
            if (next == 5) {
                sub_00126174(0, 0, 0);
            }
            entry->m_a0 = next;
            s32 kind_t = kind_l;
            sub_main_003FCCA4(entry, kind_t, next);
        }
        i += 1;
    } while (i < 8U);
    Unk_main_003FC424_Owner *self_e = self_l;
    sub_main_003FBE6C(self_e->m_4->m_18);
}
