//! DllBattleVideoSave:0x00000E5C sub_DllBattleVideoSave_00000E5C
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


extern "C" s32 sub_DllBattleVideoSave_000001F0(int, int, int, s32);
extern "C" s32 sub_DllBattleVideoSave_00000318(...);
extern "C" u8 sub_DllBattleVideoSave_00000320(s32, int);
extern "C" s32 sub_DllBattleVideoSave_00000328(s32);
extern "C" s32 sub_DllBattleVideoSave_00001110(s32);
extern "C" s32 sub_DllBattleVideoSave_00001200(s32, int, int);






extern "C" s32 sub_DllBattleVideoSave_00000E5C(u8 *arg0) {
        u32 result;
    switch (M2C_FIELD(arg0, u32 *, 0x54)) {
    case 0:
        M2C_FIELD(arg0, u32 *, 0x5C) = 0U;
        sub_DllBattleVideoSave_00001200(M2C_FIELD(arg0, s32 *, 0x38), 4, 1);
        M2C_FIELD(arg0, u32 *, 0x54) = 1U;
        break;
    case 1:
        if (++M2C_FIELD(arg0, u32 *, 0x5C) > 0x3CU) {
            M2C_FIELD(arg0, u32 *, 0x54) = 2U;
        }
        break;
    case 2:
        sub_DllBattleVideoSave_00000318(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 8), M2C_FIELD(arg0, s32 *, 0x28), 0, 1, 1);
        M2C_FIELD(arg0, u32 *, 0x54) = 3U;
        break;
    case 3:
        if (sub_DllBattleVideoSave_00000318(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 8), M2C_FIELD(arg0, s32 *, 0x28), 0, 0, 0) == 0) {
            M2C_FIELD(arg0, u8 *, 0x60) = sub_DllBattleVideoSave_00000320(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 8), 1);
            M2C_FIELD(arg0, u32 *, 0x54) = 4U;
        }
        break;
    case 4: {
        result = M2C_FIELD(arg0, u8 *, 0x60);
        if (result == 0xB) {
            result = sub_DllBattleVideoSave_00000328(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 8));
            M2C_FIELD(arg0, u8 *, 0x60) = result;
        }
        switch ((u8)result) {
        case 7:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s8 *, 0xC) = 2;
            M2C_FIELD(arg0, s8 *, 0x69) = 1;
            break;
        case 0:
        case 1:
            sub_DllBattleVideoSave_00001200(M2C_FIELD(arg0, s32 *, 0x38), 5, 2);
            sub_DllBattleVideoSave_000001F0(0x60023, 0, -1, 0);
            M2C_FIELD(arg0, u32 *, 0x54) = 5U;
            break;
        case 2:
            sub_DllBattleVideoSave_00001200(M2C_FIELD(arg0, s32 *, 0x38), 0x10, 2);
            M2C_FIELD(arg0, u32 *, 0x54) = 8U;
            break;
        case 3:
            sub_DllBattleVideoSave_00001200(M2C_FIELD(arg0, s32 *, 0x38), 0x11, 2);
            M2C_FIELD(arg0, u32 *, 0x54) = 8U;
            break;
        case 11:
            break;
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
        default:
            sub_DllBattleVideoSave_00001200(M2C_FIELD(arg0, s32 *, 0x38), 8, 2);
            M2C_FIELD(arg0, u32 *, 0x54) = 8U;
            break;
        }
        break;
    }
    case 5:
        if (sub_DllBattleVideoSave_00001110(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x60) == 1) {
                sub_DllBattleVideoSave_00001200(M2C_FIELD(arg0, s32 *, 0x38), 6, 2);
                M2C_FIELD(arg0, u32 *, 0x54) = 6U;
            } else {
                M2C_FIELD(arg0, u32 *, 0x54) = 9U;
            }
        }
        break;
    case 6:
        if (sub_DllBattleVideoSave_00001110(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
            sub_DllBattleVideoSave_00001200(M2C_FIELD(arg0, s32 *, 0x38), 7, 2);
            M2C_FIELD(arg0, u32 *, 0x54) = 7U;
        }
        break;
    case 7:
        if (sub_DllBattleVideoSave_00001110(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
            M2C_FIELD(arg0, u32 *, 0x54) = 9U;
        }
        break;
    case 8:
        if (sub_DllBattleVideoSave_00001110(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
            M2C_FIELD(arg0, u32 *, 0x54) = 9U;
        }
        break;
    case 9:
        M2C_FIELD(arg0, u32 *, 0x54) = 0U;
        return 1;
    }
    return 0;
}
