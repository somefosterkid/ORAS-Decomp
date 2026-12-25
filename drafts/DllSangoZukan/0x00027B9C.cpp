//! DllSangoZukan:0x00027B9C sub_DllSangoZukan_00027B9C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_0003119C.h"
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


extern "C" u8 *sub_DllSangoZukan_00000210(int, s32);
extern "C" u8 *sub_DllSangoZukan_00000628(u8 *, s32, int, int);
extern "C" s32 sub_DllSangoZukan_00000E18(u8 *, s32, s32);
extern "C" u8 *sub_DllSangoZukan_00000E20(u8 *, s32, int);




extern s32 data_DllSangoZukan_00031288;

static __forceinline void Step1(s32 *rt_6, int k5b, s32 temp_r8, u8 *temp_r0, u8 *var_r0_2, s32 temp_r6_c_c) {
    if (M2C_FIELD(temp_r0, u8 *, 4) == 0) {
        M2C_FIELD(temp_r0, s8 *, 0x10) = 0x10;
        {
            rt_6 = &M2C_FIELD(temp_r0, s32 *, 8);
            s32 * rt_6_in = rt_6;
            rt_6_in[0] = temp_r8;
            rt_6_in[1] = temp_r6_c_c;
        }
        s32 word0 = (s32) (0);
        s32 word1 = (s32) (0x3CD);
        M2C_FIELD(temp_r0, s32 *, 0x1C) = word0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = word1;
        if (M2C_FIELD(temp_r0, u8 **, 0x14) == 0) {
            var_r0_2 = sub_DllSangoZukan_00000210(0x78, temp_r8);
            if (var_r0_2 != 0) {
                var_r0_2 = sub_DllSangoZukan_00000628(var_r0_2, temp_r8, k5b, 0);
            }
            M2C_FIELD(temp_r0, u8 **, 0x14) = var_r0_2;
            sub_DllSangoZukan_00000E18(var_r0_2, temp_r6_c_c, temp_r8);
        }
        M2C_FIELD(temp_r0, u8 *, 4) = 1U;
    }
}
extern "C" s32 sub_DllSangoZukan_00027B9C(Unk_DllSangoZukan_vtable_0003119C *arg0) {
    s32 *rt_6;
    s16 temp_r0_2;
    s32 temp_r6;
    s32 temp_r6_c;
    int k5b = 0x5B;
    s32 temp_r8;
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r0_2;
    var_r0 = sub_DllSangoZukan_00000210(0xC, (*(s32 *)&arg0->m_8));
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoZukan_00000E20(var_r0, (*(s32 *)&arg0->m_8), 0x1028);
    }
    M2C_FIELD(((u8 *)arg0), u8 **, 0x10) = var_r0;
    temp_r0 = sub_DllSangoZukan_00000210(0x30, (*(s32 *)&arg0->m_8));
    if (temp_r0 != 0) {
        u8 kept = 0U;
        M2C_FIELD(temp_r0, u8 *, 4) = kept;
        {
            s32 *rt_0 = &M2C_FIELD(temp_r0, s32 *, 8);
            rt_0[0] = 0;
            rt_0[1] = 0;
        }
        M2C_FIELD(temp_r0, s8 *, 0x10) = 0;
        M2C_FIELD(temp_r0, u8 **, 0x14) = 0;
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllSangoZukan_00031288;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    }
    M2C_FIELD(((u8 *)arg0), u8 **, 0x14) = temp_r0;
    temp_r6_c = (*(s32 *)&arg0->m_c);
    temp_r8 = (*(s32 *)&arg0->m_8);
    s32 temp_r6_c_c = temp_r6_c;
    Step1(rt_6, k5b, temp_r8, temp_r0, var_r0_2, temp_r6_c_c);
    temp_r0_2 = arg0->m_4 + 1;
    arg0->m_4 = (temp_r0_2 + (((u32) MULTU_HI(0xAAAAAAAB, temp_r0_2) >> 3) * -0xC));
    return 1;
}
