//! 0x003B3D9C sub_main_003B3D9C
#include "types.h"
#include "main/Unk_sub_main_003B3D9C_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u32 sub_main_00152F40(s32);
extern "C" u8 sub_main_003B3DBC(u8 a, s32 b);
extern "C" u8 sub_main_003B3D9C(Unk_sub_main_003B3D9C_Arg0 *arg0, s32 arg1) {
    return sub_main_003B3DBC(sub_main_00152F40(arg0->m_c), arg1); 
}
