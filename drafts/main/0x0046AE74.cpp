//@flags: fpreg
//! 0x0046AE74 sub_main_0046AE74
#include "types.h"
#include "main/Unk_main_003F721C_Owner.h"
#include "main/Unk_main_Obj0.h"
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


extern "C" s32 sub_main_0011CA10(s32 **, int);
extern "C" s32 **sub_main_0011CA2C(s32 **, void *, int, int);
extern "C" u8 *sub_main_0011EC58(...);
extern "C" s32 **sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00128E4C(s32 **, int, s32);
extern "C" s32 sub_main_0012BB4C(...);
extern "C" s32 sub_main_0012FC50(u8 *, int);
extern "C" s32 sub_main_0012FC88(u8 *, int);
extern "C" s32 sub_main_003016E0(...);
extern "C" s32 sub_main_0048547C(s32 **, void *);
extern "C" s32 **sub_main_00485498(s32 **);











extern s32 data_005E0E28;
extern s32 data_005E0E38;

extern "C" u8 *sub_main_0046AE74(u8 * arg0, s32 unused1, s32 arg2, void * arg3) {
    u8 *arg0_c = arg0;
    s32 **temp_r0;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r6;
    u8 *var_r4;
    M2C_FIELD(arg0_c, s32 *, 8) = arg2;
    M2C_FIELD(arg0_c, s32 *, 0x14) = 0;
    M2C_FIELD(arg0_c, s32 **, 0) = &data_005E0E38;
    M2C_FIELD(arg0_c, void **, 4) = arg3;
    sub_main_003016E0(arg0_c + 0x18, 0x1000, arg2);
    M2C_FIELD(arg0_c, s32 *, 0x1018) = 0;
    sub_main_003016E0(arg0_c + 0x1000 + 0x1C, 0x80);
    {
        u8 * rc = (sub_main_0011EC58(arg0_c + 0x1000 + 0xA0) - 0x1000) - 0xA0;
        temp_r6 = rc;
    }
    M2C_FIELD(temp_r6, s8 *, 0x10B0) = 0x12;
    M2C_FIELD(temp_r6, s8 *, 0x10B1) = 0x12;
    M2C_FIELD(temp_r6, s8 *, 0x10C4) = 2;
    temp_r0 = sub_main_001235A8(0x28, arg3);
    if (temp_r0 == 0) {
        var_r4 = 0;
    } else {
        *temp_r0 = &data_005E0E28;
        temp_r0_2 = sub_main_0011EC58(((s32 **) &M2C_FIELD(temp_r0, u8 *, 8)));
        M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
        var_r4 = temp_r0_2 - 8;
        M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
        var_r0 = sub_main_001235A8(0x78, arg3);
        if (var_r0 != 0) {
            var_r0 = sub_main_0011CA2C(var_r0, arg3, 0x84, 1);
        }
        M2C_FIELD(var_r4, s32 ***, 4) = var_r0;
    }
    u8 * temp_r6_in = temp_r6;
    M2C_FIELD(temp_r6_in, u8 **, 0xC) = var_r4;
    temp_r0_3 = sub_main_0012BB4C(arg3, sub_main_0011CA10(M2C_FIELD(var_r4, s32 ***, 4), 1), 4);
    M2C_FIELD(var_r4, s32 *, 0xC) = temp_r0_3;
    u8 * var_r4_in = var_r4;
    sub_main_00128E4C(M2C_FIELD(var_r4_in, s32 ***, 4), 1, temp_r0_3);
    {
        ((Unk_main_003F721C_Res *)(var_r4_in + 8))->Set0(*(void **)(var_r4_in + 0xC));
    }
    M2C_FIELD(var_r4_in, s32 *, 0x18) = sub_main_0012FC88(var_r4_in + 8, 2);
    M2C_FIELD(var_r4_in, s32 *, 0x1C) = sub_main_0012FC50(var_r4_in + 8, 2);
    M2C_FIELD(var_r4_in, s32 *, 0x20) = sub_main_0012FC88(var_r4_in + 8, 1);
    M2C_FIELD(var_r4_in, s32 *, 0x24) = sub_main_0012FC50(var_r4_in + 8, 1);
    M2C_FIELD(var_r4_in, s32 *, 0x10) = sub_main_0012FC88(var_r4_in + 8, 0);
    M2C_FIELD(var_r4_in, s32 *, 0x14) = sub_main_0012FC50(var_r4_in + 8, 0);
    var_r0_2 = sub_main_001235A8(0x18, arg3);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_00485498(var_r0_2);
    }
    M2C_FIELD(temp_r6_in, s32 ***, 0x10) = var_r0_2;
    sub_main_0048547C(var_r0_2, arg3);
    var_r0_3 = sub_main_001235A8(0x78, arg3);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_0011CA2C(var_r0_3, M2C_FIELD(temp_r6_in, void **, 4), 0x84, 1);
    }
    M2C_FIELD(temp_r6_in, s32 ***, 0x109C) = var_r0_3;
    temp_r0_4 = sub_main_0012BB4C(arg3, sub_main_0011CA10(var_r0_3, 0), 4);
    M2C_FIELD(temp_r6_in, s32 *, 0x10A4) = temp_r0_4;
    sub_main_00128E4C(M2C_FIELD(temp_r6_in, s32 ***, 0x109C), 0, temp_r0_4);
    M2C_FIELD(temp_r6_in + 0x10A0, Unk_main_Obj0 *, 0).Set0((s32) M2C_FIELD(temp_r6_in, s32 *, 0x10A4));
    M2C_FIELD(temp_r6_in, s32 *, 0x10C0) = sub_main_0012FC88(temp_r6_in + 0x10A0, 6);
    return temp_r6_in;
}
