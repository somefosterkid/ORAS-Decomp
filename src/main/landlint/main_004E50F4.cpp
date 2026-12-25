//! 0x004E50F4 sub_main_004E50F4
#include "types.h"
#include "main/Unk_batch_004D3964.h"

extern "C" bool sub_main_004E50F4(const Unk_004E50F4_Obj *obj, u32 value) {
    for (u32 i = 0; i < 0x14; i += 2) {
        if (obj->m_14[i] == value || obj->m_14[i + 1] == value) {
            return true;
        }
    }
    return false;
}
