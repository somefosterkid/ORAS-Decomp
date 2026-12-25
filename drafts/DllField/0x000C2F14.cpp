//@flags: fpreg
//! DllField:0x000C2F14 sub_DllField_000C2F14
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_000005B0(s32);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_00000878(s32, s32 *);
extern "C" u8 **sub_DllField_00003A98(s32, u8 *);
extern "C" u8 **sub_DllField_00003C78(s32, u8 *);
extern "C" s32 sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(void);
extern "C" s32 sub_DllField_00005248(u8 **, int);
extern "C" s32 sub_DllField_0006F780(u8 *, s32);
extern "C" s32 sub_DllField_00070460(u8 *, int);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" s32 sub_DllField_000B7D30(u8 *, s32);














static s32 sub_DllField_000C2F14_body(u8 *arg0, s32 k0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 var_r0;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r6;

    temp_r0 = sub_DllField_00005248(M2C_FIELD(arg0, u8 ***, 0x20), 0);
    if (temp_r0 == 0) goto block_11;
    if (!(sub_DllField_0006F780(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x58)) != 0)) {
      temp_r7 = M2C_FIELD(arg0, s32 *, 0x58);
      temp_r6 = arg0 + 0x38;
      goto block_4;
    }
    goto block_25;
block_4:
    (**M2C_FIELD(temp_r6, s32 (****)(s32 *), 0x10))(&sp0);
    temp_r0_2 = sub_DllField_00000878(temp_r7, &sp0);
    if (temp_r0_2 == 0) goto block_24;
    if (sub_DllField_000005B0(temp_r0_2) == 0) goto block_24;
    temp_r0_3 = sub_DllField_000B7D30(temp_r6, temp_r7);
    s32 temp_r0_3_s = temp_r0_3;
    if (!(temp_r0_3 < 0)) {
      goto block_9;
    }
    goto block_24;
block_9:
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x48);
    if (!(M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0xC)(temp_r0_4) != temp_r0_3_s)) {
      var_r0 = 5;
      goto block_17;
    }
block_11:
    if (!(sub_DllField_00070880(arg0) == 0)) {
      if (temp_r0 == 0) goto block_20;
      if (sub_DllField_000007E8() == 0) goto block_25;
      sub_DllField_00003D60();
      if (sub_DllField_00003D68() == 0) goto block_18;
      goto block_25;
    }
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x28);
    M2C_FIELD(temp_r1, s32 *, 0) = 0;
    M2C_FIELD(temp_r1, s32 *, 4) = 0;
    M2C_FIELD(temp_r1, s32 *, 8) = 0;
    M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x64);
    M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
    M2C_FIELD((temp_r1 + 8), s32 *, 4) = 0xC5;
    temp_r0_5 = sub_DllField_00003A98(M2C_FIELD(arg0, s32 *, 0x1C), temp_r1);
    M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_5;
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 8)(temp_r0_5, M2C_FIELD(arg0, s32 *, 0x1C));
    var_r0 = 3;
block_17:
    return var_r0;
block_18:
    if (!(M2C_FIELD(arg0, u8 *, 0x30) == 0)) {
      if (sub_DllField_00000600(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x24)) == 0) goto block_25;
    }
block_20:
    if (!(sub_DllField_00070460(arg0, 0x15F90) == 0)) {
      if (temp_r0 == 0) goto block_23;
      goto block_24;
    }
block_23:
    var_r0 = 2;
    goto block_17;
block_24:
    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x28);
    M2C_FIELD(temp_r1_2, s32 *, 0) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 8) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r1_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x64);
    M2C_FIELD(temp_r1_2, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
      M2C_FIELD(temp_r1_2, u8 *, 0x10) = 3;
    M2C_FIELD(temp_r1_2, s32 *, 0x28) = k0;
    M2C_FIELD(temp_r1_2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_r1_2, s32 *, 0x2C) = 0;
      M2C_FIELD(temp_r1_2, u8 *, 0x2C) = 0;
    M2C_FIELD(temp_r1_2, s8 *, 0x2D) = 0;
    temp_r0_6 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C), temp_r1_2);
    M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_6;
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 8)(temp_r0_6, M2C_FIELD(arg0, s32 *, 0x1C));
    return 4;
block_25:
    return 7;
}

extern "C" s32 sub_DllField_000C2F14(u8 *arg0) {
    return sub_DllField_000C2F14_body(arg0, 206);
}
