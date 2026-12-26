//@flags: O2
//~ 0x00463474 sub_main_00463474
#include "types.h"
#include "main/sub_main_004EA3C4.h"
extern "C" void sub_00126174(int, int, int);
extern "C" void sub_main_00463474(Unk_IdLists *idLists, s32 value) {
    u32 count;
    u16 *id;
    u16 *num;
    u32 n;
    Unk_IdEntry *list = sub_main_004EA3C4(idLists, value, &count);
    if (list == 0) {
        sub_00126174(0, 0, 0);
        return;
    }
    n = count;
    if (n != 0) {
        id = &list->m_id;
        num = &list->m_2;
        do {
            if (*id == 0 || *num == 0) {
                *id = 0;
                *num = 0;
            }
            n -= 1;
            id += 2;
            num += 2;
        } while (n != 0);
    }
    for (u16 i = 0; i < count - 1; i++) {
        for (u16 j = i + 1; j < count; j++) {
            if (list[i].m_2 == 0) {
                Unk_IdEntry t = list[i];
                list[i] = list[j];
                list[j] = t;
            }
        }
    }
}
