//! 0x00339734 sub_main_00339734
#include "types.h"
#include "Unk_main_vtable_005DBEB4.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_00323F80(u8 *, s32, int, int);
extern "C" u8 *sub_main_00339784(u8 *, s32, s32);
extern "C" u8 *sub_main_00339734(Unk_main_vtable_005DBEB4 *arg0, s32 arg1, s32 arg2) {
    arg0->m_698 = 0;
    arg0->m_69c = 0;
    arg0->m_694 = 0;
    arg0->m_6a2 = 6;
    arg0->m_6a0 = 1;
    s32 r = sub_main_00323F80((u8 *)arg0, arg1, 0, 0);
    return sub_main_00339784((u8 *)arg0, r, arg2);
}
