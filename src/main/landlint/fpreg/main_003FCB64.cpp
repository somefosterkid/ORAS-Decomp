//@flags: fpreg
//! 0x003FCB64 sub_main_003FCB64
#include "types.h"
#include "main/Unk_main_003FC424.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_003AB21C.h"
#include "main/sub_main_003FCCA4.h"
#include "main/sub_main_003FBE6C.h"

extern "C" void sub_main_003FCB64(Unk_main_003FC424_Owner *self, s32 kind) {
    Unk_main_003FC424_Owner *self2 = self;  // needed for the match
    Unk_main_003FC424_Owner *self3 = self2;  // needed for the match
    u32 i;
    u8 next;
    Unk_main_003FC424_Entry *entry;
    Unk_main_003FC424_Owner *self4 = self3;  // needed for the match
    s32 kind2 = kind;  // needed for the match
    i = 0;
    do {
        entry = self4->m_c[i];
        if ((entry != 0) && (entry->m_a0 == kind2)) {
            entry->m_a1 = 0U;
            sub_main_003AB21C(entry);
            { u8 index = entry->m_a0; u8 index2 = entry->m_a1; next = data_005885BC[index][index2]; }  // needed for the match
            if (next == 5) {
                sub_00126174(0, 0, 0);
            }
            entry->m_a0 = next;
            s32 kind_t = kind2;  // needed for the match
            sub_main_003FCCA4(entry, kind_t, next);
        }
        i += 1;
    } while (i < 8U);
    Unk_main_003FC424_Owner *self_e = self4;  // needed for the match
    sub_main_003FBE6C(self_e->m_4->m_18);
}
