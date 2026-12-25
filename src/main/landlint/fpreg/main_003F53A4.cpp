//@flags: fpreg
//! 0x003F53A4 sub_main_003F53A4
#include "types.h"
#include "main/g6t5019_records.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"

extern "C" void sub_main_003F53A4(Unk_g6t5019_List *list) {
    u32 i;

    i = 0;
    while (list->m_c > i) {
        Unk_g6t5019_Entry *entry = &list->m_8[i];  // needed for the match
        if (entry->m_10 != 0) {
            if (list->m_10 != 0) {
                list->m_10->vf1(entry);
            }
            _ZdlPv(entry->m_10);
            entry->m_10 = 0;
            entry->m_14 = 0;
            entry->m_18 = 0;
            entry->m_1c = 0;
            entry->m_20 = 0;
            entry->m_24 = 0;
        }
        Unk_g6t5019_Entry *cleared = &list->m_8[i];  // needed for the match
        i += 1;
        cleared->m_0 = 0;
        cleared->m_c = 0;
        cleared->m_10 = 0;
        cleared->m_4 = 0;
        cleared->m_8 = 0;
        cleared->m_14 = 0;
        cleared->m_18 = 0;
        cleared->m_1c = 0;
        cleared->m_20 = 0;
        cleared->m_24 = 0;
    }
    list->m_20 = 0;
}
