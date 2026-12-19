//! 0x00462938 sub_main_00462938
#include "types.h"
#include "main/Unk_sub_main_00462938_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "main/sub_main_0014EA9C.h"
extern "C" void sub_main_00462938(Unk_sub_main_00462938_Arg0 *arg0, u32 arg1) {
    if (arg1 >= 8U) { sub_main_0014EA9C(0, 0, 0); return; }
    u32 m = ~(1u << arg1);
    arg0->m_14 = m & arg0->m_14;
}
