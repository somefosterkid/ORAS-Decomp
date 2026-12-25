//! DllFieldEventFishing:0x000003F8 sub_DllFieldEventFishing_000003F8
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllFieldEventFishing_00000180(u32 size, void* heap);
extern "C" s32 sub_DllFieldEventFishing_00000188(s32);
extern "C" s32 sub_DllFieldEventFishing_00000190(s32, s32, s32, int, s32);
extern "C" s32 sub_DllFieldEventFishing_00000198(s32);
extern "C" s32 sub_DllFieldEventFishing_000001A0(s32);
extern "C" s32 sub_DllFieldEventFishing_000001A8(s32, s32, s32, int, u8 *, int, s32 *);
extern "C" s32 sub_DllFieldEventFishing_000001B0(...);
extern "C" s32 sub_DllFieldEventFishing_000001B8(...);
extern "C" s32 sub_DllFieldEventFishing_000001C0(s32);
extern "C" s32 sub_DllFieldEventFishing_000001C8(...);
extern "C" s32 sub_DllFieldEventFishing_000001D0(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" s32 sub_DllFieldEventFishing_000001D8(s32, Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" s32 sub_DllFieldEventFishing_000001E0(Unk_F36Pair34 *, Vec3 *);
extern "C" s32 sub_DllFieldEventFishing_000001E8(u8 **, Vec3 *);
extern "C" s32 sub_DllFieldEventFishing_000001F0(void* p, void* obj, u32 a);
extern "C" s32 sub_DllFieldEventFishing_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventFishing_00000200(void* p, void* obj, u32 a);

















extern "C" void sub_DllFieldEventFishing_000003F8(u8 *arg0) {
    Unk_F36Pair34 sp10;
    Unk_F36Pair34 sp48;
    s32 sp80[4];
    Vec3 sp90;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_11;
    s32 var_r0_12;
    s32 var_r0_13;
    s32 var_r0_14;
    s32 var_r0_15;
    s32 var_r0_16;
    s32 var_r0_17;
    s32 var_r0_18;
    s32 var_r0_19;
    s32 var_r0_20;
    s32 var_r0_21;
    s32 var_r0_22;
    s32 var_r0_23;
    s32 var_r0_24;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    u8 **temp_r0;
    u8 **temp_r5;

    sp80[2] = 4;
    sp80[3] = 0;
    sp80[0] = 4;
    sp80[1] = 0;
    var_r0 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0 != 0) {
        var_r0 = sub_DllFieldEventFishing_00000188(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = var_r0;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 3, var_r0);
    var_r0_2 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllFieldEventFishing_00000198(var_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x68) = var_r0_2;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0, var_r0_2);
    var_r0_3 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllFieldEventFishing_000001A0(var_r0_3);
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = var_r0_3;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 1, var_r0_3);
    var_r0_4 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllFieldEventFishing_00000198(var_r0_4);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = var_r0_4;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 2, var_r0_4);
    var_r0_5 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllFieldEventFishing_00000188(var_r0_5);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = var_r0_5;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 7, var_r0_5);
    var_r0_6 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllFieldEventFishing_00000198(var_r0_6);
    }
    M2C_FIELD(arg0, s32 *, 0x78) = var_r0_6;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 4, var_r0_6);
    var_r0_7 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllFieldEventFishing_000001A0(var_r0_7);
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = var_r0_7;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 5, var_r0_7);
    var_r0_8 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_8 != 0) {
        var_r0_8 = sub_DllFieldEventFishing_00000198(var_r0_8);
    }
    M2C_FIELD(arg0, s32 *, 0x80) = var_r0_8;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 6, var_r0_8);
    var_r0_9 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_9 != 0) {
        var_r0_9 = sub_DllFieldEventFishing_00000188(var_r0_9);
    }
    M2C_FIELD(arg0, s32 *, 0x84) = var_r0_9;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0xB, var_r0_9);
    var_r0_10 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_10 != 0) {
        var_r0_10 = sub_DllFieldEventFishing_00000198(var_r0_10);
    }
    M2C_FIELD(arg0, s32 *, 0x88) = var_r0_10;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 8, var_r0_10);
    var_r0_11 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_11 != 0) {
        var_r0_11 = sub_DllFieldEventFishing_000001A0(var_r0_11);
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = var_r0_11;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 9, var_r0_11);
    var_r0_12 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_12 != 0) {
        var_r0_12 = sub_DllFieldEventFishing_00000198(var_r0_12);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = var_r0_12;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0xA, var_r0_12);
    var_r0_13 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_13 != 0) {
        var_r0_13 = sub_DllFieldEventFishing_00000188(var_r0_13);
    }
    M2C_FIELD(arg0, s32 *, 0x94) = var_r0_13;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0xF, var_r0_13);
    var_r0_14 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_14 != 0) {
        var_r0_14 = sub_DllFieldEventFishing_00000198(var_r0_14);
    }
    M2C_FIELD(arg0, s32 *, 0x98) = var_r0_14;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0xC, var_r0_14);
    var_r0_15 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_15 != 0) {
        var_r0_15 = sub_DllFieldEventFishing_000001A0(var_r0_15);
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = var_r0_15;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0xD, var_r0_15);
    var_r0_16 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_16 != 0) {
        var_r0_16 = sub_DllFieldEventFishing_00000198(var_r0_16);
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = var_r0_16;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0xE, var_r0_16);
    var_r0_17 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_17 != 0) {
        var_r0_17 = sub_DllFieldEventFishing_00000188(var_r0_17);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0_17;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x18, var_r0_17);
    var_r0_18 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_18 != 0) {
        var_r0_18 = sub_DllFieldEventFishing_00000198(var_r0_18);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = var_r0_18;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x15, var_r0_18);
    var_r0_19 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_19 != 0) {
        var_r0_19 = sub_DllFieldEventFishing_000001A0(var_r0_19);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = var_r0_19;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x16, var_r0_19);
    var_r0_20 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_20 != 0) {
        var_r0_20 = sub_DllFieldEventFishing_00000198(var_r0_20);
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = var_r0_20;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x17, var_r0_20);
    sub_DllFieldEventFishing_000001A8(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x10, arg0 + 0xC4, 0, &sp80[0]);
    var_r0_21 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_21 != 0) {
        var_r0_21 = sub_DllFieldEventFishing_00000188(var_r0_21);
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_r0_21;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x14, var_r0_21);
    var_r0_22 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_22 != 0) {
        var_r0_22 = sub_DllFieldEventFishing_00000198(var_r0_22);
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = var_r0_22;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x11, var_r0_22);
    var_r0_23 = sub_DllFieldEventFishing_00000180(0x10, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_23 != 0) {
        var_r0_23 = sub_DllFieldEventFishing_000001A0(var_r0_23);
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = var_r0_23;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x12, var_r0_23);
    var_r0_24 = sub_DllFieldEventFishing_00000180(0x1C, M2C_FIELD(arg0, void **, 0x58));
    if (var_r0_24 != 0) {
        var_r0_24 = sub_DllFieldEventFishing_00000198(var_r0_24);
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = var_r0_24;
    sub_DllFieldEventFishing_00000190(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((arg0 + 0x5C), s32 *, 4), 0x13, var_r0_24);
    u8 *o10c = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u8 **, 0x10C);
    sub_DllFieldEventFishing_000001B0(&sp48, M2C_FIELD(o10c, s32 *, 0x7C), o10c);
    sub_DllFieldEventFishing_000001B8(&sp10, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u8 **, 0x10C), s32 *, 0x7C), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u8 **, 0x10C));
    sub_DllFieldEventFishing_000001C8(M2C_FIELD(arg0, s32 *, 0x3C), sub_DllFieldEventFishing_000001C0(M2C_FIELD(arg0, s32 *, 0x3C)), &sp48, 2);
    sub_DllFieldEventFishing_000001D0(&sp48, &sp10);
    sub_DllFieldEventFishing_000001D8(M2C_FIELD(arg0, s32 *, 0x3C), &sp10, &sp10);
    sub_DllFieldEventFishing_000001E0(&sp10, &sp90);
    sub_DllFieldEventFishing_000001E8(M2C_FIELD(arg0, u8 ***, 0xC4), &sp90);
    temp_r5 = M2C_FIELD(arg0, u8 ***, 0xC4);
    if (sub_DllFieldEventFishing_000001F0(M2C_FIELD(arg0, void **, 0xC8), temp_r5, 0) == 0) {
        sub_DllFieldEventFishing_000001F8(0, 0, 0);
    }
    if (sub_DllFieldEventFishing_00000200(M2C_FIELD(arg0, void **, 0xC8), temp_r5, 0) == 0) {
        sub_DllFieldEventFishing_000001F8(0, 0, 0);
    }
    M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x40)(temp_r5, 1);
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0xC4);
    M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0x48)(temp_r0, 0);
}
