//! DllBattleMatch:0x00014384 sub_DllBattleMatch_00014384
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


extern "C" s32 sub_DllBattleMatch_000005A4(s32);
extern "C" s32 sub_DllBattleMatch_000005AC(s32, int);
extern "C" s32 sub_DllBattleMatch_000006C4(void);
extern "C" s32 sub_DllBattleMatch_0000072C(...);
extern "C" s32 sub_DllBattleMatch_0000077C(void);
extern "C" s32 sub_DllBattleMatch_00000784(void);
extern "C" s32 sub_DllBattleMatch_0000078C(void);
extern "C" s32 sub_DllBattleMatch_0000079C(void);
extern "C" s32 sub_DllBattleMatch_000007B4(...);









extern s32 data_DllBattleMatch_0001ED58;

extern "C" u8 sub_DllBattleMatch_00014384(u8 *arg0) {
    s32 *sp10;
    s8 sp14;
    s8 sp15;
    s8 sp16;
    s8 sp17;
    s32 sp18;
    s8 sp1C;
    s32 temp_r6;
    u32 temp_r0;
    u32 var_r0_2;
    u8 var_r0;
    u8 var_r0_3;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x38);
    switch (temp_r0) {
    default:
        break;
    case 0:
        sub_DllBattleMatch_000006C4();
        if (sub_DllBattleMatch_000007B4(M2C_FIELD(arg0, s32 *, 0x60), sub_DllBattleMatch_0000079C()) == 0) {
            M2C_FIELD(arg0, u32 *, 0x38) = 0xAU;
        } else {
            var_r0_2 = 1;
block_30:
            M2C_FIELD(arg0, u32 *, 0x38) = var_r0_2;
        }
        break;
    case 1:
        sp10 = &data_DllBattleMatch_0001ED58;
        sp14 = 0;
        sp17 = 2;
        sp15 = 0xFF;
        sp16 = 0;
        sp18 = 0;
        sp1C = 0xA;
        temp_r6 = sub_DllBattleMatch_000005AC(M2C_FIELD(arg0, s32 *, 0x24), 0x19);
        if (sub_DllBattleMatch_0000072C(M2C_FIELD(arg0, s32 *, 0x60), 4, temp_r6, &sp10, M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x5C), sub_DllBattleMatch_000005A4(M2C_FIELD(arg0, s32 *, 0x18))) != 0) {
            var_r0_2 = 8;
        } else {
            var_r0_2 = 0xA;
        }
        goto block_30;
    case 9:
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            if (sub_DllBattleMatch_0000077C() != 0) {
                sub_DllBattleMatch_00000784();
            } else {
                sub_DllBattleMatch_0000078C();
                goto block_29;
            }
        } else {
block_29:
            var_r0_2 = 0xC;
            goto block_30;
        }
        break;
    case 10:
        var_r0_3 = 0x1A;
        if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
block_37:
            M2C_FIELD(arg0, u8 *, 0x48) = var_r0_3;
        }
block_32:
        M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
        break;
    case 12:
        var_r0_3 = 0x28;
        if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
            goto block_37;
        }
        goto block_32;
    }
    var_r0 = M2C_FIELD(arg0, u8 *, 0x3C);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
