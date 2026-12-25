//! 0x0046EFBC sub_main_0046EFBC
#include "types.h"
#include "Unk_IdValueTable0058A92C.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_0046EFBC(s32 id, s32 form) {
    for (s32 i = 0; i < 0x30; i += 2) {
        const IdValueEntry *e = &data_0058A92C[i];
        if (e[0].id == id && e[0].m_04 == form) return i;
        if (e[1].id == id && e[1].m_04 == form) return i + 1;
    }
    sub_00126174(0, 0, 0);
    return -1;
}
