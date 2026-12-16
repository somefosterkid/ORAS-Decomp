//@flags: O2
//! DllBattle:0x000C6A04 sub_DllBattle_000C6A04
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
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


extern "C" s32 sub_DllBattle_00050374(...);
extern "C" s32 sub_DllBattle_00050884(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_00080230(...);







//! DllBattle:0x000C6A04 sub_DllBattle_000C6A04
extern "C" void sub_DllBattle_000C6A04(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r0_c;
    int temp_r8;
    s32 temp_sl;
    u8 temp_r0_2;
    u8 temp_r0;
    u8 *temp_r0_3;

    if (sub_DllBattle_00071668(4) == arg2) {
        temp_r0 = sub_DllBattle_00071668(0x1E);
        temp_r0_c = temp_r0;
        if ((temp_r0_c != 5) && (temp_r0_c != 1) && (temp_r0_c != 4)) {
            return;
        }
        temp_r0_2 = sub_DllBattle_00071668(3);
        if ((temp_r0_2 != 0x1F) && (temp_r0_2 != arg2)) {
            temp_sl = sub_DllBattle_00058C4C(arg1, arg2);
            temp_r8 = sub_DllBattle_00071668(0x1F);
            sub_DllBattle_00050884(arg1, 1, arg2);
            temp_r0_3 = sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
            u8 * temp_r0_3_t56 = temp_r0_3;
            M2C_FIELD(temp_r0_3_t56, u8 *, 0xF) = temp_r0_2;
            M2C_FIELD(temp_r0_3, s16 *, 4) = (s16) temp_r0_c;
            if ((temp_r0_c == 5) && (sub_DllBattle_00080230(temp_r8) != 0)) {
                M2C_FIELD(temp_r0_3, s32 *, 8) = (s32) temp_r8;
            } else {
                sub_DllBattle_00050374(temp_r0_c, temp_sl, temp_r0_3 + 8);
            }
            M2C_FIELD(temp_r0_3, s8 *, 0xC) = 1;
            sub_DllBattle_0006D88C(arg1, temp_r0_3);
            sub_DllBattle_00050884(arg1, 2, arg2);
        }
    }
}
