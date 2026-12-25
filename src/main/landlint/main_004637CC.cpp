//! 0x004637CC sub_main_004637CC
#include "types.h"
#include "main/sub_main_004EA3C4.h"
#include "proto/sub_main_004EA32C.h"
extern "C" s32 sub_main_003B7B10(s32, int);
extern "C" s32 sub_main_004637CC(Unk_IdLists *idLists, s32 value, u32 value2) {
    u32 count;
    Unk_IdEntry *e = sub_main_004EA32C(idLists, value, &count);
    if (e != 0 && e->m_id == value && value2 <= e->m_2) {
        e->m_2 -= value2;
        if (e->m_2 == 0) {
            e->m_id = 0;
            u32 *pc = &count;  // needed for the match
            Unk_IdEntry *list = sub_main_004EA3C4(idLists, sub_main_003B7B10(value, 0xB), pc);
            for (u32 i = 0; i < count - 1; i++) {
                for (u32 j = i + 1; j < count; j++) {
                    if (list[i].m_2 == 0) {
                        Unk_IdEntry t = list[i];
                        list[i] = list[j];
                        list[j] = t;
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}
