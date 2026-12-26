//! 0x00463474 sub_main_00463474
#include "types.h"
#include "main/sub_main_004EA3C4.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline void Part1(u32 count_1, Unk_IdEntry *obj1) { u16 *num; u32 n = count_1 ; if ( n != 0 ) { u16 * id = & obj1 -> m_id ; num = & obj1 -> m_2 ; do { { { { if ( * id != 0 && * num != 0 ) { } else { * id = 0 ; * num = 0 ; } n -= 1 ; } id += 2 ; } num += 2 ; } } while ( n != 0 ) ; } }
extern "C" void sub_main_00463474(Unk_IdLists *idLists, s32 value) {
    Unk_IdLists *idLists2 = idLists;  // needed for the match
    u32 count;
    Unk_IdEntry *list = sub_main_004EA3C4(idLists2, value, &count);
    if (list == 0) {
        sub_00126174(0, 0, 0);
        return;
    }
    Part1(count, list);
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
