//! 0x00527A1C sub_main_00527A1C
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


extern "C" s32 sub_main_0015D930(void);
extern "C" s32 sub_main_00164EC0(void);
extern "C" s32 sub_main_00164ED0(void);



extern s32 data_0066E008;

extern "C" s32 sub_main_00527A1C(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_ip;

    temp_r5 = arg5 - 0x8057;
    if (arg5 == 0x8057) {
        var_r0_2 = 3;
        goto block_13;
    }
    if (arg5 < 0x8057) {
        var_r0 = (arg5 - 0x8000) - 0x51;
        if (var_r0 == 0) {
            var_r0_2 = 1;
            goto block_13;
        }
        if (var_r0 == 5) {
            var_r0_2 = 4;
            goto block_13;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    if (temp_r5 == 1) {
        var_r0_2 = 0;
        goto block_13;
    }
    var_r0 = (temp_r5 - 0xD00) - 0xB;
    if (var_r0 == 0) {
        var_r0_2 = 2;
block_13:
        temp_ip = M2C_FIELD(arg0, u8 * *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x1C);
        M2C_FIELD(temp_ip, s8 *, 0) = 3;
        M2C_FIELD(temp_ip, s32 *, 4) = arg1;
        M2C_FIELD((temp_ip + 4), s32 *, 4) = arg2;
        M2C_FIELD(temp_ip, s16 *, 0x10) = arg3;
        temp_r0 = (0x38 & (var_r0_2 * 8)) | (M2C_FIELD(temp_ip, s32 *, 0x14) & ~0x38);
        M2C_FIELD(temp_ip, s16 *, 0xC) = (s16) (s32) M2C_FIELD(temp_ip, s16 *, 0x10);
        M2C_FIELD(temp_ip, s16 *, 0x12) = (s16) arg4;
        M2C_FIELD(temp_ip, s16 *, 0xE) = (s16) ((u32) M2C_FIELD(temp_ip, s16 *, 0x10) >> 0x10);
        M2C_FIELD(temp_ip, s32 *, 0x14) = (s32) ((((temp_r0 & ~7) | ((u32) (temp_r0 << 0x1A) >> 0x1D)) & ~0x7C0) | 0x900);
        sub_main_00164EC0();
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
        if ((M2C_FIELD(&data_0066E008, u8 **, 0xA0) == arg0) && (M2C_FIELD(&data_0066E008, u8 *, 0x12) != 0) && (M2C_FIELD(&data_0066E008, u8 *, 0x11) == 0)) {
            M2C_FIELD(&data_0066E008, u8 *, 0x11) = 1U;
            sub_main_0015D930();
        }
        return sub_main_00164ED0();
    }
    return var_r0;
}
