//@flags: fpreg
//! DllSangoZukan:0x00024700 sub_DllSangoZukan_00024700
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031044.h"
#include "Unk_main_vtable_005DDC08.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u8 *sub_DllSangoZukan_00000210(u32 size, f32 heap);
extern "C" s32 sub_DllSangoZukan_00015BB0(Unk_DllSangoZukan_vtable_00030DAC *self, s32);
extern u8 data_DllSangoZukan_00030CB4;

extern "C" s32 sub_DllSangoZukan_00024700(Unk_DllSangoZukan_vtable_00031044 *self, Unk_main_vtable_005DDC08 *arg1) {
    Unk_DllSangoZukan_vtable_00031044_Poly *temp_r0_2;
    Unk_DllSangoZukan_vtable_00031044_Poly *temp_s18;
    u32 temp_s17;
    f32 temp_s16;
    Unk_DllSangoZukan_vtable_00031044_Poly *temp_s19;
    u8 *temp_r0;
    void *temp_s20;
    f32 temp_s21;
    u32 *at_6;
    temp_r0 = M2C_FIELD(arg1, u8 **, 0);
    if (temp_r0 != 0) {
        if (temp_r0 != (u8 *)1) {
            if (temp_r0 != (u8 *)2) {
                return 0;
            }
            goto L3;
        }
    } else {
        temp_s21 = M2C_FIELD(self, f32 *, 0x20);
        temp_s16 = M2C_FIELD(self->m_9c, f32 *, 0x50);
        temp_s19 = (Unk_DllSangoZukan_vtable_00031044_Poly *) self->m_28;
        temp_s20 = self->m_24;
        temp_s18 = (Unk_DllSangoZukan_vtable_00031044_Poly *) self->m_2c;
        temp_s17 = self->m_50;
        temp_r0_2 = (Unk_DllSangoZukan_vtable_00031044_Poly *)(sub_DllSangoZukan_00000210(0x28U, temp_s21));
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD(temp_r0_2, s8 *, 4) = 0;
            M2C_FIELD(temp_r0_2, u8 **, 0) = &data_DllSangoZukan_00030CB4;
            M2C_FIELD(temp_r0_2, f32 *, 8) = temp_s21;
            M2C_FIELD(temp_r0_2, void **, 0xC) = temp_s20;
            {
                Unk_DllSangoZukan_vtable_00031044_Poly **rt_1 = &M2C_FIELD(temp_r0_2, Unk_DllSangoZukan_vtable_00031044_Poly **, 0x10);
                rt_1[0] = temp_s19;
                rt_1[1] = temp_s18;
            }
            {
                at_6 = &M2C_FIELD(temp_r0_2, u32 *, 0x18);
                u32 h1 = temp_s17;
                *at_6 = h1;
            }
            f32 h0 = temp_s16;
            M2C_FIELD(temp_r0_2, f32 *, 0x1C) = h0;
            M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
        }
        self->m_b4 = temp_r0_2;
        M2C_FIELD(temp_r0_2, s8 *, 4) = 1;
        sub_DllSangoZukan_00015BB0((Unk_DllSangoZukan_vtable_00030DAC *) self->m_b4, 1);
        M2C_FIELD(arg1, u8 **, 0) += 1;
    }
    if (M2C_FIELD(self->m_b4, u8 *, 4) == 5) {
        M2C_FIELD(arg1, u8 **, 0) += 1;
    } else {
        return 0;
    }
L3:
    ;
    return 1;
}
