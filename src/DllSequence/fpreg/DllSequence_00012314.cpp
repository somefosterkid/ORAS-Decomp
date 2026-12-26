//@flags: fpreg
//! DllSequence:0x00012314 sub_DllSequence_00012314
#include "types.h"
#include "DllSequence/sub_DllSequence_000001D8.h"
#include "DllSequence/Unk_DllSequence_vtable_00019398.h"
static __forceinline void Set4(u8 *p, s32 a, s32 b, s32 c, s32 d) { p[0] = a; p[1] = b; p[2] = c; p[3] = d; }
extern "C" void sub_DllSequence_00012314(Unk_DllSequence_vtable_00019398 *bytes, Unk_main_struct_003C4E64 *object) {
    u32 a0; u32 a1; u32 a2; u32 a3; u32 a4; u32 a5; u32 a6; u32 a7;
    sub_DllSequence_000001D8(object, &a0, 1);
    sub_DllSequence_000001D8(object, &a1, 1);
    sub_DllSequence_000001D8(object, &a2, 1);
    sub_DllSequence_000001D8(object, &a3, 1);
    sub_DllSequence_000001D8(object, &a4, 1);
    sub_DllSequence_000001D8(object, &a5, 1);
    sub_DllSequence_000001D8(object, &a6, 1);
    sub_DllSequence_000001D8(object, &a7, 1);
    Set4(reinterpret_cast<u8 *>(&bytes->m_30.m_0), a0, a1, a2, a3);
    Set4(reinterpret_cast<u8 *>(&bytes->m_30.m_4), a4, a5, a6, a7);
}
