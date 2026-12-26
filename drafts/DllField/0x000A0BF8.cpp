//@flags: fpreg
//! DllField:0x000A0BF8 sub_DllField_000A0BF8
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


extern "C" s32 sub_DllField_00000420(int, int, int);
extern "C" s32 sub_DllField_00000968(s32, u8 *, int);
extern "C" s32 sub_DllField_00000970(s32, u8 *, int);
extern "C" u8 *sub_DllField_000010E8(u8 *);
extern "C" s32 sub_DllField_00001750(u8 *, s32);
extern "C" s32 sub_DllField_00001758(u8 *, s32, s32, s32);
extern "C" s32 sub_DllField_000017A0(u8 *, M2C_UNK32 *);
extern "C" s32 sub_DllField_000017D8(u8 *);
extern "C" s32 sub_DllField_00028DAC(u8 *, s32, s32, u8 *);









//! DllField:0x000A0BF8 sub_DllField_000A0BF8
static __forceinline void Step1(u8 *arg0, s32 arg1, s32 temp_r7, u8 *val) {
    sub_DllField_00028DAC(val, arg1, arg1, arg0 + 0x1C8);
        if (sub_DllField_00000968(temp_r7, arg0 + 0x214, 0) == 0) {
            sub_DllField_00000420(0, 0, 0);
        }
}
extern "C" void sub_DllField_000A0BF8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK32 arg4, s32 arg5) {
    u8 * arg0_self = arg0;
    M2C_UNK32 sp0[8];
    s32 *sp4;
    s32 sp8;
    s16 sp18;
    s32 sp10[2];
    s32 temp_r7;
    u8 *temp_r0;
    u8 *temp_r5;
    { u8 * rc = *M2C_FIELD(arg0_self, u8 ***, 0xAC); temp_r5 = rc; }
    u8 *ptr0 = M2C_FIELD(temp_r5, u8 **, 0x100);
    temp_r7 = M2C_FIELD(ptr0, s32 *, 0x34);
    if (M2C_FIELD(arg0_self, s32 *, 0x46C) == 0) {
        sub_DllField_00001750(arg0_self + 0x1C8, arg2);
        sp0[0] = arg4;
        sub_DllField_00001758(arg0_self + 0x1C8, arg1, arg1, arg3);
        if (arg5 != 0) {
            sp0[0] = 0;
            sub_DllField_00001758(arg0_self + 0x1C8, arg1, arg1, arg5);
        }
        if (!(M2C_FIELD(arg0_self, s32 *, 0x20C) & 4)) {
            sub_DllField_000017D8(arg0_self + 0x1C8);
            if (!(M2C_FIELD(arg0_self, s32 *, 0x20C) & 4)) {
                sub_DllField_00000420(0, 0, 0);
            }
        }
        sp10[1] = 1;
        sp10[0] = 0;
        M2C_FIELD(&sp18, s32 *, 0) = 4;
        M2C_FIELD(&sp18, s32 *, 4) = 0;
        sp10[1] = 0;
        sp18 = (s32) M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x100), u8 *, 0x20);
        sp4 = sp10;
        sp0[0] = 0;
        u8 * val = arg0_self + 0x10;
        Step1(arg0, arg1, temp_r7, val);
        if (sub_DllField_00000970(temp_r7, arg0_self + 0x214, 0) == 0) {
            sub_DllField_00000420(0, 0, 0);
        }
        temp_r0 = sub_DllField_000010E8(arg0_self);
        sp8 = M2C_FIELD(temp_r0, s32 *, 8);
        M2C_UNK32 first1 = M2C_FIELD(temp_r0, M2C_UNK32 *, 0);
        u8 * arg6_0 = arg0_self + 0x214;
        M2C_UNK32 first2 = M2C_FIELD(temp_r0, M2C_UNK32 *, 4);
        sp0[0] = first1;
        sp0[1] = first2;
        sub_DllField_000017A0(arg6_0, &sp0[0]);
        M2C_FIELD(arg0_self, s32 *, 0x46C) = 1;
    }
}
