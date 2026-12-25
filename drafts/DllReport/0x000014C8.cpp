//@flags: fpreg
//! DllReport:0x000014C8 sub_DllReport_000014C8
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


extern "C" s32 sub_DllReport_00000208(...);
extern "C" s32 sub_DllReport_00000330(...);
extern "C" s32 sub_DllReport_00000338(...);
extern "C" s32 sub_DllReport_00000340(...);
extern "C" s32 sub_DllReport_00000348(...);
extern "C" s32 sub_DllReport_00000350(...);
extern "C" s32 sub_DllReport_00000358(...);
extern "C" s32 sub_DllReport_00000360(...);
extern "C" s32 sub_DllReport_00000368(...);
extern "C" s32 sub_DllReport_00000370(...);
extern "C" s32 sub_DllReport_00000378(...);
extern "C" s32 sub_DllReport_00000380(...);
extern "C" s32 sub_DllReport_00000388(...);
extern "C" s32 sub_DllReport_00000390(...);














//! DllReport:0x000014C8 sub_DllReport_000014C8
extern "C" s32 sub_DllReport_000014C8(u8 *arg0, s32 af_p1, s32 af_p2, s32 af_p3) {
    
    s32 temp_r8;
    s32 sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r6;
    s32 temp_r6_c2;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r5_2;
    s32 temp_r6_c;
    u32 temp_r7;
    u32 temp_r7_c;
    
    s32 temp_sb;
    s32 temp_sl;

    u8* arg0_c20;

    arg0_c20 = arg0;

    if (sub_DllReport_00000330(M2C_FIELD(arg0_c20, s32 *, 0xA8), af_p1, af_p2, af_p3) != 0) {
        return 7;
    }
    if (sub_DllReport_00000338(1) == 0) {
        M2C_FIELD(arg0_c20, s8 *, 0x72) = 1;
        sub_DllReport_00000340(1);
    }
    sub_DllReport_00000348();
    temp_r7 = sub_DllReport_00000350(9);
    temp_r7_c = temp_r7;
    { u8 * *g_4 = &M2C_FIELD(arg0_c20, u8 **, 4); temp_r6 = M2C_FIELD((*g_4), s32 *, 0x1C);
 temp_r6_c2 = temp_r6;
    temp_r6_c = temp_r6_c2;
    M2C_FIELD(arg0_c20, s32 *, 0x80) = 0xC80;
    M2C_FIELD(arg0_c20, s32 *, 0x7C) = sub_DllReport_00000358(temp_r6_c, 0);
    temp_r8 = sub_DllReport_00000360(M2C_FIELD(arg0_c20, s32 *, 0x80));
    sp0 = sub_DllReport_00000360(M2C_FIELD(arg0_c20, s32 *, 0x7C));
    temp_sb = sub_DllReport_00000360(0xE058);
    sp4 = sub_DllReport_00000368(M2C_FIELD(arg0_c20, s32 *, 0xA8));
    temp_r5 = sub_DllReport_00000370(M2C_FIELD(arg0_c20, s32 *, 0xA8));
    temp_r5_c = temp_r5;
    temp_sl = sub_DllReport_00000378(temp_r7_c, M2C_FIELD(arg0_c20, s32 *, 0x7C));
    M2C_FIELD(arg0_c20, s32 *, 0x88) = sub_DllReport_00000378(temp_r7_c, sp0);
    M2C_FIELD(arg0_c20, s32 *, 0x8C) = sub_DllReport_00000378(temp_r7_c, temp_r8);
    if (0 != temp_r5_c) {
        temp_r0 = sub_DllReport_00000378(temp_r7_c, temp_sb);
        temp_r0_c = temp_r0;
        M2C_FIELD(arg0_c20, s32 *, 0x90) = temp_r0_c;
        sub_DllReport_00000380(temp_r0_c, temp_r5_c, 0xE058);
        temp_r5_2 = M2C_FIELD(arg0_c20, s32 *, 0x90);
        M2C_FIELD(arg0_c20, s32 *, 0xB4) = sub_DllReport_00000388(M2C_FIELD(arg0_c20, s32 *, 0xA8));
        M2C_FIELD(arg0_c20, s32 *, 0xAC) = temp_r5_2;
        M2C_FIELD((arg0_c20 + 0xAC), s32 *, 4) = 0xE058;
    }
    sub_DllReport_00000390(temp_r6_c, temp_sl, temp_r7_c, 0);
    sub_DllReport_00000380(M2C_FIELD(arg0_c20, s32 *, 0x88), temp_sl, M2C_FIELD(arg0_c20, s32 *, 0x7C));
    sub_DllReport_00000380(M2C_FIELD(arg0_c20, s32 *, 0x8C), sp4, M2C_FIELD(arg0_c20, s32 *, 0x80));
    sub_DllReport_00000208(temp_sl);
    M2C_FIELD(arg0_c20, s32 *, 0x50) = 8;
    M2C_FIELD(arg0_c20, s8 *, 0x44) = 0;
    M2C_FIELD(arg0_c20, s8 *, 0xA0) = 0;
    M2C_FIELD(arg0_c20, s32 *, 0xA4) = 0x1E;
    return 5; }
}
