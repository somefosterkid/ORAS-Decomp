//@flags: fpreg
//! DllHeading:0x00003298 sub_DllHeading_00003298
#include "types.h"
#include "Unk_Rec52_DllHeading_00000190.h"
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
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }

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


extern "C" s32 sub_DllHeading_00000180(s32);
extern "C" s32 sub_DllHeading_00000188(u8 *, s32);
extern "C" s32 sub_DllHeading_00000190(s32 *, s32, int, int);
extern "C" s32 sub_DllHeading_00000198(s32, s32, s32 *, int, s32, M2C_UNK32);
extern "C" s32 sub_DllHeading_000001A0(s32, s32, int);
extern "C" s32 sub_DllHeading_000001A8(...);
extern "C" s32 sub_DllHeading_000001B0(s32, int);
extern "C" s32 sub_DllHeading_000001B8(s32, f32);
extern "C" s32 sub_DllHeading_000001C0(void* obj);
extern "C" s32 sub_DllHeading_000001C8(int, int);
extern "C" s32 sub_DllHeading_000001D0(s32, s32, s32);
extern "C" u8 *sub_DllHeading_00000230(void* set, u32 idx);
extern "C" s32 sub_DllHeading_00000248(...);
extern "C" s32 sub_DllHeading_00000250(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllHeading_00000258(s32);
extern "C" s32 sub_DllHeading_00000260(...);
extern "C" s32 sub_DllHeading_000002C8(s32);
extern "C" s32 sub_DllHeading_000003D0(u32 size, void* heap);
extern "C" s32 sub_DllHeading_00000448(...);
extern "C" s32 sub_DllHeading_00000450(...);
extern "C" s32 sub_DllHeading_00000458(s32 *, int, void *);
extern "C" s32 sub_DllHeading_00000460(s32, int, s32 *);
extern "C" s32 sub_DllHeading_00000468(s32, int, int, s32 *);
extern "C" s32 sub_DllHeading_00000470(s32);
extern "C" s32 sub_DllHeading_00000478(s32 *);
extern "C" s32 sub_DllHeading_00000480(s32);
extern "C" s32 sub_DllHeading_00000488(s32, s32, s32, s32, s32, M2C_UNK32, s32, s32 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllHeading_00000490(s32, s32);
extern "C" s32 sub_DllHeading_00000498(s32);
extern "C" s32 sub_DllHeading_000004A0(s32);
extern "C" s32 sub_DllHeading_00005370(u8 *);































extern s32 data_005A45B0;
extern s32 data_DllHeading_00000138;
extern s32 data_DllHeading_00014CB0;
extern s32 data_DllHeading_00014CD0;
extern s32 data_DllHeading_00014D3C;
extern s32 data_DllHeading_00014D58;
extern s32 data_DllHeading_00014D68;
extern s32 data_DllHeading_00015280;
extern s32 data_DllHeading_00017F60;

static u8 * sub_DllHeading_00003298_body(s32 arg0, s32 *arg1, s32 k0) {
    u8 * temp_r4_in;
    s32 sp0[6];
    __align(8) Unk_Rec52_DllHeading_00000190 rec_18;
    s32 sp24;
    void *sp24_p;
    M2C_UNK32 temp_r5_2;
    f32 temp_s16;
    s32 *temp_r0;
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    s32 temp_fp;
    s32 temp_fp_2;
    s32 temp_fp_3;
    s32 temp_fp_4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void *temp_r1_2;
    s32 temp_r5;
    void *temp_r5_3;
    s32 temp_r5_4;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0_7;
    u8 *temp_r4;
    temp_r4 = (u8 *) (sub_DllHeading_00000180(arg0 + 4) - 4);
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllHeading_00015280;
    M2C_FIELD(temp_r4, s32 **, 0xC) = arg1;
    M2C_FIELD((temp_r4 + 0xC), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    temp_r4_in = temp_r4;
    M2C_FIELD((temp_r4_in + 0x14), s32 *, 4) = -1;
    M2C_FIELD(temp_r4_in, s8 *, 0x28) = 0x16;
    M2C_FIELD(temp_r4_in, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r4_in, s32 *, 0x30) = 0;
    M2C_FIELD(((u8 *) (temp_r4_in + 0x30)), s32 *, 4) = -1;
    {
        s32 *at = &M2C_FIELD(((u8 *) (temp_r4_in + 0x30)), s32 *, 8);
        *at = k0;
    }
    M2C_FIELD(temp_r4_in, s8 *, 0x3C) = 0;
    M2C_FIELD(temp_r4_in, s8 *, 0x3D) = 0;
    sub_DllHeading_00000188(temp_r4_in + 4, *arg1);
    temp_r0 = M2C_FIELD(temp_r4_in, s32 **, 0xC);
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0xC);
    temp_fp = M2C_FIELD(((s32 *)((u8 *)(temp_r0) + 0xC)), s32 *, 0xC);
    sub_DllHeading_00000190((s32 *)&rec_18, M2C_FIELD(temp_r0, s32 *, 0), 0x11, 1);
    temp_r0_2 = sub_DllHeading_00000198(temp_fp, temp_r5, (s32 *)&rec_18, 1, 1, 0);
    M2C_FIELD(temp_r4_in, s32 *, 0x14) = temp_r0_2;
    sub_DllHeading_000001A0(temp_fp, temp_r0_2, 0x10000);
    sp0[0] = 0x15;
    sp0[3] = 0;
    sp0[4] = 0;
    sp0[5] = 0;
    s32 *sp0_at = sp0;
    M2C_FIELD(sp0_at, M2C_UNK32 *, 0x4) = 0x15;
    M2C_FIELD(sp0_at, s32 * *, 0x8) = &data_DllHeading_00017F60;
    temp_r0_3 = sub_DllHeading_000001A8(temp_fp, M2C_FIELD(temp_r4_in, s32 *, 0x14), 0x16, &data_DllHeading_00014CD0);
    M2C_FIELD(temp_r4_in, s32 *, 0x10) = temp_r0_3;
    sub_DllHeading_000001B0(temp_r0_3, 0);
    sub_DllHeading_000001B8(M2C_FIELD(temp_r4_in, s32 *, 0x10), 2.0f);
    sub_DllHeading_000001C0((s32 *)&rec_18);
    temp_r5_2 = M2C_FIELD(M2C_FIELD(temp_r4_in, s32 **, 0xC), M2C_UNK32 *, 0x18);
    temp_fp_2 = sub_DllHeading_000001C8(temp_r5_2, 0);
    temp_r0_4 = sub_DllHeading_000001C8(temp_r5_2, 1);
    sub_DllHeading_00000248(temp_r0_4, 0, &data_DllHeading_00014CB0, &data_DllHeading_00000138);
    sub_DllHeading_00000250(sp0_at, &data_005A45B0, 0x4C);
    rec_18.m_24 = 1;
    rec_18.m_26 = 5;
    rec_18.m_28 = 0;
    rec_18.m_2F = 1;
    rec_18.m_30 = 0;
    sub_DllHeading_00000260(sub_DllHeading_00000258(temp_r0_4), sp0_at);
    sub_DllHeading_000001D0(M2C_FIELD(temp_r4_in, s32 *, 0x10), temp_fp_2, temp_r0_4);
    temp_r0_5 = M2C_FIELD(temp_r4_in, s32 **, 0xC);
    temp_r5_3 = M2C_FIELD(temp_r0_5, void **, 0);
    temp_fp_3 = M2C_FIELD(temp_r0_5, s32 *, 0x44);
    var_r0 = sub_DllHeading_000003D0(0x3C, temp_r5_3);
    if (var_r0 != 0) {
        var_r0 = sub_DllHeading_00000448(var_r0, temp_r5_3, &data_DllHeading_00014D3C);
    }
    M2C_FIELD(temp_r4_in, s32 *, 0x2C) = var_r0;
    sub_DllHeading_00000450(var_r0, &data_DllHeading_00014D58, 0);
    sub_DllHeading_00000450(M2C_FIELD(temp_r4_in, s32 *, 0x2C), &data_DllHeading_00014D68, 0);
    sub_DllHeading_00000458(sp0_at, 0x80, temp_r5_3);
    sub_DllHeading_00000460(temp_fp_3, 0x15, sp0_at);
    sub_DllHeading_00000468(M2C_FIELD(temp_r4_in, s32 *, 0x2C), 0, 0, sp0_at);
    sub_DllHeading_00000460(temp_fp_3, 0x16, sp0_at);
    sub_DllHeading_00000468(M2C_FIELD(temp_r4_in, s32 *, 0x2C), 1, 0, sp0_at);
    sub_DllHeading_00000470(M2C_FIELD(temp_r4_in, s32 *, 0x2C));
    sub_DllHeading_00000478(sp0_at);
    temp_r0_6 = M2C_FIELD(temp_r4_in, s32 **, 0xC);
    rec_18.m_10 = M2C_FIELD(temp_r0_6, s32 *, 4);
    temp_r1_2 = M2C_FIELD(temp_r0_6, void **, 0);
    sp24_p = temp_r1_2;
    temp_fp_4 = sub_DllHeading_00000480(M2C_FIELD(temp_r0_6, s32 *, 0x10));
    temp_r5_4 = sub_DllHeading_000002C8(M2C_FIELD(M2C_FIELD(temp_r4_in, s32 **, 0xC), s32 *, 0x10));
    s32 temp_r5_4_in = temp_r5_4;
    temp_s16 = M2C_FIELD(M2C_FIELD(temp_r4_in, s32 **, 0xC), f32 *, 0x18);
    const s32 &k = 0x28;
    if ((var_r0_2 = sub_DllHeading_000003D0(k, temp_r1_2)) != 0) {
        void * *sp24_p_at = &sp24_p;
        s32 held1 = M2C_FIELD(sp24_p_at, s32 *, 0);
        var_r0_2 = sub_DllHeading_00000488(var_r0_2, held1, M2C_FIELD(sp24_p_at, s32 *, 4), temp_fp_4, temp_r5_4_in, G6_fbits(temp_s16), 1, &data_DllHeading_00017F60, 1, 1, 1, 0, 0);
    }
    M2C_FIELD(temp_r4_in, s32 *, 0x30) = var_r0_2;
    sub_DllHeading_00000490(var_r0_2, M2C_FIELD(temp_r4_in, s32 *, 0x2C));
    sub_DllHeading_00000498(M2C_FIELD(temp_r4_in, s32 *, 0x30));
    sub_DllHeading_000004A0(M2C_FIELD(temp_r4_in, s32 *, 0x30));
    temp_r0_7 = sub_DllHeading_00000230(M2C_FIELD(temp_r4_in, void **, 0x10), 4);
    M2C_FIELD(temp_r4_in, s32 *, 0x24) = (s32) M2C_FIELD(temp_r0_7, s32 *, 0x30);
    s32 first2 = (s32) M2C_FIELD((temp_r0_7 + 0x28), s32 *, 4);
    s32 first1 = (s32) M2C_FIELD(temp_r0_7, s32 *, 0x28);
    M2C_FIELD(temp_r4_in, s32 *, 0x1C) = first1;
    M2C_FIELD((temp_r4_in + 0x1C), s32 *, 4) = first2;
    M2C_FIELD(temp_r4_in, s32 *, 0x34) = -1;
    u8 *temp_r4_in_34 = temp_r4_in + 0x34;
    M2C_FIELD((temp_r4_in_34), s32 *, 4) = 3;
    sub_DllHeading_00000470(M2C_FIELD(temp_r4_in, s32 *, 0x2C));
    sub_DllHeading_00005370(temp_r4_in);
    M2C_FIELD(temp_r4_in, s8 *, 0x3C) = 0;
    M2C_FIELD(temp_r4_in, s8 *, 0x3D) = 0;
    return temp_r4_in;
}

extern "C" u8 *sub_DllHeading_00003298(s32 arg0, s32 *arg1) {
    return sub_DllHeading_00003298_body(arg0, arg1, 3);
}
