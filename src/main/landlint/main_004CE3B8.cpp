//! 0x004CE3B8 sub_main_004CE3B8
#include "types.h"
#include "main/Unk_main_struct_004CE3B8.h"
#include "main/Unk_main_struct_004CE3B8_88.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_004CE3B8(Unk_main_struct_004CE3B8 *arg0, s32 arg1) {
    s32 r = 0;
    if (arg1 >= 0) {
        Unk_main_struct_004CE3B8_88 *v = arg0->m_88;
        s32 *b = v->m_4;
        s32 n = v->m_8 - b;
        if (n > arg1) r = b[arg1];
    }
    return r;
}
