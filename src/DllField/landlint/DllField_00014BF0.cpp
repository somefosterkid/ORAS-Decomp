//! DllField:0x00014BF0 sub_DllField_00014BF0
#include "types.h"
#include "DllField/Unk_DllField_vtable_001070FC.h"

extern "C" void sub_DllField_00000910(Unk_DllField_vtable_001070FC* a, u32 b, s32 c, f32 d);
extern "C" s32 sub_DllField_00000230(u32 a, u32 b, s32 c);

// calls 0x910 with m_58 and the float at +0x80, then tail-calls 0x230 on m_5c
extern "C" s32 sub_DllField_00014BF0(Unk_DllField_vtable_001070FC* arg0) {
    f32 f = *(f32*)(arg0->unk_78 + 8);
    sub_DllField_00000910(arg0, arg0->m_58, 1, f);
    return sub_DllField_00000230(arg0->m_5c, arg0->m_58, 0);
}
