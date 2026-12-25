//! 0x004637CC sub_main_004637CC
#include "types.h"
#include "main/sub_main_004EA3C4.h"
#include "proto/sub_main_004EA32C.h"
extern "C" s32 sub_main_003B7B10(s32, int);
extern "C" s32 sub_main_004637CC(Unk_IdLists *arg0, s32 arg1, u32 arg2) {
    u32 count;
    Unk_IdEntry *e = sub_main_004EA32C(arg0, arg1, &count);
    if (e != 0 && e->m_id == arg1 && arg2 <= e->m_2) {
        e->m_2 -= arg2;
        if (e->m_2 == 0) {
            e->m_id = 0;
            u32 *pc = &count;
            Unk_IdEntry *list = sub_main_004EA3C4(arg0, sub_main_003B7B10(arg1, 0xB), pc);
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
