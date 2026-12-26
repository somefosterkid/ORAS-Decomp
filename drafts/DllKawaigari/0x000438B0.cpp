//! DllKawaigari:0x000438B0 sub_DllKawaigari_000438B0
#include "types.h"
#include "Unk_Rec8_DllKawaigari_00000D80.h"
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

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" u8 *sub_DllKawaigari_00000248(...);
extern "C" s32 sub_DllKawaigari_00000290(u32 size, void* heap);
extern "C" u8 **sub_DllKawaigari_000002E8(...);
extern "C" s32 sub_DllKawaigari_00000D48(int, s32, int);
extern "C" s32 sub_DllKawaigari_00000D60(int);
extern "C" s32 sub_DllKawaigari_00000D68(s32, s32, int, s32);
extern "C" s32 sub_DllKawaigari_00000D70(s32, s32);
extern "C" s32 sub_DllKawaigari_00000D78(s32, s32);
extern "C" s32 sub_DllKawaigari_00000D80(s32, u32 *, int, s32);
extern "C" s32 sub_DllKawaigari_00000D88(s32, s32, s32, int);
extern "C" s32 sub_DllKawaigari_00000D90(s32, s32, u32, u8 **);
extern "C" s32 sub_DllKawaigari_0001D7C8(...);
extern "C" s32 sub_DllKawaigari_00041A18(u8 *);
extern "C" s32 sub_DllKawaigari_00042138(u8 *);
extern "C" s32 sub_DllKawaigari_000429EC(u8 *);
extern "C" s32 sub_DllKawaigari_00042F30(u8 *);
















extern u32 data_DllKawaigari_000E0958;
extern s32 data_DllKawaigari_000E0F40;

//! DllKawaigari:0x000438B0 sub_DllKawaigari_000438B0
extern "C" u8 *sub_DllKawaigari_000438B0(u8 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    u8 *arg0_c = arg0;
    Unk_Rec8_DllKawaigari_00000D80 rec_0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r5_2;
    u32 var_r5;
    u8 temp_r1;
    u8 **var_r6;
    u8 *temp_r0;
    u8 *temp_r0_5;
    temp_r0 = arg0_c + 0xC;
    M2C_FIELD(arg0_c, f32 *, 0) = (f32) M2C_FIELD(&arg4, f32 *, 8);
    M2C_FIELD(arg0_c, f32 *, 0xA0) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 4) = (f32) M2C_FIELD(&arg4, f32 *, 0x10);
    M2C_FIELD(arg0_c, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x8D) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0_c, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0_c, f32 *, 8) = (f32) M2C_FIELD(&arg4, f32 *, 0xC);
    M2C_FIELD(arg0_c, s32 *, 0xC) = arg1;
    M2C_FIELD(temp_r0, s32 *, 8) = arg3;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (arg2);
    M2C_FIELD(arg0_c, M2C_UNK32 *, 0x18) = (M2C_UNK32) M2C_FIELD(&arg3, M2C_UNK32 *, 0);
    M2C_FIELD((arg0_c + 0x18), f32 *, 4) = (f32) M2C_FIELD(&arg4, f32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x64) = 0;
    u8* a_33 = arg0_c;
    M2C_FIELD(a_33, s32 *, 0x68) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x5C) = 0;
    var_r0 = sub_DllKawaigari_00000290(0x28, arg2);
    if (var_r0 != 0) {
        temp_r0_2 = sub_DllKawaigari_00000D60(8);
        rec_0.m_0 = 0;
        rec_0.m_4 = 5;
        var_r0 = sub_DllKawaigari_00000D68(var_r0, temp_r0_2, 0x7C, M2C_FIELD(arg0_c, s32 *, 0x10));
    }
    M2C_FIELD(arg0_c, s32 *, 0x3C) = var_r0;
    var_r0_2 = sub_DllKawaigari_00000290(0x28, M2C_FIELD(arg0_c, void **, 0x10));
    if (var_r0_2 != 0) {
        temp_r0_3 = sub_DllKawaigari_00000D60(8);
        rec_0.m_0 = 0;
        rec_0.m_4 = 5;
        var_r0_2 = sub_DllKawaigari_00000D68(var_r0_2, temp_r0_3, 0x68, M2C_FIELD(arg0_c, s32 *, 0x10));
    }
    M2C_FIELD(arg0_c, s32 *, 0x40) = var_r0_2;
    var_r0_3 = sub_DllKawaigari_00000290(0x28, M2C_FIELD(arg0_c, void **, 0x10));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllKawaigari_00000D70(var_r0_3, M2C_FIELD(arg0_c, s32 *, 0x10));
    }
    M2C_FIELD(arg0_c, s32 *, 0x44) = var_r0_3;
    var_r0_4 = sub_DllKawaigari_00000290(8, M2C_FIELD(arg0_c, void **, 0x10));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllKawaigari_00000D78(var_r0_4, M2C_FIELD(arg0_c, s32 *, 0x10));
    }
    M2C_FIELD(arg0_c, s32 *, 0x20) = var_r0_4;
    rec_0.m_0 = data_DllKawaigari_000E0958;
    var_r0_5 = sub_DllKawaigari_00000290(4, M2C_FIELD(arg0_c, void **, 0x10));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllKawaigari_00000D80(var_r0_5, &rec_0.m_0, M2C_FIELD(arg0_c, M2C_UNK32 *, 0x18), M2C_FIELD(arg0_c, s32 *, 0x1C));
    }
    M2C_FIELD(arg0_c, s32 *, 0x24) = var_r0_5;
    sub_DllKawaigari_00042138(arg0_c);
    sub_DllKawaigari_000429EC(arg0_c);
    sub_DllKawaigari_00041A18(arg0_c);
    if ((var_r0_6 = sub_DllKawaigari_00000290(0xC, M2C_FIELD(arg0_c, void **, 0x10))) != 0) {
        rec_0.m_0 = 0x1A;
        rec_0.m_4 = 0;
        var_r0_6 = sub_DllKawaigari_00000D88(var_r0_6, M2C_FIELD(arg0_c, s32 *, 0x10), M2C_FIELD((arg0_c + 0x10), s32 *, 4), 0x2028);
    }
    M2C_FIELD(arg0_c, s32 *, 0x7C) = var_r0_6;
    temp_r0_4 = sub_DllKawaigari_00000D48(0x78, M2C_FIELD(arg0_c, s32 *, 0x10), 1);
    if (temp_r0_4 == 0) {
        var_r6 = 0;
    } else {
        var_r6 = sub_DllKawaigari_000002E8(temp_r0_4, M2C_FIELD(arg0_c, s32 *, 0x10), 0x92, 1);
    }
    var_r5 = 0;
    do {
        rec_0.m_0 = var_r5;
        rec_0.m_4 = 1;
        sub_DllKawaigari_00000D90(M2C_FIELD(arg0_c, s32 *, 0x7C), M2C_FIELD(arg0_c, s32 *, 0x14), var_r5, var_r6);
        var_r5 += 1;
    } while (var_r5 < 0x1AU);
    if (var_r6 != 0) {
        M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
    }
    sub_DllKawaigari_00042F30(arg0_c);
    sub_DllKawaigari_0001D7C8(arg0_c, 1, 0x39, 0);
    sub_DllKawaigari_0001D7C8(arg0_c, 1, 0x3B, 1);
    sub_DllKawaigari_0001D7C8(arg0_c, 1, 0x3D, 2);
    sub_DllKawaigari_0001D7C8(arg0_c, 1, 0x41, 3);
    sub_DllKawaigari_0001D7C8(arg0_c, 1, 0x43, 4);
    sub_DllKawaigari_0001D7C8(arg0_c, 1, 0x45, 5);
    sub_DllKawaigari_0001D7C8(arg0_c, 1, 0x47, 6);
    var_r5_2 = 0;
    do {
        temp_r0_5 = sub_DllKawaigari_00000248(*M2C_FIELD(arg0_c, s32 **, 0x38), *((s32 *)((u8 *)(&data_DllKawaigari_000E0F40) + (var_r5_2 * 8))));
        temp_r1 = M2C_FIELD(temp_r0_5, u8 *, 0xB7);
        var_r5_2 += 1;
        M2C_FIELD(temp_r0_5, s8 *, 0xB7) = (s8) (temp_r1 & 0xFE);
    } while (var_r5_2 < 0x16);
    return arg0_c;
}
