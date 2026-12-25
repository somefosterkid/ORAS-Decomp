//@flags: fpreg
//! DllField:0x000565E0 sub_DllField_000565E0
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00002C80(...);
extern "C" s32 sub_DllField_00002C88(...);
extern "C" s32 sub_DllField_00002C90(...);
extern "C" s32 sub_DllField_00002C98(...);
extern "C" s32 sub_DllField_00002CA0(...);








extern "C" s32 sub_DllField_000565E0(int unused_g6, u8 * arg1) {
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 temp_sl;
    u16 temp_r4;
    u16 temp_r8;
    u32 temp_r4_2;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r5 = M2C_FIELD(arg1, s32 *, 4);
    temp_r7 = M2C_FIELD((arg1 + 4), s32 *, 4);
    temp_r0 = sub_DllField_00001048();
    temp_sl = M2C_FIELD(temp_r0, s32 *, 0xC);
    temp_sb = *M2C_FIELD((temp_r0 + 0xC), s32 **, 0x10);
    switch (temp_r5) {
    case 1:
        temp_r6 = M2C_FIELD(arg1, u32 *, 8);
        if (!(temp_r6 < 8U)) {
            sub_DllField_00000330(0, 0, 0);
        }
        temp_r0_2 = sub_DllField_00001048();
        sub_DllField_00002C80(*M2C_FIELD(temp_r0_2, s32 **, 0x1C), temp_r6, *M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0xC), s32 **, 0x1C) + 0x12000 + 0x9A0);
        break;
    case 5:
        temp_r6_2 = M2C_FIELD(arg1, u32 *, 8);
        temp_r8 = (u16) M2C_FIELD(arg1, s32 *, 0xC);
        if (!(temp_r6_2 < 8U)) {
            sub_DllField_00000330(0, 0, 0);
        }
        sub_DllField_00002C88(*M2C_FIELD(sub_DllField_00001048(), s32 **, 0x1C), temp_r6_2, temp_r8);
        break;
    case 0x15:
        temp_r6_3 = M2C_FIELD(arg1, u32 *, 8);
        temp_r8_2 = M2C_FIELD((arg1 + 8), s32 *, 4);
        if (!(temp_r6_3 < 8U)) {
            sub_DllField_00000330(0, 0, 0);
        }
        sub_DllField_00002C90(*M2C_FIELD(sub_DllField_00001048(), s32 **, 0x1C), temp_r6_3, temp_r8_2);
        break;
    }
    temp_r6_4 = temp_r5 - 0x16;
    if (temp_r6_4 <= 7U) {
        temp_r4 = (u16) M2C_FIELD(arg1, s32 *, 0xC);
        sub_DllField_00002C98(temp_sl, temp_sb, sub_DllField_00000278(8), temp_r4, temp_r7, (s32) (u8) temp_r6_4);
    } else {
        temp_r4_2 = temp_r5 - 0x1E;
        if (temp_r4_2 <= 7U) {
            sub_DllField_00002CA0(temp_sl, temp_sb, sub_DllField_00000278(8), temp_r7, (s32) (u8) temp_r4_2);
        }
    }
    return 0;
}
