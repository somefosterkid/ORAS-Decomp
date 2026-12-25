//! DllField:0x000BFB54 sub_DllField_000BFB54
#include "types.h"
#include "Unk_Rec20_DllField_00000878.h"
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000568(int, int, int, s32);
extern "C" s32 sub_DllField_000005B0(void);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_00000878(s32, s32 *);
extern "C" u8 **sub_DllField_00003A98(s32, u8 *);
extern "C" s32 sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(void);
extern "C" s32 sub_DllField_00005248(u8 **, int);
extern "C" s32 sub_DllField_00070460(u8 *, int);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" s32 sub_DllField_000B7A7C(u8 *, s32);
extern "C" s32 sub_DllField_000B7E4C(u8 *, s32);
extern "C" s32 sub_DllField_000C02E0(u8 *);















//! DllField:0x000BFB54 sub_DllField_000BFB54
extern "C" s32 sub_DllField_000BFB54(u8 *arg0) {
    Unk_Rec20_DllField_00000878 rec_0;
    s32 temp_r0_2;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r6;
    u32 temp_sb;
    u8 **temp_r0;
    u8 **temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r5;

    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (!(temp_r0 == 0)) {
      if (sub_DllField_00005248(temp_r0, 0) != 0) goto block_3;
      var_r6 = 0;
      goto block_4;
    }
block_3:
    var_r6 = 1;
block_4:
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x60);
    temp_r5 = arg0 + 0x38;
    (**M2C_FIELD(arg0, s32 (****)(s32 *), 0x40))((s32 *)&rec_0);
    if (sub_DllField_00000878(temp_r8, (s32 *)&rec_0) == 0) goto block_14;
    if (sub_DllField_000005B0() == 0) goto block_14;
    u8* a_78 = temp_r5;
    temp_r0_2 = sub_DllField_000B7E4C(a_78, temp_r8);
    if ((s32)((s64) temp_r0_2) < (s32)0) goto block_14;
    if (!(M2C_FIELD(*M2C_FIELD(temp_r5, u8 ***, 8), s32 (**)(...), 0x18)(M2C_FIELD(temp_r5, u8 ***, 8)) != 0)) {
      if ((temp_sb = M2C_FIELD(*M2C_FIELD(temp_r5, u8 ***, 8), u32 (**)(...), 0xC)(M2C_FIELD(temp_r5, u8 ***, 8))) <= M2C_FIELD(*M2C_FIELD(temp_r5, u8 ***, 8), u32 (**)(...), 8)(M2C_FIELD(temp_r5, u8 ***, 8))) goto block_10;
      sub_DllField_000B7A7C(temp_r5, temp_r8);
    }
block_10:
    if (M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(s32 *), 0x40), s32 (**)(...), 0xC)(M2C_FIELD(arg0, s32 (****)(s32 *), 0x40)) != temp_r0_2) goto block_16;
    if (var_r6 == 0) goto block_16;
    sub_DllField_00000568(2, 0, 4, 0);
    var_r0 = 0xC;
block_13:
    return var_r0;
block_14:
    if (var_r6 == 0) goto block_16;
block_15:
    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
    sub_DllField_000C02E0(arg0);
    return 0xA;
block_16:
    if (!(sub_DllField_00070880(arg0) == 0)) {
      if (var_r6 == 0) goto block_24;
      if (sub_DllField_000007E8() == 0) goto block_29;
      sub_DllField_00003D60();
      if (sub_DllField_00003D68() == 0) goto block_22;
      goto block_29;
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
    M2C_FIELD((temp_r1 + 8), s32 *, 4) = 0xA2;
    temp_r0_3 = sub_DllField_00003A98(M2C_FIELD(arg0, s32 *, 0x1C), temp_r1);
    M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_3;
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 8)(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x1C));
    return 9;
block_22:
    if (!(M2C_FIELD(arg0, u8 *, 0x30) == 0)) {
      if (sub_DllField_00000600(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x24)) == 0) goto block_29;
    }
block_24:
    if (!(sub_DllField_00070460(arg0, 0x15F90) == 0)) {
      if (var_r6 == 0) goto block_27;
      goto block_28;
    }
block_27:
    var_r0 = 8;
    goto block_13;
block_28:
    goto block_15;
block_29:
    return 0xE;
}
