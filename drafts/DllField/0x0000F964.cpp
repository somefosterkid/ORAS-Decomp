//@flags: fpreg
//! DllField:0x0000F964 sub_DllField_0000F964
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_struct_000099D8.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005E1930.h"
#include "DllField/Unk_DllField_Zone7.h"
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
extern "C" u8 *sub_DllField_000001F8(u32 size, void* heap);
extern "C" u8 *sub_DllField_00000228(Unk_DllField_vtable_00106CE0 *);
extern "C" u8 *sub_DllField_00000290(u8 *, int, s32);
extern "C" Unk_DllField_vtable_00106CE0 *sub_DllField_00000298(Unk_DllField_vtable_00106CE0 *, Unk_DllField_vtable_00107604 *, s32, s32);
extern "C" s32 sub_DllField_000002A0(Unk_DllField_vtable_00106CE0 *, Unk_DllField_vtable_00107604 *, int);
extern "C" s32 sub_DllField_00000490(...);
extern "C" s32 sub_DllField_00000498(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllField_000004C8(...);
extern "C" s32 sub_DllField_00000518(Unk_DllField_vtable_00106CE0 *, int, int, int);
extern "C" s32 sub_DllField_00000650(...);
extern "C" s32 sub_DllField_00000710(...);
extern "C" s32 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_000007F8(Unk_DllField_vtable_00106CE0 *, Unk_DllField_vtable_00107604 *, Unk_main_vtable_005E1930 *, int);
extern "C" s32 sub_DllField_00000800(Unk_DllField_vtable_00106CE0 *, int);
extern "C" s32 sub_DllField_0000DEE8(Unk_DllField_vtable_00106CE0 *self);
extern "C" s32 sub_DllField_0000E4A0(Unk_DllField_vtable_00106CE0 *self, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllField_0000F05C(Unk_DllField_vtable_00106CE0 *self, s32, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllField_0000F50C(Unk_DllField_vtable_00106CE0 *self, s32);
extern "C" s32 sub_DllField_00092EA8(Unk_DllField_struct_000099D8 *self);
extern "C" Unk_DllField_Rec20_7 data_DllField_000FD670[10];












extern u8 data_DllField_000FD0D0;
extern s32 data_DllField_00106C84;
extern u8 data_DllField_00106CE0;

static inline void TwinHeld(Unk_DllField_struct_000099D8 * temp_r0_2, u8 * temp_r0_3, int kHeld)
{
    sub_DllField_00000498(temp_r0_3, M2C_FIELD(temp_r0_2, u32 *, 0x10), 0x3A0U, kHeld);
}

extern "C" s32 *sub_DllField_0000F964(Unk_DllField_vtable_00106CE0 *self, Unk_DllField_vtable_00107604 *arg1, Unk_main_vtable_005E1930 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA) {
    s32 arg8_c = arg8;
    s32 arg5_c = arg5;
    Unk_DllField_vtable_00107604 *arg1_c = arg1;
    Vec3 sp0;
    s32 var_r2;
    Unk_DllField_struct_000099D8 *temp_r0_2;
    Unk_DllField_vtable_00106CE0 *temp_r0;
    {
        u32 var_r3;
        u32 var_r4;
        u32 var_r4_2;
        u32 var_r7;
        u8 temp_r0_4;
        u8 var_r0_2;
        u8 var_r0_3;
        u8 *temp_r0_3;
        u8 *var_r0;
        temp_r0 = sub_DllField_00000298(self, arg1_c, M2C_FIELD(arg1_c, s32 *, 0x10), M2C_FIELD(arg1_c, s32 *, 0x10));
        {
            u8 **at_0 = &M2C_FIELD(temp_r0, u8 **, 0);
            *at_0 = &data_DllField_00106CE0;
        }
        M2C_FIELD(temp_r0, u32 *, 0x74) = (u32) (&data_DllField_00106CE0 + 0x48);
        temp_r0->m_78 = 0;
        temp_r0->m_7c = M2C_BITWISE(f32, arg5_c);
        temp_r0->m_94 = 0;
        temp_r0->m_98 = M2C_BITWISE(f32, arg7);
        temp_r0->m_a0 = (u8 *) arg1_c;
        temp_r0->m_9c = (Unk_FieldUnitSet_00441A7C *) arg6;
        sub_DllField_000002A0(temp_r0, arg1_c, 0);
        M2C_FIELD(&sp0, s32 *, 0x0) = arg3;
        M2C_FIELD(&M2C_FIELD(&sp0, s32 *, 0x4), s32 *, 0) = arg4;
        M2C_FIELD(&M2C_FIELD(&sp0, s32 *, 0x4), s32 *, 4) = arg8_c;
        M2C_FIELD(&M2C_FIELD(&sp0, s32 *, 0x4), s32 *, 8) = arg9;
        Unk_DllField_vtable_00107604 * arg1_in = arg1_c;
        Unk_main_vtable_005E1930 * arg2_in = arg2;
        sub_DllField_000007F8(temp_r0, arg1_in, arg2_in, 2);
        temp_r0_2 = (Unk_DllField_struct_000099D8 *)(sub_DllField_000001F8(0x10ACU, M2C_FIELD(arg1_c, u8 **, 4)));
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, u8 **, 0xC) = 0;
            Unk_DllField_struct_000099D8 * temp_r0_2_c = temp_r0_2;
            temp_r0_2_c->m_1f = 0;
            M2C_FIELD(temp_r0_2_c, s32 **, 0) = &data_DllField_00106C84;
            sub_DllField_00092EA8(temp_r0_2_c);
        }
        temp_r0->m_80 = (Unk_DllField_Obj80 *) temp_r0_2->unk_0;
        M2C_FIELD(temp_r0_2, u32 *, 0x10) = 0U;
        M2C_FIELD(temp_r0_2, Unk_DllField_vtable_00107604 **, 4) = arg1_c;
        M2C_FIELD(temp_r0_2, Unk_DllField_vtable_00106CE0 **, 8) = temp_r0;
        var_r0 = sub_DllField_000001F8(0x10U, M2C_FIELD(arg1_c, u8 **, 4));
        if (var_r0 != 0) {
            var_r0 = sub_DllField_00000290(var_r0, 0x40, M2C_FIELD(M2C_FIELD(temp_r0_2, Unk_DllField_vtable_00107604 **, 4), s32 *, 4));
        }
        M2C_FIELD(temp_r0_2, u8 **, 0xC) = var_r0;
        temp_r0_3 = sub_DllField_00000228(temp_r0);
        {
            sub_DllField_00000498(temp_r0_3, M2C_FIELD(temp_r0_2, u32 *, 0x10), 0x3A0U, 0);
        }
        sub_DllField_00000498(temp_r0_3, M2C_FIELD(temp_r0_2, u32 *, 0x10), 0x3B1U, 0U);
        sub_DllField_0000F50C(temp_r0, argA);
        sub_DllField_0000E4A0(temp_r0, arg1_c);
        var_r7 = 0;
        do {
            var_r4 = 0;
loop_6:
            u32 cell_v = M2C_FIELD((&data_DllField_000FD0D0 + (var_r7 * 0xA0) + (var_r4 * 0x10)), u32 *, 4);
            if (temp_r0->m_78 == 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            sub_DllField_00000710(temp_r0->m_10, M2C_FIELD((&data_DllField_000FD0D0 + (var_r7 * 0xA0) + (var_r4 * 0x10)), u32 *, 4), var_r2);
            var_r4 += 1;
            if (var_r4 < 0xAU) {
                goto loop_6;
            }
            var_r7 += 1;
        } while (var_r7 < 3U);
        var_r4_2 = 0;
        do {
            sub_DllField_00000710(temp_r0->m_10, data_DllField_000FD670[var_r4_2].m_04, 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 7U);
        sub_DllField_0000F05C(temp_r0, arg6, arg1_c);
        sub_DllField_0000DEE8(temp_r0);
        sp0.x = 0.0f;
        sp0.y = 0.0f;
        sp0.z = 0.0f;
        sub_DllField_00000490(temp_r0->m_5c, 0, 0x2F5, &sp0);
        sub_DllField_00000498(temp_r0->m_5c, 0U, 0x59U, 1U);
        sub_DllField_00000498(temp_r0->m_5c, 0U, 0x5BU, 1U);
        sub_DllField_00000498(temp_r0->m_5c, 0U, 0x5DU, 1U);
        sub_DllField_00000518(temp_r0, 0, 0x59, 0);
        sub_DllField_00000518(temp_r0, 0, 0x5B, 1);
        sub_DllField_00000518(temp_r0, 0, 0x5D, 2);
        sub_DllField_00000518(temp_r0, 1, 0x45, 0x129);
        sub_DllField_00000518(temp_r0, 1, 0x4D, 0x12A);
        sub_DllField_000004C8(temp_r0, &M2C_FIELD(temp_r0, u32 *, 0x74));
        sub_DllField_00000800(temp_r0, 0);
        if (sub_DllField_000007E8() != 0) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = 0x80;
        }
        temp_r0->m_7a = var_r0_2;
        temp_r0_4 = temp_r0->m_7a;
        if (sub_DllField_000007E8() != 0) {
            if (temp_r0_4 != 0) {
                var_r0_3 = temp_r0_4 - 0x10;
                goto block_20;
            }
        } else if ((u32) temp_r0_4 < 0x80U) {
            var_r0_3 = temp_r0_4 + 0x10;
block_20:
            temp_r0->m_7a = var_r0_3;
        }
        if (temp_r0->m_7a != 0) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        sub_DllField_00000498(temp_r0->m_5c, 0U, 0x35CU, var_r3);
    }
    sub_DllField_00000650(temp_r0->m_5c, 0, 0x35C, temp_r0->m_7a);
    return (s32 *) temp_r0;
}
