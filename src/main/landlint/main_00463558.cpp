//! 0x00463558 sub_main_00463558
#include "types.h"
#include "main/sub_main_00463474.h"
#include "main/sub_main_004EA3C4.h"
// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}
extern "C" u32 sub_main_00463558(Unk_IdLists *idLists, s32 value) {
    u32 value2;
    Unk_IdEntry *idEntry;
    Unk_IdEntry *idEntry2;
    s32 value3;
    u16 value4;
    u32 index;
    sub_main_00463474(idLists, value);
    idEntry2 = sub_main_004EA3C4(idLists, value, &value2);
    idEntry = idEntry2;
    index = 0;
    if (IsIndexValid(0, value2)) {
        do {
            value4 = idEntry[index].m_id;
            value3 = (u32) value4 > 0U;
            if (value4 != 0) {
                index += 1;
                value3 = value2 > index;
            }
        } while (value3);
    }
    return index;
}
