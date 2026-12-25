//@flags: fpreg
//! DllBag:0x0000B150 sub_DllBag_0000B150
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBag/Unk_DllBag_this_0000B150.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllBag/Unk_sub_DllBag_00010718_Arg0.h"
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


#include "Vec3.h"
extern "C" s32 sub_DllBag_000001E8(void* a, u32 b, u32 c, u32 d);
extern "C" extern void sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBag_00000248(...);
extern "C" s32 sub_DllBag_000002C8(s32);
extern "C" s32 sub_DllBag_00000318(s32);
extern "C" s32 sub_DllBag_00000368(s32, s32, int);
extern "C" s32 sub_DllBag_00000388(Unk_main_vtable_005DE89C *, int);
extern "C" s32 sub_DllBag_00000390(Unk_main_vtable_005DE89C *, s32, s32 *, s32 *);
extern "C" s32 sub_DllBag_00000498(...);
extern "C" s32 sub_DllBag_000004A0(s32);
extern "C" s32 sub_DllBag_000004A8(...);
extern "C" s32 sub_DllBag_00000540(...);
extern "C" s32 sub_DllBag_00000590(...);
extern "C" s32 sub_DllBag_00011FF8(Unk_DllBag_this_0000B150 *self, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllBag_000125BC(Unk_DllBag_this_0000B150 *self, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllBag_00012EBC(Unk_DllBag_this_0000B150 *self, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
extern "C" Unk_DllBag_Entry153A4 data_DllBag_000153A4[6];











extern "C" void sub_DllBag_0000B150(Unk_DllBag_this_0000B150 *self, Unk_main_vtable_005DE89C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Unk_main_vtable_005DE89C *arg1_c = arg1;
    Unk_DllBag_this_0000B150 *self_s = self;
    Vec3 sp4;
    s32 sp10;
    s32 sp14;
    if (!((u32) arg2 >= 6U)) {
        if ((u32) arg3 >= 6U) {
            goto block_3;
        }
        goto block_4;
    }
block_3:
    sub_DllBag_00000218(0U, 0U, 0U);
    return;
block_4:
    if (!(sub_DllBag_00000388(arg1_c, 2) == 0)) {
        sub_DllBag_00011FF8(self, arg1_c, (Unk_main_vtable_005DE89C *) arg2);
        goto block_18;
    }
    s32 arg2_in1 = arg2;
    sub_DllBag_00012EBC(self, arg1_c, (Unk_main_vtable_005DE89C *) arg2_in1);
    s32 arg8_0 = arg5;
    s32 arg5_in1 = arg5;
    if (!(sub_DllBag_000002C8(arg8_0) == 0)) {
        sub_DllBag_000001E8((u8 *) self->m_8, 1U, 0xBEU, 0U);
        sub_DllBag_000001E8((u8 *) self->m_8, 1U, 0x10DU, 0U);
        sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0xB4U, 0U);
        sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0xB6U, 0U);
        sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0xB8U, 0U);
        if (!(sub_DllBag_00000498(arg1_c, sub_DllBag_00000318(arg5)) == 0)) {
            sub_DllBag_00000540(self_s->m_8, 1, 0x119, 0x8E, arg6);
            goto block_16;
        }
        if (!(sub_DllBag_000004A8(arg1_c, sub_DllBag_000004A0(arg5_in1)) == 0)) {
            sub_DllBag_00000540(self_s->m_8, 1, 0x119, 0x8C, arg6);
            goto block_16;
        }
        sub_DllBag_00000540(self_s->m_8, 1, 0x119, 0x8D, arg6);
        goto block_16;
    }
    if (sub_DllBag_00000368(arg4, arg5_in1, 0x1F) == 0) {
        goto block_17;
    }
    sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0xBEU, 0U);
    sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0x10DU, 0U);
    sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0xB4U, 0U);
    sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0xB6U, 0U);
    sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0xB8U, 0U);
    if (!(sub_DllBag_00000390(arg1_c, arg5_in1, &sp10, &sp14) == 0)) {
        sub_DllBag_00000540(self_s->m_8, 1, 0x119, 0x8F, arg6);
        goto block_16;
    }
    sub_DllBag_00000540(self_s->m_8, 1, 0x119, 0x90, arg6);
block_16:
    sub_DllBag_000001E8((u8 *) self_s->m_8, 1U, 0x119U, 1U);
    goto block_18;
block_17:
    sub_DllBag_000125BC(self_s, arg1_c);
block_18:
    sub_DllBag_00000590(&sp4, self_s->m_8, 1, data_DllBag_000153A4[arg3].m_0);
    sub_DllBag_00000248(self_s->m_8, 1, 0xB0, &sp4);
    return;
}
