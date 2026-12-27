//@flags: fpreg
//! DllField:0x000BA4A8 sub_DllField_000BA4A8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010ACCC.h"
#include "DllField/Unk_DllField_vtable_0010AAF0.h"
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


extern "C" s32 sub_DllField_000005C8(...);
extern "C" s32 sub_DllField_00003A70(int);
extern "C" s32 sub_DllField_00003A78(int);
extern "C" u8 **sub_DllField_00003A98(...);
extern "C" s32 sub_DllField_00003C70(s32);
extern "C" u8 *sub_DllField_00003D08(s32);
extern "C" s32 sub_DllField_000053D0(...);
extern "C" s32 sub_DllField_00070040(Unk_DllField_vtable_0010ACCC *self);
extern "C" void sub_DllField_00070290(Unk_DllField_vtable_0010ACCC *self);
extern "C" void sub_DllField_00070CA8(Unk_DllField_vtable_0010AAF0 *self, s32, s32, s32, s32);
extern "C" s32 sub_DllField_000BA1B4(Unk_DllField_vtable_0010ACCC *self, s32, s32, s32);







static s32 sub_DllField_000BA4A8_body(Unk_DllField_vtable_0010ACCC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, const s32 &arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA, u8 k0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    void *temp_r1;
    void *temp_r5_2;
    u8 *temp_r7;
    s32 arg3_l = arg3;
    sub_DllField_00070CA8((Unk_DllField_vtable_0010AAF0 *) self, arg1, arg2, arg3_l, arg9);
    M2C_FIELD(self, u8 ***, 0x3C) = (u8 **) M2C_FIELD(M2C_FIELD(self->m_18, u8 **, 0x1C), u8 ***, 0x194);
    if (sub_DllField_00003A70(1) != 0) {
        goto block_4;
    }
    sub_DllField_00003A78(1);
block_4:
    self->m_54 = (u8) argA;
    self->m_6c = M2C_FIELD(self->m_18, u8 **, 0x38);
    M2C_FIELD(self, s32 *, 0x58) = arg4;
    M2C_FIELD(self, s32 *, 0x60) = arg7;
    {
        s32 *at_3 = &M2C_FIELD(self, s32 *, 0x64);
        *at_3 = arg8;
    }
    M2C_FIELD(self, s32 *, 0x70) = arg5;
    temp_r0 = sub_DllField_000BA1B4(self, arg1, arg6, argA);
    M2C_FIELD(self, s32 *, 0x68) = temp_r0;
    if (temp_r0 != 0) {
        temp_r6 = sub_DllField_000005C8(self->m_6c);
        temp_r5 = M2C_FIELD(*M2C_FIELD(self, u8 ***, 0x3C), s32 (**)(...), 0x1C)(M2C_FIELD(self, u8 ***, 0x3C));
        temp_r6_2 = sub_DllField_000053D0(temp_r6) ^ 1;
        temp_r7 = sub_DllField_00003D08(M2C_FIELD(self, s32 *, 0x68));
        if (sub_DllField_00003C70(M2C_FIELD(self, s32 *, 0x68)) != 0) {
            if (((u32) (M2C_FIELD(temp_r7, s32 *, 0x1C) << 0x11) >> 0x18) == 4) {
                goto block_15;
            }
            if (temp_r5 != temp_r6_2) {
                sub_DllField_000005C8(self->m_6c);
                temp_r5_2 = self->m_28;
                M2C_FIELD(temp_r5_2, s32 *, 0) = 0;
                M2C_FIELD(temp_r5_2, s32 *, 4) = 0;
                M2C_FIELD(temp_r5_2, s32 *, 8) = 0;
                M2C_FIELD(temp_r5_2, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r5_2, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r5_2, s32 *, 0x14) = 0;
                M2C_FIELD(temp_r5_2, s32 *, 0x18) = 0;
                M2C_FIELD(temp_r5_2, s32 *, 0) = (s32) M2C_FIELD(self, s32 *, 0x2C);
                M2C_FIELD(temp_r5_2, s32 *, 4) = (s32) M2C_FIELD(self, s32 *, 0x60);
                M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) M2C_FIELD(self, s32 *, 0x64);
                if (!(sub_DllField_000053D0() != 0)) {
                    var_r0 = 0x14B;
                } else {
                    var_r0 = 0x14A;
                }
                M2C_FIELD(temp_r5_2, s32 *, 0xC) = var_r0;
                temp_r0_2 = sub_DllField_00003A98(self->m_1c, temp_r5_2);
                self->m_20 = temp_r0_2;
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, void *), 8)(temp_r0_2, self->m_1c);
                self->m_56 = 1;
                return (s32) self;
            }
            if (temp_r5 == 0) {
                goto block_15;
            }
            sub_DllField_000005C8(self->m_6c);
            temp_r1 = self->m_28;
            M2C_FIELD(temp_r1, s32 *, 0) = 0;
            M2C_FIELD(temp_r1, s32 *, 4) = 0;
            M2C_FIELD(temp_r1, s32 *, 8) = 0;
            M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r1, s32 *, 0) = (s32) M2C_FIELD(self, s32 *, 0x2C);
            M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(self, s32 *, 0x60);
            M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(self, s32 *, 0x64);
            {
                s32 *at = &M2C_FIELD(temp_r1, s32 *, 0xC);
                *at = 0x150;
            }
            temp_r0_3 = sub_DllField_00003A98(self->m_1c);
            self->m_20 = temp_r0_3;
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, void *), 8)(temp_r0_3, self->m_1c);
            self->m_56 = 1;
block_14:
            return (s32) self;
        }
block_15:
        if (!(sub_DllField_00070040(self) == 0)) {
            self->m_56 = 0;
            goto block_14;
        }
    }
    sub_DllField_00070290(self);
    self->m_56 = k0;
    goto block_14;
}

extern "C" s32 sub_DllField_000BA4A8(Unk_DllField_vtable_0010ACCC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA) {
    Unk_DllField_vtable_0010ACCC * h0 = self;
    return sub_DllField_000BA4A8_body(h0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, argA, 5);
}
