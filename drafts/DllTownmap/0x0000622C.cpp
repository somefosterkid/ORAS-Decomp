//@flags: fpreg
//! DllTownmap:0x0000622C sub_DllTownmap_0000622C
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_ObjAC.h"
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


extern "C" s32 sub_DllTownmap_00000198(u8 *);
extern "C" s32 sub_DllTownmap_000001C0(s32, s32, s32 *);
extern "C" s32 sub_DllTownmap_000001F8(s32);
extern "C" s32 sub_DllTownmap_00000278(void* a, u32 b, u32 c, u32 d);
extern "C" u8 *sub_DllTownmap_000002D0(s32, s32, int);
extern "C" s32 sub_DllTownmap_000002D8(s32, int, int);
extern "C" s32 sub_DllTownmap_00000460(s32);
extern "C" s32 sub_DllTownmap_00000468(s32, int);
extern "C" s32 sub_DllTownmap_00000470(s32, int, s32);
extern "C" s32 sub_DllTownmap_00000478(s32, int, s32);
extern "C" s32 sub_DllTownmap_00000480(s32);
extern "C" s32 sub_DllTownmap_00002190(u8 *, s32);
extern "C" s32 sub_DllTownmap_00003080(u8 *, s32);
extern "C" s32 sub_DllTownmap_00003208(u8 *, s32, s32, f32);
extern "C" s32 sub_DllTownmap_00005D98(...);
extern "C" void sub_DllTownmap_00006A9C(u8 *, u32);
extern "C" s32 sub_DllTownmap_0000781C(u8 *, int, int, int);

















extern "C" void sub_DllTownmap_0000622C(u8 *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r5;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r2;
    u32 var_r1;
    u8 temp_r0_3;
    u8 *temp_r0_2;
    u8 *var_r4;
    s8 kept = 1;
temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4), s32 *, 0xEC);
    temp_r8 = sub_DllTownmap_00000460(M2C_FIELD(arg0, s32 *, 0x5C));
    temp_r0 = sub_DllTownmap_00000468(M2C_FIELD(arg0, s32 *, 0x5C), 0);
    sub_DllTownmap_00000470(temp_r8, 4, temp_r0);
    sub_DllTownmap_00000478(M2C_FIELD(arg0, s32 *, 0xA0), 0x24, temp_r0);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    var_r2 = sub_DllTownmap_000001C0(M2C_FIELD(arg0, s32 *, 0x94), temp_r5, &sp0);
    if (!(M2C_FIELD(arg0, s32 *, 0xD4) != 3)) {
        var_r2 = 0;
    }
    sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0x24, var_r2);
    sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0xE, 0);
    sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0xF, 0);
    sub_DllTownmap_0000781C(M2C_FIELD(arg0, u8 **, 0xA4), 0, 1, 1);
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xA4);
    if (!(M2C_FIELD(temp_r0_2, s32 *, 0xB4) != 0x3F800000)) {
        var_r1 = 0;
        goto block_5;
    }
    var_r1 = 1;
block_5:
    M2C_FIELD(arg0, s8 *, 0xE9) = var_r1;
    if (!(var_r1 != 1)) {
        sub_DllTownmap_00006A9C(temp_r0_2, var_r1);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xCC);
    if (!(temp_r0_3 == 2)) {
        if (temp_r0_3 == 3) {
            goto block_16;
        }
        if (temp_r0_3 == 4) {
            goto block_20;
        }
        if (temp_r0_3 != 5) {
            goto block_24;
        }
        sub_DllTownmap_00002190(arg0, temp_r5);
        sub_DllTownmap_00000278(M2C_FIELD(arg0, void **, 0x5C), 0, 0x90, 0);
        sub_DllTownmap_00000278(M2C_FIELD(arg0, void **, 0x5C), 0, 0x95, 0);
        sub_DllTownmap_00000278(M2C_FIELD(arg0, void **, 0x5C), 0, 0x93, 0);
        M2C_FIELD(arg0, Unk_DllTownmap_ObjAC **, 0xB8)->SetAC(kept);
        var_r4 = M2C_FIELD(arg0, u8 **, 0xB8);
        temp_r0_4 = M2C_FIELD(var_r4, s32 *, 0x98);
        if (!(temp_r0_4 == 0)) {
            sub_DllTownmap_00000480(temp_r0_4);
        }
        var_r0 = M2C_FIELD(var_r4, s32 *, 0x84);
        u8 * var_r4_in = var_r4;
        if (var_r0 != 0) {
            goto block_23;
        }
        sub_DllTownmap_00000198(var_r4_in);
        return;
    }
    sub_DllTownmap_00005D98(M2C_FIELD(arg0, u8 **, 0xC0), M2C_FIELD(sub_DllTownmap_000002D0(M2C_FIELD(arg0, s32 *, 0x94), temp_r5, 0), u16 *, 4));
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC0), s8 *, 0x7C) =  kept;
    sub_DllTownmap_00000198(M2C_FIELD(arg0, u8 **, 0xC0));
    return;
block_16:
    sub_DllTownmap_00003208(arg0, temp_r5, -1, 4294967296.0f);
    M2C_FIELD(arg0, Unk_DllTownmap_ObjAC **, 0xB4)->SetAC(kept);
    var_r4 = M2C_FIELD(arg0, u8 **, 0xB4);
    temp_r0_5 = M2C_FIELD(var_r4, s32 *, 0x98);
    if (!(temp_r0_5 == 0)) {
        sub_DllTownmap_00000480(temp_r0_5);
    }
    var_r0 = M2C_FIELD(var_r4, s32 *, 0x84);
    if (var_r0 == 0) {
        goto block_23;
    }
block_19:
    sub_DllTownmap_000001F8(var_r0);
    goto block_23;
block_20:
    sub_DllTownmap_00003080(arg0, temp_r5);
    sub_DllTownmap_00000278(M2C_FIELD(arg0, void **, 0x5C), 0, 0x90, 0);
    sub_DllTownmap_00000278(M2C_FIELD(arg0, void **, 0x5C), 0, 0x95, 0);
    sub_DllTownmap_00000278(M2C_FIELD(arg0, void **, 0x5C), 0, 0x93, 0);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xBC), s8 *, 0xB4) = 1;
    var_r4 = M2C_FIELD(arg0, u8 **, 0xBC);
    temp_r0_6 = M2C_FIELD(var_r4, s32 *, 0x98);
    if (!(temp_r0_6 == 0)) {
        sub_DllTownmap_00000480(temp_r0_6);
    }
    var_r0 = M2C_FIELD(var_r4, s32 *, 0x84);
    if (var_r0 != 0) {
        goto block_19;
    }
block_23:
    sub_DllTownmap_00000198(var_r4);
    return;
block_24:
    return;
}
