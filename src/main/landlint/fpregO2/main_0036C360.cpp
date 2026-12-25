//@flags: fpregO2
//! 0x0036C360 sub_main_0036C360
#include "types.h"
#include "main/Unk_main_struct_0036C360.h"
#include "main/Unk_main_Globals_006173F0.h"
extern "C" u32 sub_main_001F429C(u32);
extern "C" s32 sub_main_0054010C(u32);

static __forceinline u32 Bits(u32 r, u32 mask, u32 shift) { return (r & mask) >> shift; }
static __forceinline s32 Module(u32 result) {
    return Bits(result, 0x3fc00, 10);
}

static __forceinline s32 Description(u32 result) {
    return result & 0x3ff;
}

static __forceinline s32 Failed(u32 r) { return r & 0x80000000; }
static __forceinline void Set(Unk_Result *d, u32 v) { d->m_value = v; }
extern "C" s32 sub_main_0036C360(Unk_main_struct_0036C360 *self) {
    u32 result = sub_main_001F429C(data_006173F0.m_5c);
    const s32 failed = Failed(result);
    Set(&self->m_state10a00.m_result40, result);
    if (failed >= 0) {
        self->m_state10a00.m_44 = 1;
        return 0;
    }
    if (sub_main_0054010C(result)) {
        return 2;
    }
    if (Module(result) == 0x11 && Description(result) >= 0x154 && Description(result) <= 0x167) {
        return 3;
    }
    if (Module(result) == 0x11 && Description(result) >= 0x168 && Description(result) <= 0x185) {
        return 4;
    }
    if (Module(result) == 0x11 && Description(result) >= 0x186 && Description(result) <= 0x18f) {
        return 5;
    }
    if (Module(result) == 0x11 && Description(result) >= 0xe6 && Description(result) <= 0x153) {
        return 6;
    }
    while (1) {
        if (data_006173F0.m_6c != 0) {
            data_006173F0.m_6c(data_005A55FC);
        }
    }
}
