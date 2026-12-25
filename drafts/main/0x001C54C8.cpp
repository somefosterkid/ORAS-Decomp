//@flags: fpreg
//! 0x001C54C8 sub_main_001C54C8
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


extern "C" s32 sub_main_00133218(int, int);
extern "C" s32 sub_main_001C3730(s32);
extern "C" s32 sub_main_001C9E48(void);
extern "C" s32 sub_main_001D5E40(void);
extern "C" s32 sub_main_00300CDC(...);





extern s32 data_00617A84;

extern "C" s32 sub_main_001C54C8(s32 arg3, s32 arg4, s32 *arg6) {
    u8 sp1;
    u8 sp2;
    u8 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 *temp_sb;
    s32 *temp_sl;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    u8 temp_r1;
    u8 *temp_r0;

    var_r5 = 0;
    temp_sb = M2C_FIELD(&arg4, s32 **, 0);
    temp_sl = M2C_FIELD(&arg4, s32 **, 4);
    temp_r7 = sub_main_001D5E40();
    if ((*(u8 *)0x5F63FF == 0) && (*(u8 *)0x5F63FE != 0)) {
        sub_main_00133218(0xF42400, 0);
        *(u8 *)0x5F63FE = 0;
    }
    *temp_sb = 0;
    *temp_sl = 0;
    var_r4 = 0;
    *arg6 = 0;
    if (temp_r7 > 0) {
        do {
            temp_r0 = (u8 *) (data_00617A84 + (var_r4 * 0x1C));
            temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x18);
            switch (temp_r1) {
            default:
                break;
            case 1:
            case 2:
            case 4:
            case 8:
                sub_main_00300CDC(arg3 + var_r5, M2C_FIELD((temp_r0 + 0x10), s32 *, 4), M2C_FIELD(temp_r0, s32 *, 0x10));
                var_r5 += M2C_FIELD((data_00617A84 + (var_r4 * 0x1C)), s32 *, 0x10);
                break;
            case 3:
                sp0 = 0;
                sp4 = 0;
                sp8 = 0;
                spC = 0;
                sp10 = 0;
                sp14 = 0;
                sp18 = 0;
                sp1C = 0;
                sub_main_00300CDC(&sp0, M2C_FIELD((temp_r0 + 0x10), s32 *, 4), M2C_FIELD(temp_r0, s32 *, 0x10));
                *temp_sb = (s32) (u8) sp0;
                *temp_sb = (u8) sp0;
                *temp_sl = sp1;
                *arg6 = sp2;
                break;
            }
            var_r4 += 1;
        } while (var_r4 < temp_r7);
    }
    temp_r6 = data_00617A84;
    var_r4_2 = 0;
    if (temp_r7 > 0) {
        do {
            if (M2C_FIELD((temp_r6 + (var_r4_2 * 0x1C)), s32 *, 0x14) != 0) {
                sub_main_001C9E48();
            }
            var_r4_2 += 1;
        } while (var_r4_2 < temp_r7);
    }
    sub_main_001C3730(temp_r6);
    return var_r5;
}
