//! 0x00465480 sub_main_00465480
#include "types.h"
#include "Unk_main_vtable_005E0D14.h"
#include "proto/sub_main_0011F074.h"

extern "C" void* sub_main_00465480(Unk_main_vtable_005E0D14* self, u32 index) {
    Unk_main_vtable_005E0D14* obj = self;  // needed for the match
    if (index == 0x3A) {
        return obj->m_block;
    }
    if (index >= 0x3A) {
        sub_main_0011F074(0, 0, 0);
    }
    return obj->m_items[index];
}
