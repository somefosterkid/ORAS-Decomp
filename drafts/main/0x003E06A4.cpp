//@flags: fpreg
//! 0x003E06A4 sub_main_003E06A4
#include "types.h"
struct Unk_main_Heap;
struct Unk_PostmanPokeObj;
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
extern "C" u16 sub_main_004CF3B0(const void *);


extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 **sub_main_001235A8(u32 size, void* heap);
extern "C" u8 **sub_main_0012B740(u8 **, int, s32);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" u8 **sub_main_0013FA78(...);
extern "C" s32 sub_main_00153310(...);
extern "C" s32 sub_main_0016A720(...);
extern "C" s32 sub_main_00368860(s32, u8 *);
extern "C" s32 sub_main_00368E14(s32, u8 *);
extern "C" s32 sub_main_003B43EC(s32, u8 **);
extern "C" s32 sub_main_003B54FC(s32);
extern "C" s32 sub_main_0044D288(void);
extern "C" s32 sub_main_0046713C(void* w, Unk_PostmanPokeObj* o);
extern "C" s32 sub_main_004673C8(void *, s32, int);
extern "C" s32 sub_main_00467B5C(void* w, u32 id);
extern "C" s32 sub_main_0046973C(int, int, s32, s32 *, int, int);
extern "C" s32 sub_main_004698D8(...);
extern "C" s32 sub_main_0046F688(...);
extern "C" s32 sub_main_004CF388(u8 **, u8 **);
extern "C" s32 sub_main_004D1788(s32, u8 **);
extern "C" s32 sub_main_004D88E8(s32);
extern "C" u8 **sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);

























extern s32 data_005DF124;
extern s32 sub_main_003EF440;
extern s32 sub_main_003EF9B8;

extern "C" s32 sub_main_003E06A4(u8 *arg0, u8 *arg1) {
    u8 *arg1_s = arg1;
    u8 *arg1_s_s = arg1_s;
    s32 **var_r0;
    s32 *vtbl = &data_005DF124;
    s32 *temp_r5_2;
    s32 *temp_r6;
    s32 temp_fp;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r5;
    s32 temp_r6_2;
    s32 temp_sb;
    void *temp_sl;
    s32 var_r7;
    void *src_r8;
    u32 temp_r0;
    u32 var_r0_2;
    u8 **temp_r0_2;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **var_r0_3;
    u8 **var_r6;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    var_r7 = 0;
    switch (temp_r0) {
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
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        return var_r7;
    }
block_2:
    return var_r7;
sw0_0:
    temp_r0_2 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32 *, s32 *, s32), 0x18)(temp_r0_2, &sub_main_003EF440, &sub_main_003EF9B8, 0);
    goto block_35;
sw0_1:
    sub_main_0012BCA4(0x16);
    temp_r6 = M2C_FIELD(arg1_s, s32 **, 0x1C);
    temp_r5 = M2C_FIELD(arg1_s, s32 *, 0x14);
    temp_r0_3 = M2C_FIELD(temp_r6, s32 *, 0);
    temp_sl = (void *) (temp_r0_3 + 0x13400 + 0x248);
    temp_sb = temp_r0_3 + 0x12000 + 0x9A0;
    s32 arg0_193 = M2C_FIELD(temp_r6, s32 *, 0x28);
    temp_fp = sub_main_004D88E8(arg0_193);
    sub_main_0046F688(M2C_FIELD(arg0, s32 *, 0x20), temp_sb, temp_fp, sub_main_0012BCA4(8));
    sub_main_004698D8(0xD, sub_main_00153310(M2C_FIELD(arg0, s32 *, 0x20)), M2C_FIELD(temp_r6, s32 *, 0x14), temp_r6, 0);
    sub_main_0016A720(M2C_FIELD(temp_r6, s32 *, 0) + 0x1C800 + 0xD4, 9);
    sub_main_003B54FC(M2C_FIELD(arg0, s32 *, 0x20));
    sub_main_0046973C(2, 0, M2C_FIELD(arg0, s32 *, 0x20), temp_r6, 0, 0);
    sub_main_004673C8(temp_sl, M2C_FIELD(arg0, s32 *, 0x20), 1);
    sub_main_0046713C(temp_sl, M2C_FIELD(arg0, Unk_PostmanPokeObj **, 0x20));
    sub_main_00467B5C(temp_sl, sub_main_00153310(M2C_FIELD(arg0, s32 *, 0x20)));
    sub_main_00368860(temp_r5, arg0 + 0x20);
    goto block_35;
sw0_2:
    src_r8 = M2C_FIELD(arg1_s, void **, 0x18);
        var_r0 = sub_main_001235A8(0x18, sub_main_0012BC9C(src_r8));
    if (var_r0 == 0) {
block_15:
        s32 ** var_r0_in = var_r0;
        sub_main_00108D40(src_r8, var_r0_in);
        goto block_35;
sw0_3:
        if (!(M2C_FIELD(arg0, u8 *, 0x24) == 0)) {
            var_r0_2 = 4;
        } else {
            var_r0_2 = 7;
        }
        M2C_FIELD(arg0, u32 *, 0x1C) = var_r0_2;
        goto block_38;
sw0_4:
        temp_r0_4 = sub_main_0012BCA4(0x16);
        temp_r6_2 = M2C_FIELD(arg1_s, s32 *, 0x14);
        temp_r5_2 = M2C_FIELD(arg1_s, s32 **, 0x1C);
        var_r0_3 = sub_main_0013FA78(0x10, temp_r0_4, 1);
        if (!(var_r0_3 == 0)) {
            var_r0_3 = sub_main_0012B740(var_r0_3, 0xD, temp_r0_4);
        }
        M2C_FIELD(arg0, u8 ***, 0x4C) = var_r0_3;
        sub_main_004D1788(M2C_FIELD(arg0, s32 *, 0x20), var_r0_3);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 0) + 0x3400 + 0x18);
        {
            s32 *at_3 = &M2C_FIELD(((u8 *) (arg0 + 0x28)), s32 *, 4);
            *at_3 = 1;
        }
        M2C_FIELD(arg0, s8 *, 0x38) = 0;
        M2C_FIELD(arg0, u8 ***, 0x3C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x4C);
        sub_main_00368E14(temp_r6_2, ((u8 *) (arg0 + 0x28)));
        goto block_35;
sw0_5:
        src_r8 = M2C_FIELD(arg1_s, void **, 0x18);
        var_r0 = sub_main_001235A8(0x18, sub_main_0012BC9C(src_r8));
        if (var_r0 == 0) {
            goto block_15;
        }
    }
    s32 ** arg2_0 = var_r0;
    var_r0 = _ZN24Unk_main_vtable_005D47C0C1EPv(arg2_0, sub_main_0012BC9C(src_r8));
    *var_r0 = vtbl;
    goto block_15;
sw0_6:
    if (sub_main_004CF3B0(M2C_FIELD(arg0, u8 ***, 0x4C)) != 0) {
        s32 kept = 0x16;
        temp_r0_5 = sub_main_0012BCA4(kept);
        temp_r0_6 = sub_main_0013FA78(0x10, temp_r0_5, 1);
        if (!(temp_r0_6 != 0)) {
            var_r6 = 0;
        } else {
            var_r6 = sub_main_0012B740(temp_r0_6, 0xD, temp_r0_5);
        }
        sub_main_004D1788(M2C_FIELD(arg0, s32 *, 0x34), var_r6);
        if (!(sub_main_004CF388(var_r6, M2C_FIELD(arg0, u8 ***, 0x4C)) != 0)) {
            sub_main_003B43EC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 ***, 0x4C));
            sub_main_0016A720(M2C_FIELD(M2C_FIELD(arg1_s, s32 **, 0x1C), s32 *, 0) + 0x1C800 + 0xD4, 0x20);
        }
        if (!(var_r6 == 0)) {
            M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
        }
    }
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x4C);
    if (!(temp_r0_7 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 **), 4)(temp_r0_7);
    }
block_35:
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
    goto block_38;
sw0_7:
    temp_r0_8 = sub_main_0052B114(M2C_FIELD(arg1_s_s, s32 *, 0x18));
    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 0x1C)(temp_r0_8);
    sub_main_0044D288();
    goto block_35;
sw0_8:
    var_r7 = 1;
block_38:
    return var_r7;
}
