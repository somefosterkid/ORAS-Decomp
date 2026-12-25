//@flags: fpreg
//! DllField:0x000AF910 sub_DllField_000AF910
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010A954.h"
#include "DllField/Unk_DllField_this_000D634C.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_Field36.h"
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


extern "C" s32 sub_DllField_00000328(int, int, int, int);
extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000008A0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllField_00000BF8(int);
extern "C" s32 sub_DllField_000016F0(...);
extern "C" s32 sub_DllField_00003990(...);
extern "C" s32 sub_DllField_00003A40(...);
extern "C" s32 sub_DllField_00003E78(...);
extern "C" s32 sub_DllField_00003EB0(...);
extern "C" s32 sub_DllField_00003EB8(...);
extern "C" s32 sub_DllField_00003EC0(...);
extern "C" s32 sub_DllField_00004950(s32);
extern "C" s32 sub_DllField_00071AFC(Unk_DllField_vtable_0010A998 *self, s32);
extern "C" s32 sub_DllField_00071B88(Unk_DllField_vtable_0010A998 *self, s32);
extern "C" s32 sub_DllField_000721C8(Unk_DllField_vtable_0010A998 *self, s32);
extern "C" s32 sub_DllField_0007228C(Unk_DllField_vtable_0010A998 *self);
extern "C" u8 sub_DllField_00073094(Unk_DllField_vtable_0010A954 *self, s32);
extern "C" s32 sub_DllField_0007412C(Unk_F57Arr98 *, u32, u32, u8);
extern "C" s32 sub_DllField_00074630(Unk_DllField_vtable_0010A998 *, int, int, int);











extern s32 data_DllField_000FA8B8[6];

static inline void SetFlag98(Unk_DllField_vtable_0010A998 *const &p, u32 id) {
    if (sub_DllField_000016F0(p->m_98, id) != 0) {
        sub_DllField_00003990(p->m_98, id);
    }
}

static inline void TwinHeld(Unk_DllField_vtable_0010A998 * self, int kHeld)
{
    {
        int k14 = 6;
        int k13 = 0;
        int k15 = kHeld;
        sub_DllField_00074630(self, k13, k14, k15);
    }
    sub_DllField_000721C8(self, 0);
}

static __forceinline void Step1(Unk_DllField_vtable_0010A998 *self) {
    {
        u8 z = 0;
        SetFlag98(self, 0xB);
        sub_DllField_0007412C((Unk_F57Arr98 *) self, 0U, 0xE5U, z);
    }
}
static __forceinline void Step2(Unk_DllField_vtable_0010A998 *self_self, s32 i) {
    do {
        SetFlag98(self_self, (u32) data_DllField_000FA8B8[(u32) i]);
        i += 1;
    } while ((u32) i < 6U);
}
extern "C" void sub_DllField_000AF910(Unk_DllField_vtable_0010A998 *self, s32 arg1, s32 arg2, s32 arg3) {
    Unk_DllField_vtable_0010A998 * self_self = self;
    Unk_DllField_vtable_0010A954 *temp_r4;
    Unk_DllField_vtable_0010A954 *var_r2;
    u32 var_r0;
    u32 var_r0_2;
    s32 i;
    u8 *temp_r1;
    u8 *var_r3;
    if (self_self->m_134 == 0) {
        goto block_15;
    }
    if (sub_DllField_00004950(M2C_FIELD(self_self->m_100, s32 *, 0x18C)) != 1) {
        if (sub_DllField_00003A40(self_self->m_110) != 0xD) {
            return;
        }
        {
            u32 k0 = 4U;
            u32 k1 = 0U;
            sub_DllField_000008A0(self_self->m_c0, k0, k1);
        }
        {
            u32 k2 = 5U;
            u32 k3 = 0U;
            sub_DllField_000008A0(self_self->m_c0, k2, k3);
        }
        {
            u32 k4 = 6U;
            u32 k5 = 0U;
            sub_DllField_000008A0(self_self->m_c0, k4, k5);
        }
        {
            u32 k6 = 8U;
            u32 k7 = 0U;
            sub_DllField_000008A0(self_self->m_c0, k6, k7);
        }
        i = 0;
        do {
            s32 i_in = i;
            sub_DllField_000008A0(self_self->m_c0, (u32) i_in, 1U);
            i += 1;
        } while (i <= 3);
        {
            u32 k8 = 7U;
            u32 k9 = 0U;
            sub_DllField_000008A0(self_self->m_c0, k8, k9);
        }
        Step1(self);
        sub_DllField_00071B88(self_self, 0);
        sub_DllField_00071AFC(self_self, sub_DllField_00000BF8(3) + 1);
        TwinHeld(self_self, 1);
        sub_DllField_0007228C(self_self);
        {
            int k16 = 0x6006C;
            int k17 = 0;
            int k18 = -1;
            int k19 = 0;
            sub_DllField_00000328(k16, k17, k18, k19);
        }
        i = 0;
        Step2(self_self, i);
        sub_DllField_0007412C((Unk_F57Arr98 *) self_self, 0U, 0xF6U, 0U);
        sub_DllField_0007412C((Unk_F57Arr98 *) self_self, 0U, 0x107U, 0U);
        self_self->m_1c0 = 0xFF;
        self_self->m_1c4 = 0;
        var_r2 = self_self->m_134;
        temp_r1 = (u8 *)&self_self->m_148;
        if (!(var_r2 == 0)) {
            var_r3 = (u8 *)var_r2 + 8;
        } else {
            var_r3 = 0;
        }
        var_r0 = 0;
        goto loop_16;
block_15:
        sub_DllField_00000330(0U, 0U, 0U);
        return;
loop_16:
        if (M2C_FIELD((temp_r1 + (var_r0 * 8)), u8 **, 4) == var_r3) {
            if (M2C_FIELD((temp_r1 + (var_r0 * 8)), s32 *, 4) == 0) {
                goto block_27;
            }
            var_r0_2 = 0;
            if (!(var_r2 == 0)) {
                var_r2 = (Unk_DllField_vtable_0010A954 *)((u8 *)(var_r2) + 8);
            }
loop_21:
            if (M2C_FIELD((temp_r1 + (var_r0_2 * 8)), Unk_DllField_vtable_0010A954 **, 4) != var_r2) {
                goto block_25;
            }
            M2C_FIELD((temp_r1 + (var_r0_2 * 8)), s8 *, 9) = 0;
        } else {
            var_r0 += 1;
            if (var_r0 < 8U) {
                goto loop_16;
            }
            goto block_27;
block_25:
            var_r0_2 += 1;
            if (var_r0_2 < 8U) {
                goto loop_21;
            }
            sub_DllField_00000330(0U, 0U, 0U);
        }
block_27:
        self_self->m_134->m_50 = 0;
        if (!(self_self->m_1b9 != 0)) {
            temp_r4 = self_self->m_134;
            if (temp_r4->m_4c == 0) {
                goto block_31;
            }
            if (sub_DllField_00073094(temp_r4, 1) == 0) {
                goto block_31;
            }
            sub_DllField_00003EB0(temp_r4->m_4c);
            sub_DllField_00003EB8(temp_r4->m_4c);
            sub_DllField_00003EC0(temp_r4->m_4c);
        }
block_31:
        sub_DllField_00003E78(self_self->m_110, 1);
        {
            s8 *at_1 = &M2C_FIELD(M2C_FIELD(self_self->m_e8, u8 **, 0x1D4), s8 *, 0x65);
            *at_1 = 0;
        }
        self_self->m_1bc = 3;
    }
block_32:
    return;
}
