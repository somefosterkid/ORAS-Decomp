//@flags: fpreg
//! 0x003C79F8 sub_main_003C79F8
#include "types.h"
#include "main/Unk_sub_main_003C79F8.h"
#include "proto/sub_main_003C79F8.h"
#include "proto/sub_main_003C7CB8.h"

extern "C" s32 sub_main_003D99FC(void *a0, s32 a1);
extern "C" void *sub_main_004D85F8(void *a0, s32 a1);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);

static __forceinline const Unk_sub_main_003C79F8_Info *InfoOf(void *const &p) {
    return static_cast<const Unk_sub_main_003C79F8_Info *>(sub_main_004D85F8(p, 0));
}

static __forceinline bool IsKindA(s32 k) {
    return k == 4 || k == 0xD || k == 0xE || k == 0xF;
}

static __forceinline bool IsKindB(s32 k) {
    return k == 0x10 || k == 0x11 || k == 0x12 || k == 0x13;
}

extern "C" s32 sub_main_003C79F8(void *a0, s32 a1, s32 a2) {
    Unk_sub_main_003C79F8_Arg0 *self = static_cast<Unk_sub_main_003C79F8_Arg0 *>(a0);
    Unk_sub_main_003C79F8_Data data;
    sub_main_003D99FC(&data, a1);
    s32 kept = 0;
    self->m_10 = InfoOf(&data)->m_1C & ~0xFC00;
    s32 result = sub_main_003C7CB8(a0, a1, 0, InfoOf(&data)->m_26 == 0xA);
    if (result != -1) {
        return result;
    }
    u32 flag = (InfoOf(&data)->m_20 & 0x4000) >> 14;
    if (flag == 0) {
    } else if (!(IsKindA(a2))) {
        if (IsKindB(a2)) {
            return 0x100C2;
        }
        if (a2 == 1 || a2 == 2) {
            return 0x10003;
        }
    } else {
        return 0x10004;
    }
    if (a1 == 0x2D) {
        f32 value = (&self->m_8->m_10)->m_4;
        const Unk_sub_main_003C79F8_State *state = &self->m_8->m_10;
        if (((u16) (state->m_0)) == 0 && value < 2385.0f) {
            return 0x1000D;
        }
    }
    if (data.m_C == 0xFFFF) {
        sub_main_0011F074(kept, 0, 0);
    }
    return InfoOf(&data)->m_8;
}
