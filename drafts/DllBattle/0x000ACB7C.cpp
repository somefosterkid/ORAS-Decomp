//! DllBattle:0x000ACB7C sub_DllBattle_000ACB7C
#include "types.h"
#include "DllBattle/Unk_DllBattle_ObjFC.h"
#include "DllBattle/Unk_DllBattle_Obj24.h"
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

extern "C" void *sub_DllBattle_00000210(void *sys, u32 i);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0005CC30(u8 *a0);

static inline s32 DecideResult(u8 *arg0) {
            if (M2C_FIELD(arg0, u8 **, 0x7C) != 0 && M2C_FIELD(arg0, Unk_DllBattle_Obj24 **, 0x7C)->Get24() != 0) {
                switch (M2C_FIELD(arg0, Unk_DllBattle_ObjFC **, 0x7C)->GetFC()) {
                case 0:
                    M2C_FIELD(arg0, u8 *, 0x9C) = 1;
                    return 0;
                case 3:
                    M2C_FIELD(arg0, u8 *, 0x9C) = 0;
                    return 2;
                case 4:
                case 5:
                    M2C_FIELD(arg0, u8 *, 0x9C) = 0;
                    return 1;
                case 1:
                    return 3;
                case 2:
                    M2C_FIELD(arg0, u8 *, 0x9C) = 1;
                    return 3;
                default:
                    return 4;
                }
            } else {
                return 4;
            }

}
extern "C" u8 sub_DllBattle_000ACB7C(u8 *arg0) {
    s32 var;
    sub_DllBattle_00000210(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 0x2B8), 0);
    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 2:
        return M2C_FIELD(arg0, u8 *, 0x41);
    default:
        return 0;
    case 0:
        if (M2C_FIELD(arg0, u8 *, 0x93) == 1) {
            M2C_FIELD(arg0, s32 *, 0x38) = 1;
            sub_DllBattle_0005CC30(arg0);
        }
        return 0;
    case 1:
        if (M2C_FIELD(arg0, u8 **, 0x7C) != 0 && M2C_FIELD(arg0, Unk_DllBattle_Obj24 **, 0x7C)->Get24() != 0) {
            var = DecideResult(arg0);
            switch (var) {
            default:
                sub_DllBattle_000003A8(0, 0, 0);
                break;
            case 0:
                M2C_FIELD(arg0, u8 *, 0x41) = 3;
                M2C_FIELD(arg0, s32 *, 0x38) = 2;
                break;
            case 1:
                M2C_FIELD(arg0, u8 *, 0x41) = 4;
                M2C_FIELD(arg0, s32 *, 0x38) = 2;
                break;
            case 2:
                M2C_FIELD(arg0, u8 *, 0x41) = 6;
                M2C_FIELD(arg0, s32 *, 0x38) = 2;
                break;
            case 3:
                M2C_FIELD(arg0, u8 *, 0x41) = 5;
                M2C_FIELD(arg0, s32 *, 0x38) = 2;
                break;
            }
        }
        return 0;
    }
}
