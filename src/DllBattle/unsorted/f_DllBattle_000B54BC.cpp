//! DllBattle:0x000B54BC f_DllBattle_000B54BC
#include "types.h"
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


extern "C" s32 sub_DllBattle_0004FEDC(...);
extern "C" s32 sub_DllBattle_0004FEFC(...);
extern "C" s32 sub_DllBattle_000511D8(...);
extern "C" s32 sub_DllBattle_00051210(...);
extern "C" s16 sub_DllBattle_00051230(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006B98C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_00071668(...);
extern "C" s32 sub_DllBattle_00075DB4(...);
extern "C" s8 sub_DllBattle_00079690(...);












extern "C" void f_DllBattle_000B54BC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    u8 temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *temp_r4;

    temp_r0 = sub_DllBattle_00071668(2);
    if ((temp_r0 != 0x1F) && (sub_DllBattle_0004FEDC(arg1, temp_r0) != 0) && (sub_DllBattle_0006B98C(arg1) == 0) && (sub_DllBattle_0004FEFC(temp_r0) == arg2)) {
        temp_r0_2 = sub_DllBattle_00058C4C(arg1, temp_r0);
        if (sub_DllBattle_00075DB4(temp_r0_2, 9) == 0) {
            temp_r4 = sub_DllBattle_0006FCC0(arg1, 0x38, temp_r0);
            M2C_FIELD(temp_r4, s8 *, 6) = sub_DllBattle_00079690(arg1, temp_r0);
            M2C_FIELD(temp_r4, s8 *, 7) = 0xA;
            M2C_FIELD(temp_r4, s16 *, 4) = 0x27C;
            sub_DllBattle_0006D88C(arg1, temp_r4);
            temp_r0_3 = sub_DllBattle_0006FCC0(arg1, 6, 0x1FU);
            temp_r0_3_c = temp_r0_3;
            M2C_FIELD(temp_r0_3_c, u8 *, 6) = temp_r0;
            M2C_FIELD(temp_r0_3_c, s16 *, 4) = sub_DllBattle_00051230(temp_r0_2, 8);
            sub_DllBattle_00051210(temp_r0_3_c + 0xC, 2, 0x48A);
            sub_DllBattle_000511D8(temp_r0_3_c + 0xC, temp_r0);
            sub_DllBattle_0006D88C(arg1, temp_r0_3_c);
        }
    }
}
