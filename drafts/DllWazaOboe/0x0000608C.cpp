//! DllWazaOboe:0x0000608C sub_DllWazaOboe_0000608C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079AC.h"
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
template <bool S> struct M2C_bc { template <class T, class U> static T f(U x) { return (T)x; } };
template <> struct M2C_bc<true> { template <class T, class U> static T f(U x) { return *(T *)&x; } };
template <class T, class U> static inline T M2C_bitcast(U x) { return M2C_bc<sizeof(T) == sizeof(U)>::template f<T>(x); }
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


extern "C" u8 *sub_DllWazaOboe_00000238(void);
extern "C" s32 sub_DllWazaOboe_00000258(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllWazaOboe_00000280(s32);
extern "C" u16 sub_DllWazaOboe_000002B8(const void*, u32);
extern "C" s32 sub_DllWazaOboe_00000398(void);
extern "C" s32 sub_DllWazaOboe_000003B8(u8 *);
extern "C" s32 sub_DllWazaOboe_000003D8(u8 *, s32);
extern "C" u8 *sub_DllWazaOboe_000003F0(u32 size, void* heap);
extern "C" s32 sub_DllWazaOboe_00000510(void* owner);
extern "C" s32 sub_DllWazaOboe_00000670(int);
extern "C" u8 *sub_DllWazaOboe_00000678(u8 *, s32, int, u8 *, int, u32);
extern "C" u8 *sub_DllWazaOboe_00000680(u8 *, u8 *);
extern "C" s32 sub_DllWazaOboe_00000780(u8 *);
extern "C" s32 sub_DllWazaOboe_00000798(u32);
extern "C" s32 sub_DllWazaOboe_00000800(int);
extern "C" u8 *sub_DllWazaOboe_00000808(s32, int, int, int, int);
extern "C" u32 sub_DllWazaOboe_00000810(u8 *, u8 *);
extern "C" s32 sub_DllWazaOboe_00000818(...);
extern "C" s32 sub_DllWazaOboe_00000820(u32, u32);
extern "C" u8 *sub_DllWazaOboe_00000828(...);
extern "C" s32 sub_DllWazaOboe_00000830(u8 *, u8 *);
extern "C" s32 sub_DllWazaOboe_00000838(u8 *, u8 *);
extern "C" u32 sub_DllWazaOboe_00000840(void);
extern "C" s32 sub_DllWazaOboe_00000848(u32, u8 *, int);
extern "C" s32 sub_DllWazaOboe_00000850(u32, u8 *, s32);
extern "C" s32 sub_DllWazaOboe_00000858(u32);
extern "C" s32 sub_DllWazaOboe_00000860(void* p);
extern "C" u8 *sub_DllWazaOboe_00000868(u8 *, u32, s32, int);
extern "C" u32 sub_DllWazaOboe_00000870(...);
extern "C" s32 sub_DllWazaOboe_00000878(f32 *, u8 *, s32, s32);
extern "C" s32 sub_DllWazaOboe_00000880(u8 *, s32, int, u32 *);
extern "C" s32 sub_DllWazaOboe_00000888(s32, s32, s32);
extern "C" s32 sub_DllWazaOboe_00000890(s32);
extern "C" s32 sub_DllWazaOboe_00000898(int, int);
extern "C" s32 sub_DllWazaOboe_000008A0(int, s32, int, int);
extern "C" u8 *sub_DllWazaOboe_00001704(u8 *, u8, u8 *, u32, u8 *);
extern "C" s32 sub_DllWazaOboe_00001DC8(s32, u8 *, s32);
extern "C" u8 *sub_DllWazaOboe_000022C8(u8 *, u8 *, u32, s32, u32, u32, u32);
extern "C" Unk_DllWazaOboe_vtable_000079AC * sub_DllWazaOboe_00002CC8(u8 *, u32, u32, u32, u32, u32, u32, f32 *);
extern "C" s32 sub_DllWazaOboe_00002DD4(...);
extern "C" s32 sub_DllWazaOboe_000034AC(u8 *, u16);
extern "C" s32 sub_DllWazaOboe_000035B4(u8 *, u16);
extern "C" u8 * sub_DllWazaOboe_000048F8(u8 *, u8, u8 *, u32, f32, u8 *);
extern "C" s32 sub_DllWazaOboe_00004E48(u8 *);
extern "C" s32 sub_DllWazaOboe_00004F84(u8 *, s32);
extern "C" s32 sub_DllWazaOboe_000053E4(u8 *);












































extern s32 data_DllWazaOboe_00007000;
extern s32 data_DllWazaOboe_000079F0;
extern s32 data_DllWazaOboe_00007A20;
extern s32 data_DllWazaOboe_00009FC4;

extern "C" s32 sub_DllWazaOboe_0000608C(u8 *arg0) {
    s32 sp24;
    f32 sp28;
    s32 sp2C;
    f32 sp20;
    /* compiler-managed */
    u32 sp8;
    /* compiler-managed */
    f32 *spC;
    f32 sp10;
    u32 sp14;
    /* compiler-managed */
    u32 sp4;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    const void *temp_r6_3;
    const void *temp_r6_4;
    u16 var_r0_13;
    u16 var_r0_14;
    u32 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 *temp_ret;
    u8 *var_r0;
    u8 *var_r0_10;
    u8 *var_r0_11;
    u8 *var_r0_12;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r0_7;
    u8 *var_r0_8;
    u8 *var_r0_9;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 *temp_r0_4;
    u8 *temp_r5_4;
    u8 *temp_r6_2;
    u8 *var_r5;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x30);
    if (!(temp_r0 == 0)) {
        sub_DllWazaOboe_00000780(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r0_2) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    default:
        goto block_4;
    }
block_4:
    sub_DllWazaOboe_00000258(0, 0, 0);
sw0_0:
    temp_r6 = sub_DllWazaOboe_00000800(0x16);
    temp_r5 = sub_DllWazaOboe_00000800(0x17);
    M2C_FIELD(arg0, u8 **, 0x20) = sub_DllWazaOboe_00000808(temp_r6, 0x77, 0x300000, 0, 0);
    M2C_FIELD(arg0, u8 **, 0x24) = sub_DllWazaOboe_00000808(temp_r5, 0x78, 0x01000000, 0, 0);
    var_r0 = sub_DllWazaOboe_000003F0(0xC, M2C_FIELD(arg0, u8 **, 0x20));
    if (var_r0 != 0) {
        var_r0 = (u8 *) sub_DllWazaOboe_00000810(var_r0, M2C_FIELD(arg0, u8 **, 0x20));
    }
    M2C_FIELD(arg0, u32 *, 0x28) = (u32) var_r0;
    var_r0_2 = sub_DllWazaOboe_000003F0(0xC, M2C_FIELD(arg0, u8 **, 0x24));
    if (var_r0_2 != 0) {
        var_r0_2 = (u8 *) sub_DllWazaOboe_00000810(var_r0_2, M2C_FIELD(arg0, u8 **, 0x24));
    }
    M2C_FIELD(arg0, u32 *, 0x2C) = (u32) var_r0_2;
    sub_DllWazaOboe_00000238();
    sub_DllWazaOboe_00000818(sub_DllWazaOboe_00000398(), M2C_FIELD(arg0, u32 *, 0x2C));
    sub_DllWazaOboe_00000820(M2C_FIELD(arg0, u32 *, 0x28), M2C_FIELD(arg0, u32 *, 0x2C));
    temp_r6_2 = sub_DllWazaOboe_00000238();
    if (!(M2C_FIELD(arg0, u32 *, 0x54) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x58) = 1;
    } else {
        goto block_31;
    }
block_22:
    var_r0_3 = sub_DllWazaOboe_000003F0(0x28, M2C_FIELD(arg0, u8 **, 0x20));
    if (!(var_r0_3 == 0)) {
        temp_r0_3 = sub_DllWazaOboe_00000670(8);
        var_r0_3 = sub_DllWazaOboe_00000678(var_r0_3, temp_r0_3, 0xC, M2C_FIELD(arg0, u8 **, 0x20), 1, 5);
    }
    M2C_FIELD(arg0, f32 **, 0x5C) = (f32 *) var_r0_3;
    var_r0_4 = sub_DllWazaOboe_000003F0(0x28, M2C_FIELD(arg0, u8 **, 0x20));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllWazaOboe_00000680(var_r0_4, M2C_FIELD(arg0, u8 **, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x60) = var_r0_4;
    var_r0_5 = sub_DllWazaOboe_000003F0(0x20, M2C_FIELD(arg0, u8 **, 0x20));
    if (!(var_r0_5 == 0)) {
        var_r0_5 = sub_DllWazaOboe_00000828(var_r0_5, M2C_FIELD(arg0, u8 **, 0x20), sub_DllWazaOboe_00000510(temp_r6_2), 0x1B);
    }
    M2C_FIELD(arg0, u8 **, 0x64) = var_r0_5;
    sub_DllWazaOboe_00000830(M2C_FIELD(arg0, u8 **, 0x60), var_r0_5);
    sub_DllWazaOboe_00000838(M2C_FIELD(arg0, u8 **, 0x64), M2C_FIELD(arg0, u8 **, 0x20));
    goto block_36;
block_31:
    temp_r5_2 = sub_DllWazaOboe_00000510(temp_r6_2);
    var_r0_6 = sub_DllWazaOboe_000003F0(0x14, M2C_FIELD(arg0, u8 **, 0x20));
    if (!(var_r0_6 == 0)) {
        var_r0_6 = (u8 *) sub_DllWazaOboe_00000840();
    }
    M2C_FIELD(arg0, u32 *, 0x54) = (u32) var_r0_6;
    sub_DllWazaOboe_00000848((u32) var_r0_6, M2C_FIELD(arg0, u8 **, 0x20), 0);
    sub_DllWazaOboe_00000850(M2C_FIELD(arg0, u32 *, 0x54), M2C_FIELD(arg0, u8 **, 0x20), temp_r5_2);
    goto block_22;
sw0_1:
    if (sub_DllWazaOboe_00000858(M2C_FIELD(arg0, u32 *, 0x54)) != 0) {
        f32 twinVec[2];
        if (sub_DllWazaOboe_00000860(M2C_FIELD(arg0, u8 **, 0x64)) == 0) {
            goto block_73;
        }
block_36:
        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
        goto block_73;
sw0_2:
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x68);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(temp_r0_4, s8 *, 0) = 0;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x68), s8 *, 1) = 0;
        }
        if (!(M2C_FIELD(arg0, u8 **, 0x30) == 0)) {
            sub_DllWazaOboe_00000258(0, 0, 0);
        }
        var_r0_7 = sub_DllWazaOboe_000003F0(0x6C, M2C_FIELD(arg0, u8 **, 0x20));
        if (!(var_r0_7 == 0)) {
            var_r0_7 = sub_DllWazaOboe_00000868(var_r0_7, M2C_FIELD(arg0, u32 *, 0x28), M2C_FIELD((arg0 + 0x28), s32 *, 4), 0);
        }
        M2C_FIELD(arg0, u8 **, 0x30) = var_r0_7;
        u8 * arg0_in = arg0;
        if (!(M2C_FIELD(arg0_in, u8 **, 0x34) == 0)) {
            sub_DllWazaOboe_00000258(0, 0, 0);
        }
        var_r0_8 = sub_DllWazaOboe_000003F0(4, M2C_FIELD(arg0, u8 **, 0x20));
        if (!(var_r0_8 == 0)) {
            var_r0_8 = (u8 *) sub_DllWazaOboe_00000870(var_r0_8, &data_DllWazaOboe_00007000, M2C_FIELD(arg0, u32 *, 0x28), M2C_FIELD(arg0, u32 *, 0x2C));
        }
        M2C_FIELD(arg0, u8 **, 0x34) = var_r0_8;
        s32 * held1 = M2C_FIELD(sub_DllWazaOboe_00000238(), s32 **, 0x1C);
        sub_DllWazaOboe_00002DD4(M2C_FIELD(arg0, u8 **, 0x20), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, u16 *, 0x3C), *held1 + 0x13400 + 0x248);
        temp_r0_5 = sub_DllWazaOboe_000003F0(0x48, M2C_FIELD(arg0, u8 **, 0x20));
        if (!(temp_r0_5 != 0)) {
            var_r5 = 0;
        } else {
            M2C_FIELD(temp_r0_5, s32 **, 0) = &data_DllWazaOboe_000079F0;
            u8 * first1 = (u8 *) M2C_FIELD(arg0, u8 **, 0x20);
            u8 * first2 = (u8 *) M2C_FIELD(arg0, u8 **, 0x24);
            u32 first3 = (u32) M2C_FIELD(arg0, u32 *, 0x28);
            u32 first4 = (u32) M2C_FIELD(arg0, u32 *, 0x2C);
            { u8 **at_13 = &M2C_FIELD(temp_r0_5, u8 **, 4); *at_13 = first1; }
            M2C_FIELD(((u8 *) (temp_r0_5 + 4)), u8 **, 4) = first2;
            M2C_FIELD(((u8 *) (temp_r0_5 + 4)), u32 *, 8) = first3;
            M2C_FIELD(((u8 *) (temp_r0_5 + 4)), u32 *, 0xC) = first4;
            M2C_FIELD(((u8 *) (temp_r0_5 + 4)), u8 **, 0x10) = (u8 *) M2C_FIELD(arg0, u8 **, 0x34);
            M2C_FIELD(temp_r0_5, s8 *, 0x18) = 0;
            var_r5 = (u8 *) (sub_DllWazaOboe_000003B8(temp_r0_5 + 0x1C) - 0x1C);
            M2C_FIELD(var_r5, s32 **, 0) = &data_DllWazaOboe_00007A20;
            { s32 *rt_1 = &M2C_FIELD(var_r5, s32 *, 0x24); rt_1[0] = 0; rt_1[1] = 0; }
            sub_DllWazaOboe_000003D8(var_r5 + 0x1C, M2C_FIELD(var_r5, s32 *, 4));
            sub_DllWazaOboe_00004E48(var_r5);
            sub_DllWazaOboe_000053E4(var_r5);
        }
        M2C_FIELD(arg0, u8 **, 0x40) = var_r5;
        temp_ret = sub_DllWazaOboe_000003F0(0x94, M2C_FIELD(arg0, u8 **, 0x20));
        var_r0_9 = temp_ret;
        u8 * temp_ret_in = temp_ret;
        if (!(var_r0_9 == 0)) {
            M2C_FIELD(&sp4, u32 *, 0) = M2C_FIELD(arg0, u32 *, 0x2C);
            M2C_FIELD(&sp4, u8 **, 4) = (u8 *) M2C_FIELD(arg0, u8 **, 0x34);
            M2C_FIELD(&sp4, f32 **, 8) = (f32 *) M2C_FIELD(arg0, f32 **, 0x5C);
            M2C_FIELD(&sp4, u8 **, 0xC) = (u8 *) M2C_FIELD(arg0, u8 **, 0x60);
            var_r0_9 = sub_DllWazaOboe_000048F8(var_r0_9, M2C_FIELD(arg0, u8 *, 0x6C), M2C_FIELD(arg0, u8 **, 0x20), M2C_FIELD(arg0, u32 *, 0x28), M2C_BITWISE(f32, temp_ret_in), M2C_FIELD(arg0, u8 **, 0x60));
        }
        M2C_FIELD(arg0, u8 **, 0x44) = var_r0_9;
        var_r0_10 = sub_DllWazaOboe_000003F0(0x350, M2C_FIELD(arg0, u8 **, 0x20));
        if (!(var_r0_10 == 0)) {
            var_r0_10 = sub_DllWazaOboe_000022C8(var_r0_10, M2C_FIELD(arg0, u8 **, 0x20), M2C_FIELD(arg0, u32 *, 0x28), M2C_FIELD((arg0 + 0x20), s32 *, 4), M2C_FIELD(arg0, u32 *, 0x2C), (u32) M2C_FIELD(arg0, u8 **, 0x34), M2C_FIELD(arg0, u32 *, 0x54));
        }
        M2C_FIELD(arg0, u8 **, 0x48) = var_r0_10;
        var_r0_11 = sub_DllWazaOboe_000003F0(0x98, M2C_FIELD(arg0, u8 **, 0x20));
        if (!(var_r0_11 == 0)) {
            sp14 = M2C_FIELD(arg0, u32 *, 0x54);
            sp8 = (u32) (M2C_FIELD(arg0, u8 **, 0x34));
            u32 ahead = M2C_FIELD(arg0, u32 *, 0x2C);
            M2C_FIELD(&spC, f32 **, 0) = M2C_FIELD(arg0, f32 **, 0x54);
            M2C_FIELD(&spC, s32 *, 4) = (s32) M2C_FIELD((arg0 + 0x5C), s32 *, 4);
            sp4 = ahead;
            var_r0_11 = sub_DllWazaOboe_00001704(var_r0_11, M2C_FIELD(arg0, u8 *, 0x6C), M2C_FIELD(arg0, u8 **, 0x20), M2C_FIELD(arg0, u32 *, 0x28), M2C_FIELD(arg0, u8 **, 0x24));
        }
        M2C_FIELD(arg0, u8 **, 0x4C) = var_r0_11;
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x44);
        sub_DllWazaOboe_00000878(&sp20, temp_r5_3 + 0x1C, M2C_FIELD(temp_r5_3, s32 *, 0x24), 0x150);
        sub_DllWazaOboe_00000880(temp_r5_3 + 0x1C, M2C_FIELD(temp_r5_3, s32 *, 0x24), 0x150, &sp4);
        sp14 = (120.0f - sp24) - M2C_BITWISE(f32, sp8);
        sp10 = sp20 + M2C_BITWISE(f32, sp4) + 160.0f;
        twinVec[0] = sp28 + M2C_BITWISE(f32, sp4) + 160.0f;
        u32 sp8_in = sp8;
        twinVec[1] = (120.0f - sp2C) - M2C_BITWISE(f32, sp8_in);
        var_r0_12 = sub_DllWazaOboe_000003F0(0xC4, M2C_FIELD(arg0, u8 **, 0x20));
        if (!(var_r0_12 == 0)) {
            var_r0_12 = (u8 *) sub_DllWazaOboe_00002CC8(var_r0_12, (u32) M2C_FIELD(arg0, u8 **, 0x20), M2C_FIELD(arg0, u32 *, 0x28), M2C_FIELD((arg0 + 0x20), u32 *, 4), M2C_FIELD(arg0, u32 *, 0x2C), (u32) (M2C_FIELD(arg0, u8 **, 0x34)), (u32) (&sp10), &twinVec[0]);
        }
        M2C_FIELD(arg0, u8 **, 0x50) = var_r0_12;
        sub_DllWazaOboe_00004F84(M2C_FIELD(arg0, u8 **, 0x40), M2C_FIELD(arg0, s32 *, 0x38));
        temp_r6_3 = M2C_FIELD(&data_DllWazaOboe_00009FC4, const void **, 0x14);
        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x40);
        temp_r0_6 = sub_DllWazaOboe_00000280(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s32 *, 0x54));
        var_r0_13 = (!(temp_r0_6 != 4)) ? M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0) : sub_DllWazaOboe_000002B8(temp_r6_3, temp_r0_6);
        s32 r_ = sub_DllWazaOboe_000035B4(temp_r5_4, var_r0_13);
        sub_DllWazaOboe_00001DC8(r_, M2C_FIELD(arg0, u8 **, 0x48), M2C_FIELD(arg0, s32 *, 0x38));
        temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x48);
        temp_r6_4 = M2C_FIELD(&data_DllWazaOboe_00009FC4, const void **, 0x14);
        s32 arg0_415 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0x50);
        temp_r0_7 = sub_DllWazaOboe_00000280(arg0_415);
        var_r0_14 = (!(temp_r0_7 != 4)) ? M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0) : sub_DllWazaOboe_000002B8(temp_r6_4, temp_r0_7);
        sub_DllWazaOboe_000034AC(temp_r5_5, var_r0_14);
        temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x50);
        sub_DllWazaOboe_00000888(M2C_FIELD(temp_r0_8, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(temp_r0_8, s32 *, 0x20));
        goto block_36;
sw0_3:
        temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x50);
        M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_9);
        if (!(sub_DllWazaOboe_00000890(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x2C)) == 0)) {
            sub_DllWazaOboe_00000898(2, 2);
            goto block_36;
sw0_4:
            if (sub_DllWazaOboe_00000798(temp_r0_2) == 0) {
                goto block_73;
            }
            sub_DllWazaOboe_000008A0(0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
            M2C_FIELD(arg0, u32 *, 4) = 0U;
            return 1;
        }
    }
block_73:
    return 0;
}
