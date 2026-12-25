//@flags: fpreg
//! DllFriendEntry:0x00001758 sub_DllFriendEntry_00001758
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


extern "C" s32 sub_DllFriendEntry_000002D8(void);
extern "C" s32 sub_DllFriendEntry_00000328(s32);
extern "C" s8 sub_DllFriendEntry_00000330(void);
extern "C" s32 sub_DllFriendEntry_00000338(...);
extern "C" s32 sub_DllFriendEntry_00000340(s32, s32, s32, s32, s32, s8 *);
extern "C" s32 sub_DllFriendEntry_00000348(void);
extern "C" s32 sub_DllFriendEntry_00000350(...);
extern "C" s32 sub_DllFriendEntry_00000358(...);
extern "C" s32 sub_DllFriendEntry_00000360(s32, s8 *);









extern "C" void sub_DllFriendEntry_00001758(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg1_c = arg1;
    u8 *arg0_c = arg0;
    s32 sp8;
    s32 sp10;
    s32 sp14;
    s32 sp18[11];
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s8 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s8 sp38;
    s32 *sp3C;
    s32 temp_r1;
    s32 temp_r2;
    u8 *temp_r0;
    u8 *temp_r6;

    sp14 = 0;
    sp38 = 2;
    sp3C = 0;
    sp18[0] = 0;
    sp1C = 0;
    sp20 = 0;
    sp24 = 0;
    if (!(sub_DllFriendEntry_00000328(arg1_c) != 0)) {
        sp38 = sub_DllFriendEntry_00000330();
    } else {
        if (!(sub_DllFriendEntry_000002D8() == 0)) {
            sp38 = 0;
        } else {
            sp38 = 1;
        }
    }
    sub_DllFriendEntry_00000338(arg1_c, &sp18[0]);
    sp3C = &sp18[0];
    M2C_FIELD(&sp8, s32 **, 0) = &sp14;
    M2C_FIELD(&sp8, s32 *, 4) = 0;
    M2C_FIELD(&sp10, s32 *, 0) = 0;
    M2C_FIELD(&sp10, s32 *, 4) = 1;
    temp_r0 = M2C_FIELD(arg0_c, u8 **, 0x74);
    temp_r2 = M2C_FIELD(temp_r0, s32 *, 8);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
    temp_r6 = arg0_c + (arg3 * 4);
    M2C_FIELD(temp_r6, s32 *, 0x7C) = sub_DllFriendEntry_00000340(M2C_FIELD(arg0_c, s32 *, 0x78), temp_r1, temp_r2, temp_r1, temp_r2, &sp38);
    sp2C = 0;
    sp30 = 0;
    sp34 = 0;
    sp28 = 2;
    if (arg2 == 0) {
        sp2C = sub_DllFriendEntry_00000358(sub_DllFriendEntry_00000350(sub_DllFriendEntry_00000348(), 0), M2C_FIELD((arg3 * 4), s32 *, 0x3000));
    } else {
        sp2C = sub_DllFriendEntry_00000358(sub_DllFriendEntry_00000350(sub_DllFriendEntry_00000348(), 0), M2C_FIELD((arg3 * 4), s32 *, 0x3184));
    }
    sub_DllFriendEntry_00000360(M2C_FIELD(temp_r6, s32 *, 0x7C), &sp28);
}
