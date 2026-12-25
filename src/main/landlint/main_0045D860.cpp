//! 0x0045D860 sub_main_0045D860
#include "types.h"
#include "main/sub_main_0045D860.h"
#include "main/Unk_main_0049A658.h"
extern "C" s32 sub_main_0045D860(Unk_main_0045D554 *self, Unk_main_SaveData *key) {
    for (s32 i = 0; i < self->m_count; i++) {
        if (self->m_items[i].m_key == key) {
            return i;
        }
    }
    sub_main_0011F074(0, 0, 0);
    return 0;
}
