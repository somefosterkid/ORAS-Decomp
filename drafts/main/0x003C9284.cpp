//@flags: fpreg
//! 0x003C9284 sub_main_003C9284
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" f32 sub_main_00173EB0(f32 fidx);
extern "C" s32 sub_main_003CA07C(u8 *, s32, u8 *, s32, f32, s32, u8 *);
extern f32 data_005A4314;
static __forceinline f32 Deg(f32 d) { return data_005A4314 * 0.0055555557f * d; }
static __forceinline f32 Idx(f32 r) { return r * 40.743664f; }

//! 0x003C9284 sub_main_003C9284
extern "C" void sub_main_003C9284(u8 *arg0, u8 *arg1, s32 arg2, f32 arg_s0, s32 arg3, u8 *arg4) {
    u8 *arg4_c = arg4;
    s32 var_sb;
    s32 var_sl;
    f32 temp_s0;
    f32 temp_s0_10;
    f32 temp_s0_11;
    f32 temp_s0_12;
    f32 temp_s0_13;
    f32 temp_s0_13_c;
    f32 temp_s0_14;
    f32 temp_s0_15;
    f32 temp_s0_16;
    f32 temp_s0_17;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s0_6;
    f32 temp_s0_7;
    f32 temp_s0_7_c;
    f32 temp_s0_8;
    f32 temp_s0_9;
    f32 temp_s16;
    f32 temp_s16_c;
    f32 var_s17;
    s32 temp_r0_2;
    u8 *temp_r7;
    u32 temp_r0;

    var_s17 = arg_s0;
    if (!(var_s17 >= 0.0f)) {
      var_s17 = 0.0f;
      goto block_4;
    }
    if (!(M2C_BITWISE(s32, var_s17) <= 0x3F800000)) {
      var_s17 = 1.0f;
    }
block_4:
    temp_s16 = 0.5f - (sub_main_00173EB0(Idx(Deg(var_s17 * 180.0f))) * 0.5f);
    temp_s16_c = temp_s16;
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    temp_r7 = arg4 + 0x2C;
    switch (temp_r0) {
    case 1: goto sw0_1;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 0: goto sw0_0;
    default: goto block_6;
    }
block_6:
    goto block_32;
sw0_1:
sw0_4:
    temp_r0_2 = M2C_FIELD(arg1, s32 *, 8);
    var_sl = 0;
    var_sb = 0;
    if (!(temp_r0_2 == 4)) {
      if (temp_r0_2 == 1) goto block_16;
      goto block_17;
    }
block_16:
    goto block_18;
block_17:
    sub_main_0011F074(0, 0, 0);
block_18:
    M2C_FIELD(arg4, s32 *, 8) = 1;
    if (!(M2C_FIELD(arg0, u32 *, 8) != 4)) {
      var_sl = 1;
    }
    if (!(M2C_FIELD(arg1, s32 *, 8) != 4)) {
      var_sb = 1;
    }
    sub_main_003CA07C(arg0 + 0x2C, var_sl, arg1 + 0x2C, var_sb, temp_s16_c, arg2, temp_r7);
    return;
sw0_5:
    if (!(M2C_FIELD(arg1, s32 *, 8) == 5)) {
      sub_main_0011F074(0, 0, 0);
    }
    M2C_FIELD(arg4, s32 *, 8) = 5;
    u8 * temp_r7_t41 = temp_r7;
    sub_main_003CA07C(arg0 + 0x2C, 0, arg1 + 0x2C, 0, var_s17, arg2, temp_r7_t41);
    return;
sw0_2:
    if (!(M2C_FIELD(arg1, s32 *, 8) == 2)) {
      sub_main_0011F074(0, 0, 0);
    }
    M2C_FIELD(arg4, s32 *, 8) = 2;
    temp_s0 = M2C_FIELD(arg0, f32 *, 0x2C);
    M2C_FIELD(arg4, f32 *, 0x2C) = (f32) (temp_s0 + ((M2C_FIELD(arg1, f32 *, 0x2C) - temp_s0) * temp_s16_c));
    temp_s0_2 = M2C_FIELD(arg0, f32 *, 0x30);
    int k49 = 0x30;
    M2C_FIELD(arg4, f32 *, k49) = (f32) (temp_s0_2 + ((M2C_FIELD(arg1, f32 *, 0x30) - temp_s0_2) * temp_s16_c));
    temp_s0_3 = M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg4, f32 *, 0x34) = (f32) (temp_s0_3 + ((M2C_FIELD(arg1, f32 *, 0x34) - temp_s0_3) * temp_s16_c));
    temp_s0_4 = M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(arg4, f32 *, 0x38) = (f32) (temp_s0_4 + ((M2C_FIELD(arg1, f32 *, 0x38) - temp_s0_4) * temp_s16_c));
    temp_s0_5 = M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg4, f32 *, 0x3C) = (f32) (temp_s0_5 + ((M2C_FIELD(arg1, f32 *, 0x3C) - temp_s0_5) * temp_s16_c));
    temp_s0_6 = M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(arg4, f32 *, 0x40) = (f32) (temp_s0_6 + ((M2C_FIELD(arg1, f32 *, 0x40) - temp_s0_6) * temp_s16_c));
    temp_s0_7 = M2C_FIELD(arg0, f32 *, 0x44);
    temp_s0_7_c = temp_s0_7;
    M2C_FIELD(arg4, f32 *, 0x44) = (f32) (temp_s0_7_c + ((M2C_FIELD(arg1, f32 *, 0x44) - temp_s0_7_c) * temp_s16_c));
    temp_s0_8 = M2C_FIELD(arg0, f32 *, 0x48);
    M2C_FIELD(arg4, f32 *, 0x48) = (f32) (temp_s0_8 + ((M2C_FIELD(arg1, f32 *, 0x48) - temp_s0_8) * temp_s16_c));
    temp_s0_9 = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg4, f32 *, 0x4C) = (f32) (temp_s0_9 + ((M2C_FIELD(arg1, f32 *, 0x4C) - temp_s0_9) * temp_s16_c));
    temp_s0_10 = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg4, f32 *, 0x50) = (f32) (temp_s0_10 + ((M2C_FIELD(arg1, f32 *, 0x50) - temp_s0_10) * temp_s16_c));
    return;
sw0_3:
    if (!(M2C_FIELD(arg1, s32 *, 8) == 3)) {
      sub_main_0011F074(0, 0, 0);
    }
    M2C_FIELD(arg4, s32 *, 8) = 3;
    temp_s0_11 = M2C_FIELD(arg0, f32 *, 0x2C);
    M2C_FIELD(arg4, f32 *, 0x2C) = (f32) (temp_s0_11 + ((M2C_FIELD(arg1, f32 *, 0x2C) - temp_s0_11) * temp_s16_c));
    temp_s0_12 = M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(arg4, f32 *, 0x30) = (f32) (temp_s0_12 + ((M2C_FIELD(arg1, f32 *, 0x30) - temp_s0_12) * temp_s16_c));
    temp_s0_13 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_s0_13_c = temp_s0_13;
    M2C_FIELD(arg4, f32 *, 0x34) = (f32) (temp_s0_13_c + ((M2C_FIELD(arg1, f32 *, 0x34) - temp_s0_13_c) * temp_s16_c));
    temp_s0_14 = M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(arg4, f32 *, 0x38) = (f32) (temp_s0_14 + ((M2C_FIELD(arg1, f32 *, 0x38) - temp_s0_14) * temp_s16_c));
    temp_s0_15 = M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg4, f32 *, 0x3C) = (f32) (temp_s0_15 + ((M2C_FIELD(arg1, f32 *, 0x3C) - temp_s0_15) * temp_s16_c));
    temp_s0_16 = M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(arg4, f32 *, 0x40) = (f32) (temp_s0_16 + ((M2C_FIELD(arg1, f32 *, 0x40) - temp_s0_16) * temp_s16_c));
    temp_s0_17 = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(arg4, f32 *, 0x44) = (f32) (temp_s0_17 + ((M2C_FIELD(arg1, f32 *, 0x44) - temp_s0_17) * temp_s16_c));
    return;
sw0_0:
block_32:
    if (!(M2C_FIELD(arg1, s32 *, 8) == temp_r0)) {
      sub_main_0011F074(0, 0, 0);
    }
    sub_00145334(arg4, arg0, 0x54);
    return;
}
