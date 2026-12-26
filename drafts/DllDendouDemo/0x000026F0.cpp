//@flags: fpreg
//! DllDendouDemo:0x000026F0 sub_DllDendouDemo_000026F0
#include "Unk_Rec8_DllField_0008345C.h"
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


extern "C" s32 sub_DllDendouDemo_00000230(u8 **, f32 *);
extern "C" u32 sub_DllDendouDemo_000004F8(...);
extern "C" s32 sub_DllDendouDemo_00000500(...);
extern "C" s32 sub_DllDendouDemo_00000508(...);
extern "C" s32 sub_DllDendouDemo_00000510(s32);
extern "C" s32 sub_DllDendouDemo_00002F88(u8 *);
extern "C" u8 sub_DllDendouDemo_00003148(s32);







extern f32 data_005A4314;
extern s32 data_DllDendouDemo_00004000;

static __forceinline bool Ask1(s32 temp_r0_2) {
    if (temp_r0_2 == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllDendouDemo_000026F0(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xC) == 1) {
        return;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x5C) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x5C) = sub_DllDendouDemo_00003148(M2C_FIELD(arg0, s32 *, 0x58));
    }
    {
        Unk_Rec8_DllField_0008345C spf_0;
        if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
            s32 *tbl = &data_DllDendouDemo_00004000;
            u32 temp_r0 = sub_DllDendouDemo_000004F8(M2C_FIELD(arg0, s32 *, 4), 0, tbl[M2C_FIELD(arg0, s32 *, 0x54)]);
            s32 var_r5;
            if (!(temp_r0 < 0xDU)) {
                var_r5 = temp_r0 - 0xD;
            } else {
                var_r5 = 0;
            }
            { u8 ld0 = (u8)var_r5; sub_DllDendouDemo_00000500(M2C_FIELD(arg0, s32 *, 4), 0, tbl[M2C_FIELD(arg0, s32 *, 0x54)], ld0);
             }sub_DllDendouDemo_00000500(M2C_FIELD(arg0, s32 *, 4), 0, tbl[M2C_FIELD(arg0, s32 *, 0x54) ^ 1], (u8)(0xFF - var_r5));
            if (var_r5 == 0) {
                *(s32 *)&spf_0.m_0 = 0;
                spf_0.m_4 = 0;
                sub_DllDendouDemo_00000508(M2C_FIELD(arg0, s32 *, 4), 0, -1, tbl[M2C_FIELD(arg0, s32 *, 0x54) ^ 1]);
                M2C_FIELD(arg0, u8 *, 0x50) = 0U;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
            sub_DllDendouDemo_00000230(M2C_FIELD(arg0, u8 ***, 0x18), &spf_0.m_0);
            s32 temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x34) - 1;
            M2C_FIELD(arg0, s32 *, 0x34) = temp_r0_2;
            f32* p_data_005A431410 = &data_005A4314;
            f32 temp_s1 = (*p_data_005A431410) * 0.0055555557f;
            if (Ask1(temp_r0_2)) {
                f32 rhs = M2C_FIELD(arg0, f32 *, 0x2C);
                spf_0.m_0 = temp_s1 * rhs;
                M2C_FIELD(arg0, u8 *, 0x24) = 0U;
            } else {
                f32 temp_s0 = M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x30);
                {
                    f32 *at_3 = &M2C_FIELD(arg0, f32 *, 0x28);
                    *at_3 = temp_s0;
                }
                f32 temp_s0_in1 = temp_s0;
                spf_0.m_0 = temp_s1 * temp_s0_in1;
            }
            u8 **temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x18);
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, f32 *), 0x40)(temp_r0_3, &spf_0.m_0);
        }
    }
    sub_DllDendouDemo_00000510(M2C_FIELD(arg0, s32 *, 4));
    sub_DllDendouDemo_00002F88(arg0);
}
