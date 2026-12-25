//! 0x004D3558 sub_main_004D3558
#include "types.h"
#include "main/Unk_main_struct_004D3558.h"

extern "C" s32 sub_main_004D3558(Unk_main_struct_004D3558 *object, s32 count) {
    s32 result;

    result = object->m_8->m_20 & (1 << count);
    if (result != 0) {
        result = 1;
    }
    return result;
}
