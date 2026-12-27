//@flags: fpreg
//! DllField:0x0005CB88 sub_DllField_0005CB88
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000006B0(...);
extern "C" s32 sub_DllField_000006B8(u8 *);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00002C68(s32, s32, u8 *, int, int);
extern "C" s32 sub_DllField_000030E0(u8, int, u8 *);
extern "C" s32 sub_DllField_000030E8(s32, int, u8 *);








extern "C" u8 sub_DllField_0005CB88(int unused_g6, u8 * arg1) {
    u8 obj_c[0x14];
    u8 *temp_r1;
    u8 *temp_r0_c;
    u8 *temp_r0;
    u8 var_r0;
    u32 temp_r5;
    s32 h7 = M2C_FIELD(arg1, s32 *, 4);
    u32 temp_r4;
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r0_2;
    temp_r1 = arg1 + 4;
    u32 h6 = M2C_FIELD(temp_r1, u32 *, 8);
    temp_r7 = h7;
    temp_r5 = M2C_FIELD(temp_r1, u32 *, 4);
    temp_r4 = h6;
    temp_r0 = sub_DllField_00001048();
    temp_r0_c = temp_r0;
    s32 * h1 = M2C_FIELD(temp_r0_c, s32 **, 0x1C);
    s32 h3 = *h1;
    u8 * h4 = M2C_FIELD(temp_r0_c, u8 **, 0xC);
    temp_r6 = h3;
    u32 h0 = *M2C_FIELD(h4, s32 **, 0x1C) + 0x1FC00;
    temp_r0_2 = h0 + 0x3F8;
    if (temp_r5 >= 2U || (temp_r5 == 0 && temp_r4 >= 5U) || (temp_r5 == 1 && temp_r4 >= 0xFU)) {
        s32 h5 = 0;
        s32 h2 = 0;
        sub_DllField_00000330(0, h2, h5);
        return 0;
    }
    if (temp_r5 == 0) {
        u8 rec[0x24];
        sub_DllField_000030E0(temp_r0_2, temp_r4, rec);
        if (rec[0x1f] == 0) {
            return 0;
        }
    } else if (temp_r5 == 1) {
        u8 rec[0x24];
        sub_DllField_000030E8(temp_r0_2, (u8) temp_r4, rec);
        if (rec[0x1f] == 0) {
            return 0;
        }
    }
    {
        u8 buf_d[8];
        sub_DllField_000006B0(obj_c, buf_d, sub_DllField_00000278(8));
        sub_DllField_00002C68(temp_r6, temp_r7, obj_c, 0, 0);
        sub_DllField_000006B8(obj_c);
    }
    return 1U;
}
