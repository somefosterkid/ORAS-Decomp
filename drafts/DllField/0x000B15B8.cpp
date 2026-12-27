//! DllField:0x000B15B8 sub_DllField_000B15B8
#include "types.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000005C0(s32);
extern "C" s32 sub_DllField_000005E8(s32, u8 *);
extern "C" s32 sub_DllField_00000890(s32);
extern "C" s32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_000022A0(int);
extern "C" u8 *sub_DllField_00005030(s32, int);
extern "C" s32 sub_DllField_00005038(s32, u8 *);
extern "C" s32 sub_DllField_00005040(s32);
extern "C" s32 sub_DllField_00005048(s32);
extern "C" u8 *sub_DllField_00005050(s32);
extern "C" s32 sub_DllField_00005058(s32, u8);












static inline void TwinHeld(s32 temp_r0_6, u8 * var_r0, int kHeld)
{
    if (!(temp_r0_6 == kHeld)) {
      sub_DllField_00005038(temp_r0_6, var_r0);
    }
}

static inline void Part_sub_DllField_000B15B8(s32 temp_r0_3, u8 *var_r0) {
    u8 * var_r0_in = var_r0;
    if (!(temp_r0_3 == 0)) {
        sub_DllField_00005038(temp_r0_3, var_r0_in);
    }
}
extern "C" u8 *sub_DllField_000B15B8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r7_2;
    s32 temp_sb;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r0_2;
    u8 *temp_fp_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r6;
    u8 *var_r7;
    s32 kept = 0;
    var_r0 = sub_DllField_00005030(M2C_FIELD(arg0, s32 *, 0x584), 1);
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 0x14);
    temp_r0 = sub_DllField_000005E8(M2C_FIELD(temp_r7, s32 *, 0x38), var_r0 + 0x10);
    if (!(temp_r0 == 0)) {
        temp_r0_2 = M2C_FIELD(var_r0, u8 *, 8);
        var_r6 = 0;
        temp_r1 = M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0x1C), s32 *, 0) + 0x12000 + 0x9A0;
        if (temp_r0_2 == 0xC) {
            goto block_12;
        }
        if (temp_r0_2 == 0x16) {
            goto block_13;
        }
        if (temp_r0_2 == 0x27) {
            goto block_18;
        }
        if (temp_r0_2 == 0x2E) {
            goto block_20;
        }
        if (temp_r0_2 == 0x20) {
            goto block_22;
        }
        return var_r6;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x58C);
    Part_sub_DllField_000B15B8(temp_r0_3, var_r0);
    var_r0 = 0;
    return var_r0;
block_12:;
    temp_r0_4 = var_r0 + 0x10;
    var_r1 = M2C_FIELD(temp_r0_4, s32 *, 4);
    var_r2 = M2C_FIELD(temp_r0_4, s32 *, 8);
    var_r3 = M2C_FIELD(temp_r0_4, s32 *, 0xC);
    var_r6 = (u8 *)5;
    var_r7 = arg0 + 0x400 + 0x128;
    goto block_14;
block_13:;
    temp_r0_5 = var_r0 + 0x10;
    var_r3 = M2C_FIELD(temp_r0_5, s32 *, 0xC);
    var_r1 = M2C_FIELD(temp_r0_5, s32 *, 4);
    var_r2 = M2C_FIELD(temp_r0_5, s32 *, 8);
    var_r6 = (u8 *)6;
    var_r7 = arg0 + 0x400 + 0x158;
block_14:;
    M2C_FIELD(var_r7, s32 *, 0) = M2C_FIELD(var_r0, s32 *, 0x10);
    M2C_FIELD(var_r7, s32 *, 4) = var_r1;
    M2C_FIELD(var_r7, s32 *, 8) = var_r2;
    M2C_FIELD(var_r7, s32 *, 0xC) = var_r3;
block_15:;
    sub_DllField_00000890(temp_r0);
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x58C);
    TwinHeld(temp_r0_6, var_r0, 0);
block_17:;
    return var_r6;
block_18:;
    if (sub_DllField_00005040(temp_r1) != 0) {
        goto block_17;
    }
    temp_r0_7 = var_r0 + 0x10;
    var_r1 = M2C_FIELD(temp_r0_7, s32 *, 4);
    var_r2 = M2C_FIELD(temp_r0_7, s32 *, 8);
    var_r3 = M2C_FIELD(temp_r0_7, s32 *, 0xC);
    var_r6 = (u8 *)7;
    var_r7 = arg0 + 0x400 + 0x138;
    goto block_14;
block_20:;
    if (sub_DllField_00005048(temp_r1) != 0) {
        goto block_17;
    }
    temp_r0_8 = var_r0 + 0x10;
    u8 * h1 = (u8 *)8;
    var_r1 = M2C_FIELD(temp_r0_8, s32 *, 4);
    var_r2 = M2C_FIELD(temp_r0_8, s32 *, 8);
    var_r3 = M2C_FIELD(temp_r0_8, s32 *, 0xC);
    var_r6 = h1;
    var_r7 = arg0 + 0x400 + 0x148;
    goto block_14;
block_22:;
    if (sub_DllField_000005C0(temp_r0) != 0x20) {
        goto block_17;
    }
    u8 * h0 = arg0 + 0x400;
    temp_sb = M2C_FIELD(temp_r7, s32 *, 0x40);
    temp_r0_9 = sub_DllField_00005050(temp_r0);
    temp_fp_2 = ((u8 *) (h0)) + 0x168;
    temp_r7_2 = M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0x1C), s32 *, 0x14);
    s32 first1 = (s32) M2C_FIELD(var_r0, s32 *, 0x10);
    s32 first2 = (s32) M2C_FIELD(((u8 *) (var_r0 + 0x10)), s32 *, 4);
    s32 first3 = (s32) M2C_FIELD(((u8 *) (var_r0 + 0x10)), s32 *, 8);
    s32 first4 = (s32) M2C_FIELD(((u8 *) (var_r0 + 0x10)), s32 *, 0xC);
    M2C_FIELD(((u8 *) (arg0 + 0x400)), s32 *, 0x168) = first1;
    M2C_FIELD(temp_fp_2, s32 *, 4) = first2;
    M2C_FIELD(temp_fp_2, s32 *, 8) = first3;
    M2C_FIELD(arg0, s32 *, 0x574) = first4;
    temp_r0_10 = M2C_FIELD(temp_r0_9, s32 *, 4);
    M2C_FIELD(arg0, u8 *, 0x578) = (u8) temp_r0_10;
    if (!(sub_DllField_000022A0((u8) temp_r0_10) == 0)) {
        if (sub_DllField_00005058(temp_sb, M2C_FIELD(arg0, u8 *, 0x578)) != 0) {
            goto block_17;
        }
        if (!(sub_DllField_00000B28(temp_r7_2) == 0)) {
            var_r6 = (u8 *)9;
            goto block_15;
        }
        goto block_17;
    }
    sub_DllField_00000330(kept, 0, 0);
    goto block_17;
}
