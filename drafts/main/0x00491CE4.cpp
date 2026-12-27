//! 0x00491CE4 sub_main_00491CE4
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_Rec64Table.h"
#include "Unk_main_vtable_005DECDC.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_0013EFB0_Arg0.h"
#include "main/Unk_sub_004C8810_Arg0.h"
#include "main/Unk_sub_004C8860_Arg0.h"
#include "glob/Unk_data_006AD57C.h"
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


#include "MathTypes.h"
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(f32 *, s32 *, s32, s32);
extern "C" s32 sub_main_0012B2C4(s32, s32, s32, s32, s32, s32, f32, f32);
extern "C" s32 sub_main_0013EFB0(Unk_sub_0013EFB0_Arg0 *, s32);
extern "C" s32 sub_main_0014DA94(Mtx44 *);
extern "C" s32 sub_main_00157FF4(...);
extern "C" s32 sub_main_0015EB50(...);
extern "C" s32 sub_main_00164A34(...);
extern "C" s32 sub_main_0016B5D0(Unk_main_vtable_005E1930 *self);
extern "C" s32 sub_main_0016B620(Unk_main_vtable_005E1930 *self);
extern "C" s32 sub_main_0016DF6C(...);
extern "C" s32 sub_main_00175A58(Unk_main_vtable_005E1930 *self);
extern "C" s32 sub_main_00176C10(Unk_main_vtable_005E1930 *self, u8 *, u8 *, u8 *, u8 *);
extern "C" s32 sub_main_0017C064(...);
extern "C" s32 sub_main_003031FE(...);
extern "C" s32 sub_main_003A35D0(Mtx44 *);
extern "C" s32 sub_main_003A3690(Mtx44 *);
extern "C" s32 sub_main_003A378C(f32 *, s32, s32);
extern "C" s32 sub_main_003A3944(Mtx44 *);
extern "C" u32 sub_main_004C8810(Unk_sub_004C8810_Arg0 *);
extern "C" u32 sub_main_004C8860(Unk_sub_004C8860_Arg0 *);
extern "C" s32 sub_main_004C896C(Unk_Rec64Table *self, s32);
extern "C" s32 data_0062F87C;
extern "C" Unk_data_006AD57C data_006AD57C;













extern s32 data_00596060;
extern s32 data_00617438;
extern s32 sub_main_0017C060;

extern "C" void sub_main_00491CE4(Unk_main_vtable_005DECDC *self, s32 arg1, Unk_main_vtable_005E1930 *arg2) {
    f32 sp4;
    Mtx44 sp8;
    f32 sp5C;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    f32 sp7C;
    f32 sp80;
    f32 sp90;
    f32 sp94;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spAC;
    f32 spB0;
    f32 spC0;
    f32 spC4;
    f32 spC8;
    f32 spCC;
    f32 spD0;
    f32 spD4;
    f32 spD8;
    f32 spDC;
    f32 spE0;
    f32 spF0;
    f32 spF4;
    f32 spF8;
    f32 spFC;
    f32 sp100;
    f32 sp104;
    s32 sp108;
    f32 sp110;
    f32 sp120;
    f32 sp124;
    f32 temp_s0_2;
    f32 temp_s18;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_s0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    s32 h3 = arg1;
    temp_r7 = sub_main_004C896C((Unk_Rec64Table *) sub_main_004C8860((Unk_sub_004C8860_Arg0 *) self), h3);
    __aeabi_vec_ctor_nocookie_nodtor(&sp60, &sub_main_0017C060, 0x30, 4);
    Unk_sub_0013EFB0_Arg0 * h2 = (Unk_sub_0013EFB0_Arg0 *) self;
    sub_main_0013EFB0(h2, arg1);
    sub_main_00175A58(arg2);
    s32 temp_r7_in_2 = temp_r7;
    if (!(data_0062F87C & 1) && (sub_main_003031FE(&data_0062F87C) != 0)) {
        f32 h0 = 0.0f;
        data_006AD57C.m_0 = 1.0f;
        data_006AD57C.m_4 = 0.0f;
        data_006AD57C.m_8 = 0.0f;
        data_006AD57C.m_c = 0.0f;
        data_006AD57C.m_10 = 0.0f;
        data_006AD57C.m_14 = 1.0f;
        data_006AD57C.m_18 = 0.0f;
        data_006AD57C.m_1c = 0.0f;
        data_006AD57C.m_20 = 0.0f;
        data_006AD57C.m_24 = 0.0f;
        data_006AD57C.m_28 = 1.0f;
        data_006AD57C.m_2c = 0.0f;
        data_006AD57C.m_30 = h0;
        data_006AD57C.m_34 = h0;
        data_006AD57C.m_38 = h0;
        data_006AD57C.m_3c = 1.0f;
    }
    s32 temp_r7_in = temp_r7_in_2;
    sub_main_0015EB50(&sp8, &data_006AD57C);
    sub_main_003A35D0(&sp8);
    sub_main_003A3944(&sp8);
    sub_main_003A3690(&sp8);
    f32 h1 = 0.0f;
    sp60 = -1.0f;
    sp64 = 1.0f;
    sp68 = 0.0f;
    sp90 = 1.0f;
    sp94 = 1.0f;
    sp98 = h1;
    spC0 = -1.0f;
    spC4 = -1.0f;
    spC8 = 0.0f;
    spF0 = 1.0f;
    spF4 = -1.0f;
    spF8 = 0.0f;
    sub_main_00176C10((Unk_main_vtable_005E1930 *) temp_r7_in, (u8 *)(&sp4), (u8 *)(&sp5C), (u8 *)(&sp120), (u8 *)(&sp124));
    temp_s18 = (sp124 - sp5C) / (f32) sub_main_0016B620((Unk_main_vtable_005E1930 *) temp_r7_in);
    temp_s0 = sub_main_0016B5D0((Unk_main_vtable_005E1930 *) temp_r7_in);
    sp7C = 0.0f;
    temp_s0_2 = (sp120 - sp4) / (f32) temp_s0;
    sp80 = temp_s0_2;
    spAC = temp_s18;
    spB0 = temp_s0_2;
    spDC = 0.0f;
    spE0 = 0.0f;
    sp110 = 0.0f;
    sp6C = 1.0f;
    sp70 = 1.0f;
    sp74 = 1.0f;
    sp78 = 1.0f;
    sp9C = 1.0f;
    spA0 = 1.0f;
    spA4 = 1.0f;
    spA8 = 1.0f;
    spCC = 1.0f;
    spD0 = 1.0f;
    spD4 = 1.0f;
    spD8 = 1.0f;
    spFC = 1.0f;
    sp100 = 1.0f;
    sp104 = 1.0f;
    M2C_FIELD(&sp108, f32 *, 0) = 1.0f;
    M2C_FIELD(&sp108, f32 *, 4) = temp_s18;
    s32 lit0 = 0;
    f32 lit1 = 0.7f;
    M2C_FIELD(&sp8, s32 *, 0x0) = lit0;
    M2C_FIELD(&sp8, s8 *, 0x4) = lit0;
    M2C_FIELD(&sp8.m[0][2], s32 *, 0) = 0x8006;
    M2C_FIELD(&sp8.m[0][2], s32 *, 4) = 0x302;
    M2C_FIELD(&sp8.m[0][2], s32 *, 8) = (s32) (0x302 | (0x8006 >> 0xF));
    M2C_FIELD(&sp8.m[1][1], Vec3 *, 0).Set(1.0f, 0.0f, 0.0f);
    temp_r0 = (u8 *)(&sp8.m[1][1] + 0xC);
    M2C_FIELD(&sp8.m[1][1], f32 *, 0xC) = lit1;
    M2C_FIELD(temp_r0, f32 *, 4) = lit1;
    M2C_FIELD(temp_r0, f32 *, 8) = lit1;
    temp_r0_2 = temp_r0 + 0xC;
    {
        u8 *temp_r0_c = temp_r0 + 0xC;
        M2C_FIELD(temp_r0_c, Vec3 *, 0x0).Set(0.3f, 0.3f, 0.3f);
    }
    temp_r0_3 = temp_r0_2 + 0xC;
    M2C_FIELD(temp_r0_2, Vec3 *, 0xC).Set(1.0f, 1.0f, 1.0f);
    M2C_FIELD(temp_r0_3, f32 *, 0xC) = 1.0f;
    temp_r0_4 = temp_r0_3 - 0x38;
    temp_r0_5 = temp_r0_4 + 0x48;
    M2C_FIELD(temp_r0_4, s32 *, 0x48) = lit0;
    M2C_FIELD(temp_r0_5, f32 *, 4) = 0.0f;
    M2C_FIELD((temp_r0_5 + 4), f32 *, 4) = 0.0f;
    M2C_FIELD(&sp8, s32 *, 0x0) = 2;
    sub_main_0014DA94(&sp8);
    temp_r4 = sub_main_00164A34(sub_main_004C8810((Unk_sub_004C8810_Arg0 *) temp_r7_in));
    temp_r5 = sub_main_0016B620((Unk_main_vtable_005E1930 *) temp_r7_in);
    sub_main_0012B2C4(data_00617438, 0, temp_r4, temp_r5, sub_main_0016B5D0((Unk_main_vtable_005E1930 *) temp_r7_in), 0x1908, 0.0f, 0.0f);
    sub_main_0017C064(data_00617438, 1);
    sub_main_0016DF6C(&data_00596060, 0x20, 1);
    sub_main_00157FF4(sub_main_003A378C(&sp60, 4, 0));
}
