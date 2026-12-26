//@flags: fpreg
//! 0x003A070C sub_main_003A070C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005DE154.h"
#include "Unk_main_vtable_005DE1FC.h"
#include "Unk_main_vtable_005DE230.h"
#include "Unk_main_small_00353EDC.h"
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


extern "C" s32 sub_main_00391AAC(Unk_main_vtable_005DDF40 *self, Unk_main_vtable_005DE1FC *, s32);
extern "C" s32 sub_main_0039D3A8(Unk_main_vtable_005DE154 *self, Unk_main_vtable_005DDA20 *, s32, u8 *, s32);
extern "C" s32 sub_main_0039DBC4(...);
extern "C" u8 data_005A55FC;
extern "C" Unk_main_Globals006173F0 data_006173F0;

static __forceinline void Call1(const s32 &a2, Unk_main_vtable_005DDF40 * const &a0, Unk_main_vtable_005DE1FC * const &a1) { sub_main_00391AAC(a0, a1, a2); }
static __forceinline s32 Call2(Unk_main_vtable_005DE154 * a0, Unk_main_vtable_005DDA20 * a1, s32 a2, u8 * a3, const s32 &a4) { return sub_main_0039D3A8(a0, a1, a2, a3, a4); }
static __forceinline void Part1(s32 arg3_l_1, Unk_main_vtable_005DE230 *obj1, u8 *arg4_l_1, Unk_main_vtable_005DDA20 *arg1_l_1) { Unk_main_vtable_005DE230_Poly *temp_sl; if ( arg3_l_1 != 0 ) { temp_sl = obj1 -> m_50 ; Unk_main_vtable_005DE230 * self_in = obj1 ; u8 * arg7_3 = arg4_l_1 ; { s32 arg7_2 = arg3_l_1 ; s32 arg8_4 = 0 ; if ( Call2 ( ( Unk_main_vtable_005DE154 * ) temp_sl , arg1_l_1 , arg7_2 , arg7_3 , arg8_4 ) != 0 ) { const s32 & k = 0 ; const u32 & k_2 = 0U ; sub_main_0039DBC4 ( temp_sl , arg1_l_1 , 0 , k_2 ) ; } } sub_main_0039DBC4 ( self_in -> m_4c , arg1_l_1 , self_in -> m_50 , 0U ) ; } }
extern "C" void sub_main_003A070C(Unk_main_vtable_005DE230 *self, Unk_main_vtable_005DDA20 *arg1, s32 arg2, s32 arg3, u8 *arg4, u32 arg5, u32 arg6) {
    Unk_main_vtable_005DDA20 * arg1_l = arg1;
    s32 arg3_l = arg3;
    u8 * arg4_l = arg4;
    Unk_main_vtable_005DE230_Poly *temp_r0;
    Unk_main_vtable_005DE230_Poly *temp_r2;
    Unk_main_vtable_005DE230_Poly *temp_sl;
    u32 var_r4;
    u8 *temp_r0_2;
    if (self->m_6 != 0) {
loop_1:
        if (M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C) != 0) {
            M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C)(&data_005A55FC);
        }
        goto loop_1;
    }
    if (M2C_FIELD(self->m_4c, u8 *, 0x29) != 0) {
        M2C_FIELD(M2C_FIELD(self, u8 **, 0), s32 (**)(Unk_main_vtable_005DE230 *), 0x30)(self);
    }
    sub_main_0039D3A8((Unk_main_vtable_005DE154 *) self->m_4c, arg1_l, arg2, arg4_l, 0);
    if (arg3_l != 0) {
        Part1(arg3_l, self, arg4_l, arg1_l);
    }
    var_r4 = 0;
    do {
        temp_r2 = M2C_FIELD(self, Unk_main_vtable_005DE230_Poly **, 0x54 + var_r4 * 4);
        if (temp_r2 != 0) {
            sub_main_0039DBC4(self->m_4c, arg1_l, temp_r2, 0U);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
    if (sub_main_0039DBC4(self->m_4c, arg1_l, 0, arg6) != 0) {
        M2C_FIELD(M2C_FIELD((self->m_48), u8 **, 0), s32 (**)(Unk_main_vtable_005DE230_Poly *, Unk_main_vtable_005DDA20 *, Unk_main_vtable_005DDA20 *, Unk_main_vtable_005DE230_Poly *, s32, u32), 0x2C)((self->m_48), arg1_l, arg1_l, self->m_4c, 0, arg5);
        self->m_5 = 1;
        temp_r0_2 = M2C_FIELD(M2C_FIELD(self->m_48, u8 **, 0), u8 *(**)(...), 0x28)(self->m_48);
        f32 first1 = (f32) self->m_c.x;
        f32 first2 = (f32) self->m_c.y;
        f32 first3 = (f32) self->m_c.z;
        M2C_FIELD(temp_r0_2, f32 *, 0x58) = first1;
        M2C_FIELD(temp_r0_2, f32 *, 0x68) = first2;
        M2C_FIELD(temp_r0_2, f32 *, 0x78) = first3;
        M2C_FIELD(temp_r0_2, s32 *, 0x88) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x88) | 0x800);
        Call1(0, (Unk_main_vtable_005DDF40 *) self->m_8, (Unk_main_vtable_005DE1FC *) self->m_48);
        return;
    }
loop_16:
    if (M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C) != 0) {
        M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C)(&data_005A55FC);
    }
    goto loop_16;
}
