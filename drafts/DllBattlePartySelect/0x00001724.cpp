//! DllBattlePartySelect:0x00001724 sub_DllBattlePartySelect_00001724
#include "types.h"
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

extern "C" s32 sub_DllBattlePartySelect_000001E8(u8 *, int);
extern "C" void sub_DllBattlePartySelect_000001F0(...);
extern s32 data_DllBattlePartySelect_00002064;

extern "C" void sub_DllBattlePartySelect_00001724(u8 *arg0, s32 arg1) {
    s32 var_r0;
    u8 *self = arg0 - 0x74;   // sub r4,r0,#0x74: the sub-object at +0x74 (base of every access below)

    if (arg1 == 0x12) {
        s32 r = sub_DllBattlePartySelect_000001E8(self, 1);
        s32 zero = 0;
        s32 *p = &data_DllBattlePartySelect_00002064;
        sub_DllBattlePartySelect_000001F0(M2C_FIELD(self, s32 *, 0x84), r, M2C_FIELD(p, s32 *, 4));
        M2C_FIELD(self, s32 *, 0x88) = zero;
        return;
    } else if (arg1 == 0x15) {
        s32 r = sub_DllBattlePartySelect_000001E8(self, 1);
        s32 *p = &data_DllBattlePartySelect_00002064;
        sub_DllBattlePartySelect_000001F0(M2C_FIELD(self, s32 *, 0x84), r, M2C_FIELD(p, s32 *, 0x20));
        var_r0 = 1;
    } else if (arg1 == 0x18) {
        s32 r = sub_DllBattlePartySelect_000001E8(self, 1);
        s32 *p = &data_DllBattlePartySelect_00002064;
        sub_DllBattlePartySelect_000001F0(M2C_FIELD(self, s32 *, 0x84), r, M2C_FIELD(p, s32 *, 0x3C));
        var_r0 = 2;
    } else {
        return;
    }
    M2C_FIELD(self, s32 *, 0x88) = var_r0;
}
