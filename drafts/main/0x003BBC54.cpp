//! 0x003BBC54 sub_main_003BBC54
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


extern "C" s32 sub_main_003B8068(u8 *, s32, s32);
extern "C" s32 sub_main_003B80D0(u8 *);
extern "C" u8 *sub_main_003BACB8(int, s32);
extern "C" s32 sub_main_003BD15C(u8 *, u8 *);
extern "C" s32 sub_main_003BD178(void);
extern "C" u8 *sub_main_003BD310(void);






extern s32 data_005DE994;
extern s32 data_005DEBE8;
extern s32 data_0062B52C;

extern "C" u8 *sub_main_003BBC54(u8 *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, s32 arg6) {
    s32 arg6_c = arg6;
    s8 temp_r0_2;
    s32 temp_sl;
    s32 temp_z;
    s8 *temp_r2;
    u32 temp_r5;
    u32 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *var_r0;

    temp_r5 = M2C_FIELD(&arg6_c, u32 *, 0);
    temp_sl = M2C_FIELD(&arg6_c, s32 *, 4);
    temp_r0 = sub_main_003BD310();
    M2C_FIELD(temp_r0, s32 **, 0x10) = &data_005DE994;
    M2C_FIELD((temp_r0 + 0x10), s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DEBE8;
    temp_r0_2 = sub_main_003B80D0(temp_r0 + 0x18);
    temp_r4 = (u8 *) (temp_r0_2 - 0x18);
    temp_r0_3 = (u8 *) (temp_r0_2 + 0x3C);
    M2C_FIELD(temp_r4, u32 *, 0x50) = temp_r5;
    M2C_FIELD((temp_r4 + 0x50), s32 *, 4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x68) = (s8) arg4;
    M2C_FIELD(temp_r4, f32 *, 0x6C) = arg5;
    M2C_FIELD(temp_r4, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x84) = -2;
    M2C_FIELD(temp_r4, u8 **, 0x78) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x5C) = temp_r4;
    M2C_FIELD(temp_r4, u8 **, 0x7C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x80) = arg3;
    sub_main_003B8068(temp_r4 + 0x18, temp_sl, arg2);
    var_r0 = sub_main_003BACB8(temp_r5, arg2);
    if (var_r0 == 0) {
        var_r0 = 0;
    } else {
        var_r1 = 0;
        if (temp_r5 > 0U) {
            do {
                temp_r2 = (s8 *) (var_r0 + var_r1);
                temp_z = temp_r2 == 0;
                var_r1 += 1;
                if (!temp_z) {
                    *temp_r2 = 0;
                }
            } while ((s32)var_r1 < (s32)temp_r5);
        }
    }
    M2C_FIELD(temp_r4, u8 **, 0x7C) = var_r0;
    temp_r0_4 = sub_main_003BACB8(8U, arg2);
    if (temp_r0_4 != 0) {
        M2C_FIELD(temp_r0_4, s32 *, 0) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 4) = 1;
    }
    M2C_FIELD(temp_r4, u8 **, 0x78) = temp_r0_4;
    if (data_0062B52C != 0) {
        temp_r7 = M2C_FIELD(temp_r4, u8 **, 0x60);
        temp_r5_2 = temp_r4 + 0x54;
        temp_r6 = (u8 *) (data_0062B52C + 0x14);
        if (temp_r7 != 0) {
            M2C_FIELD(temp_r5_2, u8 **, 0xC) = 0;
            sub_main_003BD178();
            M2C_FIELD(temp_r7, s32 *, 8) = (s32) (M2C_FIELD(temp_r7, s32 *, 8) - 1);
        }
        M2C_FIELD(temp_r5_2, u8 **, 0xC) = temp_r6;
        sub_main_003BD15C(temp_r6, temp_r5_2);
        M2C_FIELD(temp_r6, s32 *, 8) = (s32) (M2C_FIELD(temp_r6, s32 *, 8) + 1);
    }
    return temp_r4;
}
