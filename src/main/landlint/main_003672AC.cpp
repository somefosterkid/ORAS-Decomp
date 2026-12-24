//! 0x003672AC sub_main_003672AC //@flags: O2
#include "types.h"
#include "main/Unk_KindLists_00367330.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_003672AC(Unk_KindLists_00367330 *self, s32 isKind, s32 key, s32 nth) {
    s32 found = 0;
    const void *list = isKind == 0 ? (const void *)self->m_4 : (const void *)self->m_c;
    if (isKind != 0) {
        for (s32 i = 0; i < 0x22; i++) {
            if (((const s32 *)list)[i] == key) {
                if (found == nth) return i;
                found++;
            }
        }
    } else {
        for (s32 i = 0; i < 0xAC; i++) {
            if (*(const u16 *)&((const s32 *)list)[i] == key) {
                if (found == nth) return i;
                found++;
            }
        }
        sub_00126174(0, 0, 0);
        return 0;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
