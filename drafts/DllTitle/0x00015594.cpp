//@flags: fpreg
//! DllTitle:0x00015594 sub_DllTitle_00015594
#include "types.h"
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


extern "C" s32 sub_DllTitle_00000198(...);
extern "C" s32 sub_DllTitle_000001C8(...);
extern "C" u32 sub_DllTitle_000001D0(...);
extern "C" s32 sub_DllTitle_000002D8(...);
extern "C" s32 sub_DllTitle_00000438(...);
extern "C" s32 sub_DllTitle_0001C8BC(...);






extern s32 sub_DllTitle_00014080;
extern s32 sub_DllTitle_0001D0A0;
extern s32 sub_DllTitle_0001D0DC;
extern s32 sub_DllTitle_0001D104;

//! DllTitle:0x00015594 sub_DllTitle_00015594
extern "C" s32 sub_DllTitle_00015594(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, bool arg4, f32 arg5) {
    u8 * h7 = arg0;
    s32 arg2_c49;
    int k68 = 0x55C;
    u8 *temp_lr;
    s8 sp4;
    struct { u8 *spC; s32 sp10; s32 *sp14; s32 *sp18; s32 *sp1C; } spf_C;
    u8 *temp_r5;
    u8 *arg0_s1C0 ;
    arg0_s1C0 = arg0 + 0x150;
    arg2_c49 = arg2;
    if ((0 != arg1) && (arg2_c49 != 0)) {
        s32 h2 = 0x1F;
        s32 h5 = 0x0;
        s32 h6 = 0xC;
        if ((arg3 != 0)) {
            if ((arg4 != 0)) {
                M2C_FIELD(arg0, s32 *, 0x14) = arg4;
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
                M2C_FIELD(h7, s32 *, 0x560) = 0;
                M2C_FIELD(arg0, s32 *, 0x55C) = 0;
                M2C_FIELD(arg0, s32 *, 0x558) = 0;
                M2C_FIELD(arg0, s32 *, 0x48C) = 0;
                M2C_FIELD(arg0, s32 *, 0x474) = -1;
                M2C_FIELD(arg0, s32 *, 0x550) = -1;
                u8* a_49 = arg0;
                M2C_FIELD(a_49, s32 *, 0x18) = arg2_c49;
                M2C_FIELD(arg0_s1C0, s32 *, 0x0) = arg3;
                M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
                M2C_FIELD((arg0 + 0x1C0), s32 *, 4) = (s8)arg4;
                M2C_FIELD((arg0 + 0x1C8), f32 *, 0x0) = arg5;
                M2C_FIELD((arg0 + 0x1C8), s32 *, 4) = 0;
                M2C_FIELD(arg0, s32 *, 0x47C) = 0;
                M2C_FIELD(arg0, s32 *, 0x484) = 0;
                M2C_FIELD(arg0, s32 *, 0x478) = -1;
                u8 * h4 = arg0;
                M2C_FIELD(h4, s32 *, 0x480) = 0;
                M2C_FIELD(arg0, s32 *, 0x488) = 0;
                M2C_FIELD(arg0, s8 *, 0x554) = 0;
                temp_lr = arg0 + 0x144;
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
                u8 * h3 = arg0;
                M2C_FIELD(h3, s32 *, 0x140) = 0;
                u8 * h0 = h3 + 0x144;
                M2C_FIELD((h0), s32 *, 0x0) = 0;
                M2C_FIELD(temp_lr, s32 *, 4) = 0;
                M2C_FIELD(temp_lr, s32 *, 8) = 0;
                a_49 = h3 + 0x150;
                temp_r5 = h3 + 0x158;
                u8 * h1 = h3 + 0x130;
                M2C_FIELD((a_49), s32 *, h5) = 0;
                M2C_FIELD((a_49), s32 *, 4) = 0;
                temp_lr = (h3 + 0x130);
                M2C_FIELD(temp_lr, s32 *, 0x0) = 0;
                M2C_FIELD((h1), s32 *, 4) = 0;
                if (sub_DllTitle_0001C8BC(temp_r5) != 0) {
                    M2C_FIELD(temp_r5, s32 *, 0x58) = 0;
                    M2C_FIELD(temp_r5, s32 *, 0x5C) = 0;
                    M2C_FIELD(temp_r5, s8 *, 7) = 0;
                }
                sub_DllTitle_00000438(h3 + 0x20, 1);
                sub_DllTitle_000001C8(h3);
                sub_DllTitle_000002D8(h3 + 0x20);
                M2C_FIELD(h3, s8 *, 0x10) = 0;
                M2C_FIELD(h3, s8 *, 0x11) = 0;
                spf_C.sp14 = &sub_DllTitle_0001D0A0;
                spf_C.sp18 = &sub_DllTitle_0001D104;
                spf_C.sp10 = 4;
                spf_C.spC = h3;
                s32* p_sub_DllTitle_0001D0DC82 = &sub_DllTitle_0001D0DC;
                spf_C.sp1C = &(*p_sub_DllTitle_0001D0DC82);
                M2C_FIELD(&sp4, s32 *, 0) = 0x11;
                M2C_FIELD(&sp4, s32 *, 4) = -2;
                s32* p_sub_DllTitle_0001408056 = &sub_DllTitle_00014080;
                if ((sub_DllTitle_000001D0(h3 + h6, &spf_C.sp10, &(*p_sub_DllTitle_0001408056), &spf_C.spC, 0x2000, p_sub_DllTitle_0001D0DC82) >> h2) != 0) {
                    sub_DllTitle_00000198();
                }
                return 1;
            }
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
