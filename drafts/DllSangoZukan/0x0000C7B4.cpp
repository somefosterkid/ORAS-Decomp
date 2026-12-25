//! DllSangoZukan:0x0000C7B4 sub_DllSangoZukan_0000C7B4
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


extern "C" s32 sub_DllSangoZukan_000007B0(...);
extern "C" s32 sub_DllSangoZukan_000007B8(...);
extern "C" s32 sub_DllSangoZukan_000007C0(...);
extern "C" s32 sub_DllSangoZukan_000007C8(...);
extern "C" s32 sub_DllSangoZukan_000007D0(...);
extern "C" s32 sub_DllSangoZukan_000007D8(...);
extern "C" s32 sub_DllSangoZukan_000007E0(...);
extern "C" s32 sub_DllSangoZukan_000007E8(...);
extern "C" s32 sub_DllSangoZukan_000007F0(...);









static __forceinline void Piece1(s32 arg1_1, s32 v1_1, u32 v2_1) { sub_DllSangoZukan_000007D8( v1_1 , arg1_1, (u32) ( v2_1 * 0x10) >> 0x1C); }
extern "C" void sub_DllSangoZukan_0000C7B4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_z;
    u32 temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 8);
        var_z = temp_r0 == 0xAA;
        if (temp_r0 != 0xAA) {
            var_z = temp_r0 == 0xAB;
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x14);
        if (!var_z) {
            var_r6 = 0;
            if (temp_r0_2 > 0) {
                do {
                    temp_r5 = arg0 + (var_r6 * 8);
                    sub_DllSangoZukan_000007E8(M2C_FIELD(arg0, s32 *, 4), var_r6, M2C_FIELD(temp_r5, u32 *, 0x18) & 1);
                    sub_DllSangoZukan_000007B0(M2C_FIELD(arg0, s32 *, 4), var_r6, (u32) (M2C_FIELD(temp_r5, u32 *, 0x18) << 0x1C) >> 0x1D);
                    sub_DllSangoZukan_000007F0(M2C_FIELD(arg0, s32 *, 4), var_r6, (u32) (M2C_FIELD(temp_r5, u32 *, 0x18) << 0x18) >> 0x1C);
                    sub_DllSangoZukan_000007B8(M2C_FIELD(arg0, s32 *, 4), var_r6, (u32) (M2C_FIELD(temp_r5, u32 *, 0x18) << 0x14) >> 0x1C);
                    sub_DllSangoZukan_000007C0(M2C_FIELD(arg0, s32 *, 4), var_r6, (u32) (M2C_FIELD(temp_r5, u32 *, 0x18) << 0x10) >> 0x1C);
                    sub_DllSangoZukan_000007C8(M2C_FIELD(arg0, s32 *, 4), var_r6, (u32) (M2C_FIELD(temp_r5, u32 *, 0x18) << 0xC) >> 0x1C);
                    sub_DllSangoZukan_000007D0(M2C_FIELD(arg0, s32 *, 4), var_r6, (u32) (M2C_FIELD(temp_r5, u32 *, 0x18) << 8) >> 0x1C);
                    sub_DllSangoZukan_000007D8(M2C_FIELD(arg0, s32 *, 4), var_r6, (u32) (M2C_FIELD(temp_r5, u32 *, 0x18) * 0x10) >> 0x1C);
                    sub_DllSangoZukan_000007E0(M2C_FIELD(arg0, s32 *, 4), var_r6, (u32) M2C_FIELD(temp_r5, u32 *, 0x18) >> 0x1C);
                    var_r6 += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 0x14) > var_r6);
            }
        } else {
            var_r6_2 = 0;
            if (temp_r0_2 > 0) {
                do {
                    temp_r5_2 = arg0 + (var_r6_2 * 8);
                    temp_r0_3 = M2C_FIELD(temp_r5_2, u32 *, 0x18);
                    {
                        if (!(temp_r0_3 & 1) && (((u32) (temp_r0_3 << 0xC) >> 0x1C) == 1) && (((u32) (temp_r0_3 << 8) >> 0x1C) == 1)) {
                            sub_DllSangoZukan_000007E8(M2C_FIELD(arg0, s32 *, 4), var_r6_2, 0);
                            sub_DllSangoZukan_000007B0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, 1U);
                            sub_DllSangoZukan_000007B8(M2C_FIELD(arg0, s32 *, 4), var_r6_2, 0U);
                            sub_DllSangoZukan_000007C0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, 0U);
                            sub_DllSangoZukan_000007C8(M2C_FIELD(arg0, s32 *, 4), var_r6_2, 1U);
                            sub_DllSangoZukan_000007D0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, 1U);
                            sub_DllSangoZukan_000007D8(M2C_FIELD(arg0, s32 *, 4), var_r6_2, 0U);
                            sub_DllSangoZukan_000007E0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, 0U);
                        } else {
                            sub_DllSangoZukan_000007E8(M2C_FIELD(arg0, s32 *, 4), var_r6_2, temp_r0_3 & 1);
                            sub_DllSangoZukan_000007B0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, (u32) (M2C_FIELD(temp_r5_2, u32 *, 0x18) << 0x1C) >> 0x1D);
                            sub_DllSangoZukan_000007F0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, (u32) (M2C_FIELD(temp_r5_2, u32 *, 0x18) << 0x18) >> 0x1C);
                            sub_DllSangoZukan_000007B8(M2C_FIELD(arg0, s32 *, 4), var_r6_2, (u32) (M2C_FIELD(temp_r5_2, u32 *, 0x18) << 0x14) >> 0x1C);
                            sub_DllSangoZukan_000007C0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, (u32) (M2C_FIELD(temp_r5_2, u32 *, 0x18) << 0x10) >> 0x1C);
                            sub_DllSangoZukan_000007C8(M2C_FIELD(arg0, s32 *, 4), var_r6_2, (u32) (M2C_FIELD(temp_r5_2, u32 *, 0x18) << 0xC) >> 0x1C);
                            sub_DllSangoZukan_000007D0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, (u32) (M2C_FIELD(temp_r5_2, u32 *, 0x18) << 8) >> 0x1C);
                            s32 arg1_1 = var_r6_2;
                            Piece1(arg1_1, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r5_2, u32 *, 0x18));
                            sub_DllSangoZukan_000007E0(M2C_FIELD(arg0, s32 *, 4), var_r6_2, (u32) M2C_FIELD(temp_r5_2, u32 *, 0x18) >> 0x1C);
                        }
                        var_r6_2 += 1;
                    }
                } while ((s32) M2C_FIELD(arg0, s32 *, 0x14) > var_r6_2);
            }
        }
    }
}
