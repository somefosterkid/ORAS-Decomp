//! DllBattle:0x0006E190 sub_DllBattle_0006E190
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


extern "C" s32 sub_DllBattle_000003A8(int, int, int);
extern "C" s32 sub_DllBattle_0006F304(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattle_0007132C(s32, int, int, u8, int);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" s32 sub_DllBattle_00072018(...);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);






static __forceinline bool Ask1(s32 arg2, u8 *arg1_c) {
    if ((arg2 != 0) && (sub_DllBattle_0007A934(arg1_c, 0xD) != 0)) {
        return true;
    }
    return false;
}

//! DllBattle:0x0006E190 sub_DllBattle_0006E190
extern "C" void sub_DllBattle_0006E190(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 *at_0;
    s32 arg3_c = arg3;
    u8 temp_r0_2;
    u8 temp_r0 = M2C_FIELD(arg1, u8 *, 0x171);
    if ((temp_r0 != 0) && (temp_r0_2 = temp_r0 - 1, ((u32) temp_r0_2 < 0x18U))) {
        u8 * temp_r6 = (u8 *) (M2C_FIELD(arg0, s32 *, 8) + (temp_r0_2 * 4));
        if (M2C_FIELD(temp_r6, u8 **, 0x84) == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u8 * temp_r6_2 = M2C_FIELD(temp_r6, u8 **, 0x84);
        if (M2C_FIELD(temp_r6_2, s32 *, 0xA0) & 7) {
            sub_DllBattle_0006F304(arg0, temp_r6_2, 0x21, 0);
            {
                at_0 = &M2C_FIELD(temp_r6_2, u8 *, 0x169);
                *at_0 = (u8) (M2C_FIELD(temp_r6_2, u8 *, 0x169) & ~8);
            }
            {
                s32 ha = M2C_FIELD(arg0, s32 *, 0xC);
                sub_DllBattle_00071F78(ha, 0x1C, M2C_FIELD(temp_r6_2, u8 *, 0x19), 3);
            }
            if ((arg3_c != 0) && (sub_DllBattle_00072018(arg0 + 0x1000 + 0x20C, temp_r0_2) != 0xA)) {
                u8 * temp_r6_3 = (u8 *) (M2C_FIELD(arg0, s32 *, 8) + (temp_r0_2 * 4));
                if (M2C_FIELD(temp_r6_3, u8 **, 0x84) == 0) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                u8 * temp_r6_4 = M2C_FIELD(temp_r6_3, u8 **, 0x84);
                u8* a_54 = arg0;
                sub_DllBattle_00071F78(M2C_FIELD(a_54, s32 *, 0xC), 0x38, temp_r0_2, 0);
                u8 arg3_125 = M2C_FIELD(temp_r6_4, u8 *, 0x19);
                sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x6A, 0x46B, arg3_125, 0xFFFF0000);
            }
        }
        u8 * arg1_c_t18 = arg1;
        {
            u8 ld1 = M2C_FIELD(arg1_c_t18, u8 *, 0x19);
            s32 ld0 = M2C_FIELD(arg0, s32 *, 0xC);
            sub_DllBattle_00071F78(ld0, 0x29, ld1, 4, 0);
        }
        M2C_FIELD(arg1, u8 *, 0x171) = 0U;
        if (Ask1(arg2, arg1)) {
            {
                s32 ha = M2C_FIELD(arg0, s32 *, 0xC);
                sub_DllBattle_00071F78(ha, 0x38, M2C_FIELD(arg1, u8 *, 0x19), 0);
            }
        }
    }
}
