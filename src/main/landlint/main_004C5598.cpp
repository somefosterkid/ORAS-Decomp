//! 0x004C5598 sub_main_004C5598
#include "types.h"
#include "Unk_main_vtable_005DD154.h"
#include "Unk_main_vtable_005DD198_4_0.h"

extern "C" s32 sub_main_004C5598(Unk_main_vtable_005DD154 *object) {
    u32 value;
    u32 index;
    value = object->m_10;
    if ((index = value) < object->m_8->m_0) {
        if ((object->m_4[index].m_0->m_4b != 0) && (object->m_4[index].m_0->m_49 != 0)) {
            return 1;
        }
    }
    return 0;
}
