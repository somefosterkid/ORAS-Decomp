//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00001950 sub_DllFieldEventSecretBaseMyBasePc_00001950
#include "types.h"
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


extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001A8(u8, s32, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllFieldEventSecretBaseMyBasePc_000001E0(u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001F0(u8 *);
extern "C" u8 *sub_DllFieldEventSecretBaseMyBasePc_000001F8(u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000220(u8 *, u32 *, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000230(...);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000240(int, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002F8(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000300(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003B8(u8 *, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003C0(u8 *, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003C8(...);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003D0(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003D8(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003E0(s32, int, s32 *, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003E8(s32, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003F0(s32, u8 *, int, int, int, int);
extern "C" u8 *sub_DllFieldEventSecretBaseMyBasePc_000003F8(u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000400(u8 *, u8 *);
extern "C" u8 *sub_DllFieldEventSecretBaseMyBasePc_00000408(u8 *, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000410(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000418(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000420(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000428(s32, int, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000430(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000438(s32, u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00003ABC(u8 *);






























extern s32 sub_DllFieldEventSecretBaseMyBasePc_00002240;

static inline void TwinHeld(u8 * temp_r0_2, u8 * temp_r0_4, int kHeld)
{
    if (!(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 4), s32 *, 0x174) == kHeld)) {
      sub_DllFieldEventSecretBaseMyBasePc_00000400(temp_r0_2, temp_r0_4);
    }
}

static __forceinline s32 Step1(s32 var_r0, u8 *temp_r0_2) {
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllFieldEventSecretBaseMyBasePc_000003F0(var_r0, M2C_FIELD(temp_r0_2, u8 **, 4), 0, 0, 0, 0);
    }
    return var_r0;
}
extern "C" s32 *sub_DllFieldEventSecretBaseMyBasePc_00001950(u8 *arg0, s32 arg1, s32 arg2) {
    u32 sp8;
    s32 spC;
    s32 temp_r0_3;
    s32 temp_r5_3;
    s32 temp_r5_5;
    s32 var_r0;
    u8 temp_r0;
    u8 var_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r5_6;
    u8 *temp_r6;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r7;
    u8 *var_r5;
    var_r8 = 2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 8);
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 1) {
            goto block_32;
        }
        if (temp_r0 == 2) {
            goto block_37;
        }
        if (!(temp_r0 != 3)) {
            return &sub_DllFieldEventSecretBaseMyBasePc_00002240;
        }
        goto block_39;
    }
    if (sub_DllFieldEventSecretBaseMyBasePc_000001A8(temp_r0, arg1, arg2) == 0) {
        goto block_39;
    }
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x6C);
    temp_r5 = M2C_FIELD(temp_r7, u8 **, 0x1A0);
    if (!(temp_r5 != 0)) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    {
        u8 * rc = M2C_FIELD(temp_r5, u8 **, 0x2C);
        temp_r6 = rc;
    }
    {
        s32 *at_0 = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x68);
        *at_0 = (s32) M2C_FIELD(temp_r7, s32 *, 0x1F8);
    }
    {
        {
            u8 * *g_4 = &M2C_FIELD(arg0, u8 **, 4);
            u8 * rc = M2C_FIELD(M2C_FIELD((*g_4), u8 **, 0x6C), u8 **, 0x1A0);
            temp_r5_2 = rc;
        }
    }
    if (!(temp_r5_2 != 0)) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    M2C_FIELD(temp_r7, s32 *, 0x1F8) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x30);
    {
        s16 *at = &M2C_FIELD((sub_DllFieldEventSecretBaseMyBasePc_000001F0(temp_r7) + 0x800), s16 *, 0x3C8);
        *at = var_r8;
    }
    temp_r0_2 = sub_DllFieldEventSecretBaseMyBasePc_000001E0(temp_r7);
    var_r8 = 1;
    if (!(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), u8 *, 9) == 0)) {
        var_r5 = 0;
        goto block_14;
    }
    goto block_24;
block_14:
    sub_DllFieldEventSecretBaseMyBasePc_000003B8(var_r5, -1);
    sub_DllFieldEventSecretBaseMyBasePc_000003C0(var_r5, 0);
    sub_DllFieldEventSecretBaseMyBasePc_000003C8(var_r5, (M2C_FIELD(temp_r6, s32 *, 8) - M2C_FIELD((temp_r6 + 8), s32 *, 4)) + M2C_FIELD((temp_r6 + 8), s32 *, 8));
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x74) = var_r5;
    temp_r6_3 = sub_DllFieldEventSecretBaseMyBasePc_000001F8(temp_r7);
    sp8 = 0;
loop_15:
    temp_r0_3 = sub_DllFieldEventSecretBaseMyBasePc_00000220(temp_r6_3, &sp8, 0);
    if (!(temp_r0_3 == 0)) {
        if (!(sub_DllFieldEventSecretBaseMyBasePc_000003D0(temp_r0_3, 4) == 0)) {
            sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        }
        if (!(sub_DllFieldEventSecretBaseMyBasePc_000003D0(temp_r0_3, 0x01000000) == 0)) {
            sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        }
        sub_DllFieldEventSecretBaseMyBasePc_000003D8(temp_r0_3, 4);
        sub_DllFieldEventSecretBaseMyBasePc_000003D8(temp_r0_3, 0x01000000);
        if (sp8 < 0x63U) {
            goto loop_15;
        }
    }
    temp_r5_3 = M2C_FIELD(sub_DllFieldEventSecretBaseMyBasePc_000001F8(temp_r7), s32 *, 0x36C0);
    spC = 0;
    for (;;) {
        if (sub_DllFieldEventSecretBaseMyBasePc_000003E0(temp_r5_3, 0, &spC, 0) == 0) {
            goto block_29;
        }
        sub_DllFieldEventSecretBaseMyBasePc_000003E8(temp_r5_3, spC - 1);
    }
block_24:
    var_r0 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x78, M2C_FIELD(temp_r0_2, void **, 0xC));
    var_r0 = Step1(var_r0, temp_r0_2);
    temp_r0_4 = sub_DllFieldEventSecretBaseMyBasePc_000003F8(M2C_FIELD(temp_r0_2, u8 **, 0));
    M2C_FIELD(temp_r0_4, u8 *, 0x20) = var_r8;
    M2C_FIELD(temp_r0_2, u8 *, 0x14) = var_r8;
    TwinHeld(temp_r0_2, temp_r0_4, 0);
    var_r5 = sub_DllFieldEventSecretBaseMyBasePc_00000408(M2C_FIELD(temp_r0_2, u8 **, 0), var_r0);
    goto block_14;
block_29:
    temp_r5_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x6C), u8 **, 0x1A0);
    if (!(temp_r5_4 != 0)) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    sub_DllFieldEventSecretBaseMyBasePc_00000410(M2C_FIELD(temp_r5_4, s32 *, 0x30), 1);
    sub_DllFieldEventSecretBaseMyBasePc_00003ABC(M2C_FIELD(arg0, u8 **, 4));
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s8 *, 0x88) = 0;
    goto block_36;
block_32:
    temp_r6_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x6C);
    if (sub_DllFieldEventSecretBaseMyBasePc_00000230(sub_DllFieldEventSecretBaseMyBasePc_000001E0(temp_r6_4)) == 0) {
        goto block_39;
    }
    temp_r5_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x74), s32 *, 0x64);
    sub_DllFieldEventSecretBaseMyBasePc_000002F8(temp_r5_5, 0);
    sub_DllFieldEventSecretBaseMyBasePc_00000418(temp_r5_5, 0);
    sub_DllFieldEventSecretBaseMyBasePc_00000300(temp_r5_5, 0);
    sub_DllFieldEventSecretBaseMyBasePc_00000420(temp_r5_5, 0);
    sub_DllFieldEventSecretBaseMyBasePc_00000428(temp_r5_5, 0, 0);
    sub_DllFieldEventSecretBaseMyBasePc_00000430(temp_r5_5, 0);
    temp_r5_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x6C), u8 **, 0x1A0);
    if (!(temp_r5_6 != 0)) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    sub_DllFieldEventSecretBaseMyBasePc_00000438(M2C_FIELD(temp_r5_6, s32 *, 0x2C), temp_r6_4);
    sub_DllFieldEventSecretBaseMyBasePc_00000240(2, 8);
block_36:
    M2C_FIELD(arg0, u8 *, 8) = var_r8;
    goto block_39;
block_37:
    if (!(sub_DllFieldEventSecretBaseMyBasePc_000001A8(temp_r0, arg1, arg2) == 0)) {
        M2C_FIELD(arg0, u8 *, 8) = 3U;
    }
block_39:
    return 0;
}
