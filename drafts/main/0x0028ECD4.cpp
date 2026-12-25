//@flags: O2
//! 0x0028ECD4 sub_main_0028ECD4
#include "types.h"
#include "RefCounted.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_00170D2C(...);
extern "C" s32 sub_main_00173464(...);
extern "C" s32 sub_main_001739EC(...);
extern "C" s32 sub_main_0017874C(...);
extern "C" u8 *sub_main_00179000(...);
extern "C" u8 *sub_main_00152500(...);
extern "C" s32 sub_main_0018490C(...);
extern "C" s32 sub_main_00186220(...);











extern s32 data_005978B4;
extern s32 data_005D89E0;
extern s32 sub_main_0053FAF0;

extern "C" void sub_main_0028ECD4(u8 *arg0, u8 *arg2, s32 arg3, s32 arg4) {
    struct { M2C_UNK32 sp0; f32 sp4; f32 sp8; s32 spC; } spf_0;
    M2C_UNK32 sp18;
    M2C_UNK32 temp_s17;
    f32 temp_s16;
    f32 temp_s18;
    f32 temp_s18_c;
    s32 temp_r0;
    s32 temp_r0_6;
    s32 var_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *var_r4;

    temp_s16 = M2C_FIELD(&arg4, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg4, M2C_UNK32 *, 4);
    temp_s18 = M2C_FIELD(&arg4, f32 *, 8);
    temp_s18_c = temp_s18;
    if (sub_main_00170D2C(arg2) != 0) {
        temp_r0 = sub_main_0018490C(0x138);
        var_r8 = 0;
        if (temp_r0 == 0) {
            var_r4 = 0;
        } else {
            temp_r0_2 = sub_main_00179000(temp_r0, 2, &spf_0.sp0);
            M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005D89E0;
            M2C_FIELD(temp_r0_2, u8 **, 0x68) = (u8 *) (&data_005D89E0 + 0x50);
            M2C_FIELD((temp_r0_2 + 0x68), s32 *, 4) = 0;
            temp_r0_3 = (u8 *) (sub_main_00186220(temp_r0_2 + 0x70, &data_005978B4) - 0x70);
            M2C_FIELD(temp_r0_3, s8 *, 0x78) = 0;
            M2C_FIELD(temp_r0_3, s32 *, 0x7C) = 0;
            temp_r0_4 = (u8 *) (sub_main_0017874C(sub_main_0017874C(temp_r0_3 + 0x7C + 4) + 0x60) - 0xE0);
            M2C_FIELD(temp_r0_4, s32 *, 0xE4) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0xE8) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0xEC) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0xF0) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0xF4) = 0;
            M2C_FIELD(temp_r0_4, s8 *, 0xF8) = 0;
            temp_r0_5 = (u8 *) (sub_main_00186220(temp_r0_4 + 0xFC, &data_005978B4) - 0xFC);
            M2C_FIELD(temp_r0_5, s32 *, 0x104) = 0;
            var_r4 = (u8 *) (sub_main_0010018C(temp_r0_5 + 0x104 + 4, &sub_main_0053FAF0, 0xC, 4) - 0x108);
        }
        spf_0.sp0 = temp_s17;
        spf_0.sp4 = temp_s16;
        spf_0.sp8 = temp_s18_c;
        M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(s32 *, u8 *, s32, s32), 0x34)(&spf_0.spC, var_r4, M2C_FIELD(arg2, s32 *, 0x44), arg3);
        if (_ZNK2nn3nex7qResult9IsSuccessEv(&spf_0.spC) == 0) {
            reinterpret_cast<RefCounted *>(var_r4)->Release();
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&spf_0.spC, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&spf_0.spC, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&spf_0.spC, s32 *, 8);
            return;
        }
        temp_r0_7 = sub_main_00152500(arg0);
        if (temp_r0_7 != 0) {
            var_r8 = M2C_FIELD(temp_r0_7, s32 *, 0xC);
        }
        sub_main_001739EC(var_r8, var_r4, 0);
        sp18 = 0x10001;
        sub_main_00173464(arg0, &sp18);
        return;
    }
    spf_0.sp0 = 0x8001000D;
    sub_main_00173464(arg0, &spf_0.sp0);
}
