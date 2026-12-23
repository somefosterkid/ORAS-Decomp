//! 0x004C5AE0 sub_main_004C5AE0
#include "Unk_KeyList004C5AE0.h"

#include "Unk_KeyForward_00580400.h"

extern "C" u32 sub_main_004C5AE0(Unk_KeyList004C5AE0 *list, s32 id) {
    for (u32 i = 0; i < list->m_0C; i++) {
        if (list->m_04[i].m_18 == id)
            return i;
    }
    sub_00126174(0, 0, 0);
    return -1;
}
