//@flags: fpreg
//! 0x0032B210 sub_main_0032B210
#include "types.h"
#include "main/Unk_0032B210.h"

//softfp-evidence: 0x0032B210 (the float arrives on the stack: vldr s0, [sp, #0x18])
extern "C" __softfp s32 sub_main_0032B210(Unk_Target32B210 *target, s32 a, Unk_Param32B210 *p, s32 b, f32 f) {
    u32 flags = 0;
    u32 bits = p->m_18;
    if (bits & 1) {
        flags = 1;
    }
    if (bits & 2) {
        flags |= 2;
    }
    if (bits & 4) {
        flags |= 4;
    }
    if (bits & 8) {
        flags |= 8;
    }
    if (bits & 0x10) {
        flags |= 0x10;
    }
    if (p->m_29 != 0) {
        flags |= 0x20;
    }
    Unk_Option32B210 option = { flags, f };
    return target->Unk_10(a, p, b, option);
}
