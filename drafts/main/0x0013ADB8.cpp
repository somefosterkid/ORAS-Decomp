//@flags: fpreg
//! 0x0013ADB8 sub_main_0013ADB8
#include "types.h"
#include "MemberRecords.h"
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


extern "C" s32 sub_main_0014649C(s32 **, s32 **, int, int);
extern "C" s32 sub_main_001464C4(s32 **, int);
extern "C" s32 sub_main_001467B4(s32 *);
extern "C" s32 sub_main_00147190(...);
extern "C" s32 sub_main_001471EC(...);
extern "C" s32 **sub_main_00162530(s32 **, int);
extern "C" s32 sub_main_00162924(u8 *);
extern "C" s32 *sub_main_00173464(...);
extern "C" s32 **sub_main_0018490C(int);
extern "C" u8 *sub_main_00186220(...);
extern "C" s32 sub_main_0018627C(...);
extern "C" s32 sub_main_003016E0(u8 *, int);











extern s32 data_005DFC90;

extern "C" void sub_main_0013ADB8(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *arg0_c = arg0;
    struct { s32 sp0; f32 sp4; u8 *sp8; s32 spC; s32 sp10; } spf_0;
    Unk_Rec_main_flow_0013A35C_A0_0 sp1C;
    struct { s32 sp28; s32 sp2C; } spf_28;
    s32 sp38;
    s32 **temp_r0;
    s32 **var_r0;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    u8 **temp_r6;

    temp_s16 = M2C_FIELD(&arg4, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg4, f32 *, 4);
    temp_s18 = M2C_FIELD(&arg4, f32 *, 8);
    temp_s19 = M2C_FIELD(&arg4, f32 *, 0xC);
    if ((M2C_FIELD(arg1, u8 *, 0) != 0) && (M2C_FIELD(arg1, u8 *, 3) == 0)) {
        M2C_FIELD(arg1, u8 *, 3) = 1U;
        M2C_FIELD(arg1, s32 ***, 0x128) = 0;
        sub_main_003016E0(arg1 + 0x28, 0x100);
        var_r0 = sub_main_0018490C(0x78);
        if (var_r0 != 0) {
            var_r0 = sub_main_00162530(var_r0, 0);
        }
        spf_0.sp8 = arg1 + 0x28;
        M2C_FIELD(&spf_0.spC, f32 *, 0) = temp_s17;
        M2C_FIELD(&spf_0.spC, f32 *, 4) = temp_s18;
        M2C_FIELD(&spf_0.spC, f32 *, 8) = temp_s19;
        spf_0.sp0 = arg3;
        spf_0.sp4 = temp_s16;
        sub_main_001471EC(&spf_28.sp2C, M2C_FIELD(arg1, s32 *, 0x138), var_r0, arg2);
        M2C_FIELD(&sp1C, s32 *, 0) = M2C_FIELD(&spf_28.sp2C, s32 *, 0);
        M2C_FIELD(&sp1C, s32 *, 4) = (s32) M2C_FIELD(&spf_28.sp2C, s32 *, 4);
        M2C_FIELD(&sp1C, s32 *, 8) = (s32) M2C_FIELD(&spf_28.sp2C, s32 *, 8);
        spf_28.sp28 = 0x10001;
        if (((s32) sp1C.f_0) == *sub_main_00173464(&sp38, &spf_28.sp28)) {
            sub_main_00162924(sub_main_00186220(&spf_0.sp10, arg3));
            sub_main_0018627C(&spf_0.sp10);
            M2C_FIELD(arg1, s32 ***, 0x128) = var_r0;
            temp_r0 = sub_main_0018490C(0x14);
            if (temp_r0 != 0) {
                M2C_FIELD(temp_r0, u8 **, 4) = arg1;
                M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD( 0xE1A05000, s32 *, 0);
                M2C_FIELD((temp_r0 + 8), s32 *, 4) = (s32) M2C_FIELD( 0xE1A05000, s32 *, 4);
                M2C_FIELD(temp_r0, s32 **, 0) = &data_005DFC90;
                M2C_FIELD(temp_r0, s32 ***, 0x10) = var_r0;
                sub_main_001464C4(var_r0, 2);
                sub_main_0014649C(var_r0, temp_r0, 0, 1);
            }
        } else {
            temp_r6 = M2C_FIELD(arg1, u8 ***, 0x1B8);
            if (temp_r6 != 0) {
                M2C_FIELD(*temp_r6, s32 (**)(u8 **, s32 *, s32), 4)(temp_r6, (s32 *)&sp1C.f_0, sub_main_001467B4((s32 *)&sp1C.f_0));
            }
            M2C_FIELD(arg1, s32 ***, 0x128) = 0;
            M2C_FIELD(arg1, u8 *, 3) = 0U;
            if (var_r0 != 0) {
                M2C_FIELD(*var_r0, s32 (**)(s32 **), 4)(var_r0);
            }
        }
        M2C_FIELD(arg0_c, Unk_Rec_main_flow_0013A35C_A0_0 *, 0x0) = sp1C;
        return;
    }
    spf_0.sp0 = 0;
    sub_main_00147190(arg0_c, &spf_0.sp0);
}
