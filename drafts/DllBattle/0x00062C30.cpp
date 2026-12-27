//! DllBattle:0x00062C30 sub_DllBattle_00062C30
#include "types.h"
#include "DllBattle/sub_DllBattle_00001930.h"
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

extern "C" s32 sub_DllBattle_00000490(u32 a0);
extern "C" u32 sub_DllBattle_00062D88(u8 *self, s32 force, s32 keep);

static __forceinline u32 Step1(u8 *arg0, s32 limit, s16 lo, s16 hi) {
    if ((s32)(lo + hi) > limit) {
        if (hi > limit) {
            s32 k = 2;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x98)(arg0) != 0 && sub_DllBattle_00001930(reinterpret_cast<BtlFxTarget *>(M2C_FIELD(arg0, u8 **, 0x164)), k) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void (**)(u8 *, s32), 0xE0)(arg0, 2);
                s32 kept = 0x13;
                M2C_FIELD(arg0, u32 *, 0xC4) = kept;
                return kept;
            }
        }
        s32 k1 = 1;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x98)(arg0) != 0 && sub_DllBattle_00001930(reinterpret_cast<BtlFxTarget *>(M2C_FIELD(arg0, u8 **, 0x164)), k1) != 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void (**)(u8 *, s32), 0xE0)(arg0, 1);
            M2C_FIELD(arg0, u32 *, 0xC4) = 0x13;
            return 0x13;
        }
    }
    return sub_DllBattle_00062D88(arg0, 1, 0);
}
extern "C" u32 sub_DllBattle_00062C30(u8 *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x98)(arg0) == 0) {
        return 0;
    }
    u8 *arg0_100 = arg0 + 0x100;
    if (M2C_FIELD(arg0_100, u8 *, 0x94) != 0) {
        u8 *obj = M2C_FIELD(arg0, u8 **, 0x1AC);
        M2C_FIELD(M2C_FIELD(obj, u8 **, 0), void (**)(u8 *), 0xCC)(obj);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0xE4)(arg0) == 0) {
        return 0;
    }
    u32 c0 = M2C_FIELD(arg0, u32 *, 0xC0);
    if (c0 != 0) {
        return c0;
    }
    if (M2C_FIELD(arg0_100, u8 *, 0x90) != 1) {
        return sub_DllBattle_00062D88(arg0, 1, 0);
    }
    s32 limit = sub_DllBattle_00000490(0x3E8);
    s16 lo = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x164), s16 *, 0x274 + 0x38);
    s16 hi = M2C_FIELD(M2C_FIELD(arg0_100, u8 **, 0x64), s16 *, 0x274 + 0x3A);
    return Step1(arg0, limit, lo, hi);
}
