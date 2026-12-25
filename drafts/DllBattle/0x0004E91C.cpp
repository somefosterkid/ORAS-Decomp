//! DllBattle:0x0004E91C sub_DllBattle_0004E91C
#include "types.h"
#include "DllBattle/Unk_DllBattle_ObjC.h"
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


extern "C" s32 sub_DllBattle_000511D8(...);
extern "C" s32 sub_DllBattle_00051210(...);
extern "C" u8 *sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);





//! DllBattle:0x0004E91C sub_DllBattle_0004E91C
static void sub_DllBattle_0004E91C_body(s32 arg0, s8 arg1, u32 arg2, s32 k0) {
    s8 var_r4;
    u8 *temp_r0;
    temp_r0 = sub_DllBattle_00058C4C(arg0, arg1);
    s32 arg0_c = arg0;
    if (((M2C_FIELD(temp_r0, Unk_DllBattle_ObjC *, 0).GetC() - 0x100) - 0x5F) == 0) {
        u8 field = M2C_FIELD(temp_r0, u8 *, 0x153);
        switch (arg2) {
        case 1:
        case 6:
            var_r4 = 1;
            break;
        case 2:
        case 5:
            var_r4 = k0;
            break;
        case 3:
            var_r4 = 3;
            break;
        default:
        case 0:
        case 4:
            var_r4 = 0;
            break;
        }
        if (var_r4 != field) {
            temp_r0 = sub_DllBattle_0006FCC0(arg0_c, 0x3A, arg1);
            s8 var_r4_t77 = var_r4;
            M2C_FIELD(temp_r0, s8 *, 5) = var_r4_t77;
            M2C_FIELD(temp_r0, s8 *, 4) = arg1;
            M2C_FIELD(temp_r0, s32 *, 0) = (s32) (M2C_FIELD(temp_r0, s32 *, 0) | 0x800000);
  sub_DllBattle_00051210(temp_r0 + 8, 2, 0xDE);
            sub_DllBattle_000511D8(temp_r0 + 8, arg1);
            sub_DllBattle_0006D88C(arg0_c, temp_r0);
        }
    }
}

extern "C" void sub_DllBattle_0004E91C(s32 arg0, s8 arg1, u32 arg2) {
    sub_DllBattle_0004E91C_body(arg0, arg1, arg2, 2);
}
