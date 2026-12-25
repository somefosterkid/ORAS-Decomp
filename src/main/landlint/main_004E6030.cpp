//! 0x004E6030 sub_main_004E6030
#include "types.h"
#include "Unk_main_vtable_005DF740.h"

extern "C" s32 sub_main_004E6030(Unk_main_vtable_005DF740 *object) {
    s32 val = object->m_8;
    return val + 4 + object->m_4->m_18;
}
