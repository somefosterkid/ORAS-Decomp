//@flags: fpreg
//! DllField:0x000ACCF0 sub_DllField_000ACCF0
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_00000530(void* p);
extern "C" s32 sub_DllField_00001368(...);
extern "C" s32 sub_DllField_00004EE0(u8 **, s32);
extern "C" s32 sub_DllField_00004EF0(u8 **, s32);
extern "C" s32 sub_DllField_00004EF8(u8 **, u8);
extern "C" s32 sub_DllField_00073A60(u8 *, int, int);
extern "C" s32 sub_DllField_00073AF8(u8 *, int, int);
extern "C" s32 sub_DllField_00073B88(u8 *, int, int);
extern "C" s32 sub_DllField_00073C00(void);











static s32 sub_DllField_000ACCF0_body(u8 *arg0, u32 *arg1, s32 k0) {
    s32 temp_r0_4;
    u32 temp_r0;
    u32 var_r0;
    u32 var_r1;
    u32 var_r1_2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;

    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 6: goto sw0_6;
    default: goto block_2;
    }
block_2:
    goto block_53;
sw0_0:
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x14);
    var_r1 = 0;
    do {
    if (M2C_FIELD((temp_r0_2 + (var_r1 * 8)), u8 **, 4) != (arg0 + 8)) goto block_16;
    if (!(M2C_FIELD((temp_r0_2 + (var_r1 * 8)), s32 *, 4) == 0)) {
      var_r1_2 = 0;
      goto block_15;
    }
    goto block_24;
block_15:
    goto loop_18;
block_16:
    var_r1 += 1;
    } while (var_r1 < 8U);
    goto block_24;
loop_18:
    if (!(M2C_FIELD((temp_r0_2 + (var_r1_2 * 8)), u8 **, 4) != (arg0 + 8))) {
      temp_r1 = temp_r0_2 + (var_r1_2 * 8);
      if (!(M2C_FIELD(temp_r0_2, u8 **, 0x64) != (temp_r1 + 4))) {
        M2C_FIELD(temp_r0_2, s32 *, 0x64) = 0;
      }
      M2C_FIELD(temp_r1, s32 *, 4) = 0;
      sub_DllField_00073C00();
      goto block_24;
    }
    var_r1_2 += 1;
    if (var_r1_2 < 8U) goto loop_18;
    sub_DllField_00000330(0, 0, 0);
block_24:
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x24);
    if (!(temp_r0_3 == 0)) {
      M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
      M2C_FIELD(arg0, u8 ***, 0x24) = 0;
    }
    sub_DllField_00000530(M2C_FIELD(arg0, void **, 0x33C));
    *arg1 = 1;
sw0_1:
    if (!(M2C_FIELD(arg0, u8 ***, 0x28) == 0)) {
      temp_r0_4 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 8), void **, 0x14));
      if (!(sub_DllField_00004EE0(M2C_FIELD(arg0, u8 ***, 0x28), temp_r0_4) != 0)) {
        if (sub_DllField_00004EF0(M2C_FIELD(arg0, u8 ***, 0x28), temp_r0_4) == 0) goto block_53;
      }
      if (M2C_FIELD(arg0, u8 ***, 0x28) == 0) goto block_33;
      sub_DllField_00004EF8(M2C_FIELD(arg0, u8 ***, 0x28), sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 8), void **, 0x14)));
      temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x28);
      if (temp_r0_5 == 0) goto block_33;
      M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
      M2C_FIELD(arg0, u8 ***, 0x28) = 0;
    }
block_33:
    *arg1 = 2;
sw0_2:
    if (!(sub_DllField_00073B88(M2C_FIELD(arg0, u8 **, 0x10), 0x43, 0) == 0)) {
      if (sub_DllField_00073AF8(M2C_FIELD(arg0, u8 **, 0x10), 0x43, 0) != 0) goto block_37;
      var_r0 = 5;
      goto block_47;
    }
block_37:
    *arg1 = 3;
sw0_3:
    if (!(sub_DllField_00073B88(M2C_FIELD(arg0, u8 **, 0x10), 0xF7, 0) == 0)) {
      if (sub_DllField_00073AF8(M2C_FIELD(arg0, u8 **, 0x10), 0xF7, 0) != 0) goto block_41;
      var_r0 = 6;
      goto block_47;
    }
block_41:
    *arg1 = k0;
sw0_4:
    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x10);
    u8 *temp_r0_6_s8 = temp_r0_6 + 0x8;
    if (!(M2C_FIELD(temp_r0_6_s8, s32 *, 0x98) == 0)) {
      sub_DllField_00001368(*M2C_FIELD(temp_r0_6, s32 **, 4));
      M2C_FIELD(temp_r0_6_s8, s32 *, 0x98) = 0;
    }
    sub_DllField_00073A60(M2C_FIELD(arg0, u8 **, 0x10), 0xF7, 0);
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x10);
    u8 *temp_r0_7_s10 = temp_r0_7 + 0x10;
    if (!(M2C_FIELD(temp_r0_7_s10, s32 *, 0x98) == 0)) {
      sub_DllField_00001368(*M2C_FIELD(temp_r0_7, s32 **, 4));
      M2C_FIELD(temp_r0_7_s10, s32 *, 0x98) = 0;
    }
    sub_DllField_00073A60(M2C_FIELD(arg0, u8 **, 0x10), 0x43, 0);
    *arg1 = 0;
    return 1;
block_47:
    *arg1 = var_r0;
    goto block_53;
sw0_5:
    if (!(sub_DllField_00073AF8(M2C_FIELD(arg0, u8 **, 0x10), 0x43, 0) == 0)) {
      *arg1 = 3;
    }
    goto block_53;
sw0_6:
    if (!(sub_DllField_00073AF8(M2C_FIELD(arg0, u8 **, 0x10), 0xF7, 0) == 0)) {
      *arg1 = k0;
    }
block_53:
    return 0;
}

extern "C" bool sub_DllField_000ACCF0(u8 *arg0, u32 *arg1) {
    return sub_DllField_000ACCF0_body(arg0, arg1, 4);
}
