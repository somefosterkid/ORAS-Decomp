//! DllField:0x000BE318 sub_DllField_000BE318
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_0010AE44.h"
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



extern "C" u8 *sub_DllField_00000278(int);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" u8 *sub_DllField_000005F8(void);
extern "C" s32 sub_DllField_00003D38(void);
extern "C" s32 sub_DllField_00005328(s32);
extern "C" s32 sub_DllField_00005330(s32);
extern "C" s32 sub_DllField_00005480(...);
extern "C" Unk_DllField_vtable_0010AE44_Poly *sub_DllField_00005488(...);
extern "C" u64 sub_DllField_00005490(...);
extern "C" s32 sub_DllField_00005498(...);
extern "C" s32 sub_DllField_000054A0(...);
extern "C" s32 sub_DllField_000054A8(...);
extern "C" Unk_DllField_vtable_0010AE44_Poly *sub_DllField_00005590(Unk_DllField_vtable_0010AE44_Poly *);
extern "C" s32 sub_DllField_00005598(s32);
extern "C" u8 sub_DllField_0006FCA4(Unk_DllField_vtable_0010AE44 *self, u8);














extern s32 data_DllField_000FCB60;

extern "C" u8 sub_DllField_000BE318(Unk_DllField_vtable_0010AE44 *self) {
    s32 sp8[8];
    s32 sp28[2];
    s32 sp30;
    Unk_DllField_vtable_0010AE44_Poly *temp_r0;
    Unk_DllField_vtable_0010AE44_Poly *temp_r0_2;
    Unk_DllField_vtable_0010AE44_Poly *temp_r0_3;
    Unk_DllField_vtable_0010AE44_Poly *temp_r0_4;
    Unk_DllField_vtable_0010AE44_Poly *var_r0_2;
    Unk_DllField_vtable_0010AE44_Poly *var_r0_3;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r5_2;
    u64 temp_ret;
    u8 var_r0;
    u8 *temp_r6;
    u8 *temp_r7;
    var_r0 = sub_DllField_0006FCA4(self, 1U);
    if (var_r0 == 0) {
        if (sub_DllField_00005480(sub_DllField_000005F8()) == 0) {
            return 2U;
        }
        sub_DllField_000005F8();
        sub_DllField_00003D38();
        temp_r6 = sub_DllField_00000278(0xD);
        temp_r7 = sub_DllField_00000278(0x195);
        var_r0_2 = (Unk_DllField_vtable_0010AE44_Poly *)(sub_DllField_000001F8(0x118U, reinterpret_cast<Unk_main_Heap *>(temp_r6)));
        if (var_r0_2 != 0) {
            temp_r0 = (Unk_DllField_vtable_0010AE44_Poly *) self->m_44;
            var_r0_2 = sub_DllField_00005488(var_r0_2, 1, M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(Unk_DllField_vtable_0010AE44_Poly *), 0x14)(temp_r0));
        }
        self->m_64 = var_r0_2;
        var_r0_3 = (Unk_DllField_vtable_0010AE44_Poly *)(sub_DllField_000001F8(0x120U, reinterpret_cast<Unk_main_Heap *>((u8 *) self->m_88)));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllField_00005590(var_r0_3);
        }
        
        u8 *slot_r5 = (u8 *) &M2C_FIELD(var_r0_3, u8 *, 0x11C);
        self->m_68 = var_r0_3;
        {
            Unk_DllField_vtable_0010AE44_Poly * *at = &M2C_FIELD(sub_DllField_000005F8(), Unk_DllField_vtable_0010AE44_Poly **, 0x10);
            *at = (Unk_DllField_vtable_0010AE44_Poly *) self->m_68;
        }
        s32 first1 = M2C_FIELD(&data_DllField_000FCB60, s32 *, 0x198);
        s32 first2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FCB60) + 0x198)), s32 *, 4);
        f32 first3 = M2C_FIELD(&data_DllField_000FCB60, f32 *, 0x1A8);
        sp8[0] = first1;
        sp8[1] = first2;
        M2C_FIELD(sp8, f32 *, 0x10) = first3;
        f32 first1_2 = (f32) M2C_FIELD(&data_DllField_000FCB60, f32 *, 0x1B0);
        f32 first2_2 = (f32) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FCB60) + 0x1B0)), f32 *, 4);
        M2C_FIELD(sp8, f32 *, 0x10) = first3;
        M2C_FIELD(sp8, f32 *, 0x18) = first1_2;
        M2C_FIELD(sp8, f32 *, 0x1C) = first2_2;
        M2C_FIELD(sp8, u8 * *, 0x8) = temp_r6;
        M2C_FIELD(sp8, u8 * *, 0xC) = temp_r7;
        M2C_FIELD(sp8, u8 * *, 0x14) = slot_r5;
        M2C_FIELD(sp8, u8 *, 0x19) = self->m_ac;
        temp_ret = sub_DllField_00005490(self->m_70);
        temp_r1 = (u32) (temp_ret >> 32);
        sp28[0] = (u32) temp_ret;
        sp28[1] = temp_r1;
        temp_r0_2 = (Unk_DllField_vtable_0010AE44_Poly *) self->m_44;
        if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(Unk_DllField_vtable_0010AE44_Poly *), 0x14)(temp_r0_2) != 0) {
            M2C_FIELD(sp8, s8 *, 0x18) = 2;
        }
        temp_r0_3 = (Unk_DllField_vtable_0010AE44_Poly *) self->m_44;
        if (M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(Unk_DllField_vtable_0010AE44_Poly *), 0x14)(temp_r0_3) != 0) {
            M2C_FIELD(sp8, s8 *, 0x18) = 2;
            temp_r0_4 = (Unk_DllField_vtable_0010AE44_Poly *) self->m_44;
            temp_r5 = M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(Unk_DllField_vtable_0010AE44_Poly *), 0x10)(temp_r0_4);
            s32 *sp30_at = &sp30;
            M2C_FIELD(M2C_FIELD(self->m_44, u8 **, 0), s32 (**)(s32 *), 0)(sp30_at);
            s32 arg1_1 = sp30;
            sub_DllField_00005498(self->m_64, arg1_1, temp_r5);
        }
        sub_DllField_000054A0(self->m_64, (s8) self->m_ac, &sp28[0], 1, &sp8[0]);
        temp_r0_5 = sub_DllField_000005C8(M2C_FIELD(self->m_10[2], s32 *, 0x38));
        sub_DllField_00005598(temp_r0_5);
        temp_r5_2 = sub_DllField_00005328(temp_r0_5);
        sub_DllField_000054A8(self->m_64, sub_DllField_00005330(temp_r0_5), temp_r5_2);
        var_r0 = 3;
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
