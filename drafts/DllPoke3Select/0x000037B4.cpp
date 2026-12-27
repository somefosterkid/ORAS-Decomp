//@flags: fpreg
//! DllPoke3Select:0x000037B4 sub_DllPoke3Select_000037B4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007898.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A4C.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A60.h"
#include "Unk_main_vtable_005E1930.h"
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
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000079FC.h"
#include "Unk_main_vtable_005DCCE8.h"
extern "C" u8 *sub_DllPoke3Select_000001F4(u32 size, void* heap);
extern "C" u32 sub_DllPoke3Select_0000027C(s32, int);
extern "C" Unk_DllPoke3SelectVtable_00007A4C *sub_DllPoke3Select_000002A4(Unk_DllPoke3SelectVtable_00007A4C *, Unk_DllField_vtable_00107604 *, int, s32);
extern "C" s32 sub_DllPoke3Select_000002F4(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPoke3Select_000003AC(Unk_DllPoke3SelectVtable_00007A4C *, Unk_DllField_vtable_00107604 *, s32, int, s32 *, s32, s32 *);
extern "C" u8 *sub_DllPoke3Select_000003BC(void);
extern "C" s32 sub_DllPoke3Select_00000414(u8 *, f32, f32, f32);
extern "C" u8 *sub_DllPoke3Select_000004E4(void);
extern "C" u8 *sub_DllPoke3Select_000004EC(void);
extern "C" Unk_DllPoke3SelectVtable_00007A4C * sub_DllPoke3Select_00002130(Unk_DllPoke3SelectVtable_00007A4C *self, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllPoke3Select_00002664(Unk_DllPoke3SelectVtable_00007A60 *self, Unk_DllField_vtable_00107604 *, u32, u32);
extern "C" s32 sub_DllPoke3Select_00002814(Unk_DllPoke3SelectVtable_00007898 *self, u8 *, Vec3 *, u32);







extern s32 data_DllPoke3Select_00007388;
extern s32 data_DllPoke3Select_000074B8;
extern s32 data_DllPoke3Select_00007898;
extern s32 data_DllPoke3Select_000078BC;
extern s32 data_DllPoke3Select_00007978;
extern u8 data_DllPoke3Select_000079FC;

static __forceinline void Part1(u8 *temp_r0_3_1, Unk_DllPoke3SelectVtable_00007A4C *obj1, Unk_DllField_vtable_00107604 *arg1_1) { if ( temp_r0_3_1 != 0 ) { u8 * base1 = temp_r0_3_1 + 8 ; M2C_FIELD ( base1 , s32 * , 0 ) = ( s32 ) M2C_FIELD ( obj1 -> m_78 , s32 * , 8 ) ; M2C_FIELD ( base1 , s32 * , 4 ) = 0 ; M2C_FIELD ( temp_r0_3_1 , s32 * * , 0 ) = & data_DllPoke3Select_000078BC ; M2C_FIELD ( temp_r0_3_1 , Unk_DllField_vtable_00107604 * * , 4 ) = arg1_1 ; M2C_FIELD ( base1 , s8 * , 0xC ) = 0 ; M2C_FIELD ( base1 , s32 * , 0x30 ) = 0 ; } }
extern "C" Unk_DllPoke3SelectVtable_00007A4C *sub_DllPoke3Select_000037B4(Unk_DllPoke3SelectVtable_00007898 *self, Unk_DllField_vtable_00107604 *arg1, Unk_iface_app_poke3select_upper_PokeModel_Listener *arg2, Unk_main_vtable_005E1930 *arg3) {
    s32 sp0;
    s32 *sp0_p;
    s32 sp4;
    s32 *sp8;
    s32 sp1C;
    s32 **temp_r0_4;
    Unk_DllPoke3SelectVtable_00007A4C *temp_r0;
    Unk_DllPoke3SelectVtable_00007A4C *temp_r0_c;
    Unk_iface_app_poke3select_upper_PokeModel_Listener *temp_r0_2;
    Unk_DllPoke3SelectVtable_00007A60 *var_r0_2;
    s32 temp_r0_5;
    u32 temp_r6;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    Unk_DllPoke3SelectVtable_00007A4C *temp_r2;
    u8 *var_r0;
    u8 *var_r0_3;
    u8 *var_r0_4;
    temp_r0 = sub_DllPoke3Select_000002A4((Unk_DllPoke3SelectVtable_00007A4C *)self, arg1, 0, 0);
    temp_r0_c = temp_r0;
    temp_r2 = ((Unk_DllPoke3SelectVtable_00007A4C *) &M2C_FIELD(temp_r0_c, u8 *, 0x74));
    Unk_DllPoke3SelectVtable_00007A4C * temp_r0_c_c = temp_r0_c;
    M2C_FIELD(temp_r0_c_c, u8 **, 0) = &data_DllPoke3Select_000079FC;
    M2C_FIELD(temp_r0_c_c, u8 **, 0x74) = (u8 *) (&data_DllPoke3Select_000079FC + 0x40);
    M2C_FIELD(temp_r2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r2, Unk_iface_app_poke3select_upper_PokeModel_Listener **, 4) = arg2;
    M2C_FIELD(temp_r2, Unk_main_vtable_005E1930 **, 8) = arg3;
    M2C_FIELD(temp_r0_c_c, u8 **, 0x90) = 0;
    M2C_FIELD(temp_r0_c_c, u8 **, 0x94) = 0;
    M2C_FIELD(temp_r0_c_c, u8 **, 0x98) = 0;
    M2C_FIELD(temp_r0_c_c, s32 ***, 0x9C) = 0;
    M2C_FIELD(temp_r0_c_c, Unk_DllPoke3SelectVtable_00007A60 **, 0xA0) = 0;
    M2C_FIELD(temp_r0_c_c, s32 *, 0xCC) = 0;
    ((Unk_DllPoke3SelectVtable_000079FC *)temp_r0_c_c)->m_a4.m_30 = 1;
    M2C_FIELD(temp_r0_c_c, s32 **, 0xA4) = &data_DllPoke3Select_00007898;
    M2C_FIELD(temp_r0_c_c, s32 **, 0xD8) = 0;
    M2C_FIELD(temp_r0_c_c, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_r0_c_c, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_r0_c_c, s32 *, 0xE4) = 0;
    temp_r0_2 = temp_r0_c_c->m_78;
    Unk_iface_app_poke3select_upper_PokeModel_Listener * temp_r0_2_in = temp_r0_2;
    ((Unk_main_vtable_005DCCE8 *)temp_r0_c_c)->m_58 = M2C_FIELD(temp_r0_2_in, u32 *, 4);
    sp1C = 8;
    {
        Vec3 spC;
        M2C_FIELD(&spC.z, s32 *, 0) = 1;
        M2C_FIELD(&spC.z, s32 *, 4) = 0;
        M2C_FIELD(&spC, s32 *, 0) = 1;
        M2C_FIELD(&spC, M2C_UNK32 *, 4) = 0x4D;
        sp0_p = (s32 *)((u8 *)(&data_DllPoke3Select_000074B8) - 0xc);
        sp4 = 2;
        s32 h0 = M2C_FIELD(temp_r0_2_in, s32 *, 0xC);
        sp8 = &data_DllPoke3Select_000074B8;
        Unk_DllField_vtable_00107604 * arg1_in = arg1;
        s32 * sp8_in = sp8;
        sub_DllPoke3Select_000003AC(temp_r0_c_c, arg1_in, h0, 1, sp0_p, 2, sp8_in);
        sub_DllPoke3Select_000002F4((u8 *) ((Unk_main_vtable_005DCCE8 *)temp_r0_c_c)->m_5c, 0U, 0x12U, 0U);
        var_r0 = sub_DllPoke3Select_000001F4(0x1D4U, M2C_FIELD(arg1, u8 **, 4));
        if (var_r0 != 0) {
            var_r0 = sub_DllPoke3Select_000004E4();
        }
        M2C_FIELD(temp_r0_c_c, u8 **, 0xF0) = var_r0;
        temp_r0_3 = sub_DllPoke3Select_000001F4(0x3CU, M2C_FIELD(arg1, u8 **, 4));
        Part1(temp_r0_3, temp_r0_c_c, arg1);
        M2C_FIELD(temp_r0_c_c, u8 **, 0x90) = temp_r0_3;
        temp_r0_4 = (s32 **) (sub_DllPoke3Select_000001F4(0x10U, M2C_FIELD(arg1, u8 **, 4)));
        if (temp_r0_4 != 0) {
            *temp_r0_4 = &data_DllPoke3Select_00007978;
        }
        M2C_FIELD(temp_r0_c_c, s32 ***, 0x9C) = temp_r0_4;
        temp_r6 = sub_DllPoke3Select_0000027C(M2C_FIELD(temp_r0_c_c->m_78, s32 *, 0x14), 1);
        var_r0_2 = (Unk_DllPoke3SelectVtable_00007A60 *)(sub_DllPoke3Select_000001F4(0xA0U, M2C_FIELD(arg1, u8 **, 4)));
        if (var_r0_2 != 0) {
            var_r0_2 = (Unk_DllPoke3SelectVtable_00007A60 *) sub_DllPoke3Select_00002664(var_r0_2, arg1, temp_r6, 0U);
        }
        M2C_FIELD(temp_r0_c_c, Unk_DllPoke3SelectVtable_00007A60 **, 0xA0) = var_r0_2;
        sub_DllPoke3Select_00002130(temp_r0_c_c, arg1);
        var_r0_3 = sub_DllPoke3Select_000001F4(0x17CU, M2C_FIELD(arg1, u8 **, 8));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllPoke3Select_000003BC();
        }
        M2C_FIELD(temp_r0_c_c, u8 **, 0x94) = var_r0_3;
        var_r0_4 = sub_DllPoke3Select_000001F4(0x1CU, M2C_FIELD(arg1, u8 **, 8));
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllPoke3Select_000004EC();
        }
        M2C_FIELD(temp_r0_c_c, u8 **, 0x98) = var_r0_4;
        M2C_FIELD(temp_r0_c_c, s32 *, 0xE8) = (s32) data_DllPoke3Select_00007388;
        M2C_FIELD(&sp0_p, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        M2C_FIELD(&spC, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        temp_r0_5 = M2C_FIELD(temp_r0_c_c, s32 *, 0xE8);
        sp0 = temp_r0_5;
        M2C_FIELD(&spC, s32 *, 0x0) = temp_r0_5;
        ((Unk_DllPoke3SelectVtable_000079FC *)temp_r0_c_c)->m_a4.m_34 = data_DllPoke3Select_00007194;
        M2C_FIELD(temp_r0_c_c, s32 *, 0xDC) = 0x64;
        sub_DllPoke3Select_00002814(&((Unk_DllPoke3SelectVtable_000079FC *)temp_r0_c_c)->m_a4, (u8 *)(&sp0), &spC, 1U);
    }
    temp_r0_6 = (u8 *) sub_DllPoke3Select_0000027C(M2C_FIELD(temp_r0_c_c->m_78, s32 *, 0x14), 1);
    sub_DllPoke3Select_00000414(M2C_FIELD(temp_r0_c_c, u8 **, 0xF0), M2C_FIELD(temp_r0_6, f32 *, 0xA8), M2C_FIELD(temp_r0_6, f32 *, 0xA4), -1.0f);
    return temp_r0_c_c;
}
