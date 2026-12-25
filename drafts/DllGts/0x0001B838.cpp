//! DllGts:0x0001B838 sub_DllGts_0001B838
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


extern "C" s32 sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllGts_0000020C(u8 *, int, s32);
extern "C" u8 *sub_DllGts_00000294(int, s32);
extern "C" u8 *sub_DllGts_0000039C(u8 *, s32);
extern "C" s32 sub_DllGts_000004E4(u8 *, int);
extern "C" s32 sub_DllGts_00000BEC(void);
extern "C" s32 sub_DllGts_00000E7C(void);
extern "C" s32 sub_DllGts_00000E84(s32);
extern "C" s32 sub_DllGts_00000E8C(void);
extern "C" s32 sub_DllGts_000199F8(...);










extern s32 data_DllGts_00020A34;

extern "C" s32 sub_DllGts_0001B838(u8 *arg0, s32 arg1) {
    s32 temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r0_7;

    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x31) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x25C) = 0;
    M2C_FIELD(arg0, s8 *, 0x25E) = 0;
    M2C_FIELD(arg0, s8 *, 0x25F) = 0;
    var_r0 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0 != 0) {
        var_r0 = sub_DllGts_0000020C(var_r0, 0x14, M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x264) = var_r0;
    var_r0_2 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllGts_0000020C(var_r0_2, 0x14, M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x268) = var_r0_2;
    var_r0_3 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllGts_0000020C(var_r0_3, 0x14, M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x240) = var_r0_3;
    var_r0_4 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllGts_0000020C(var_r0_4, 0x14, M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x244) = var_r0_4;
    temp_r0 = sub_DllGts_00000294(0x34, M2C_FIELD(arg0, s32 *, 0x20));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s8 *, 0x14) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x15) = 0;
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllGts_00020A34;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x40) = temp_r0;
    var_r0_5 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllGts_0000039C(var_r0_5, M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x54) = var_r0_5;
    var_r0_6 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllGts_0000039C(var_r0_6, M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x50) = var_r0_6;
    var_r0_7 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllGts_0000020C(var_r0_7, 0xD, M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x228) = var_r0_7;
    M2C_FIELD(arg0, s8 *, 0x449C) = 0;
    M2C_FIELD(arg0, s8 *, 0x39) = 1;
    temp_r0_2 = sub_DllGts_00000294(0x1450, M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, u8 **, 0x44A0) = temp_r0_2;
    sub_DllGts_000004E4(temp_r0_2, 0x1450);
    temp_r5 = sub_DllGts_00000BEC();
    if (sub_DllGts_00000E7C() == 0) {
        sub_DllGts_000001FC(0, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = sub_DllGts_00000E84(temp_r5);
    if (sub_DllGts_000199F8(M2C_FIELD(arg0, u8 **, 0x40), sub_DllGts_00000E8C()) == 0) {
        sub_DllGts_000001FC(0, 0, 0);
    }
    return 1;
}
