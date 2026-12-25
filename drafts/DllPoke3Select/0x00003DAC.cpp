//@flags: fpreg
//! DllPoke3Select:0x00003DAC sub_DllPoke3Select_00003DAC
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A4C.h"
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


extern "C" s32 sub_DllPoke3Select_000001D4(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPoke3Select_0000052C(u8 *, u8 *, f32);
extern "C" s32 sub_DllPoke3Select_0000053C(u8 *);
extern "C" u8 *sub_DllPoke3Select_00002558(u8 *);




extern "C" void sub_DllPoke3Select_00003DAC(Unk_DllPoke3SelectVtable_00007A4C *arg0) {
    u8 state = M2C_FIELD(arg0, u8 *, 0x7C);
    if (state == 0) {
        return;
    }
    if (state == 1) {
        Vec3 a = *(const Vec3 *)sub_DllPoke3Select_00002558((u8 *)&arg0->m_80[0]);
        Vec3 b = *(const Vec3 *)sub_DllPoke3Select_00002558((u8 *)&arg0->m_80[1]);
        arg0->m_134 = *(const Vec3 *)sub_DllPoke3Select_00002558((u8 *)&arg0->m_80[2]);
        arg0->m_6c->SetVec228(a);
        arg0->m_6c->SetVec240(b);
        sub_DllPoke3Select_0000052C((u8 *)arg0->m_6c, (u8 *)&arg0->m_134, 0.0f);
        if (arg0->m_80[0].m_30 != 0 && arg0->m_80[1].m_30 != 0 && arg0->m_80[2].m_30 != 0) {
            s32 (***temp_r0_7)() = (s32 (***)())arg0->m_78;
            if (temp_r0_7 != 0) {
                s32 var_r1 = (a.x == arg0->m_starter.m_c.x && a.y == arg0->m_starter.m_c.y && a.z == arg0->m_starter.m_c.z);
                M2C_FIELD(*temp_r0_7, s32 (**)(s32 (***)(), s32), 4)(temp_r0_7, var_r1);
            }
            M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
        }
    } else if (state == 2) {
        if (sub_DllPoke3Select_0000053C((u8 *)arg0->m_6c) != 0) {
            if (arg0->m_78 != 0) {
                arg0->m_78->vf0();
            }
            M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
        }
    } else {
        sub_DllPoke3Select_000001D4(0, 0, 0);
    }
}
