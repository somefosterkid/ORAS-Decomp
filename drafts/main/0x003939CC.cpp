// MEASURING FORM ONLY (casts from template types): never offer; write the typed header first
//! 0x003939CC sub_main_003939CC
#include "types.h"
typedef unsigned int undefined4; typedef unsigned int uint; typedef unsigned char byte; typedef unsigned char undefined1; typedef unsigned short ushort;
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
template <class W0, class W1> s32 sub_main_002DB98C(W0 w0_, W1 w1_) {
    float * param_1 = (float *)w0_;
    float * param_2 = (float *)w1_;

  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  fVar12 = param_2[5];
  fVar32 = param_2[10];
  fVar9 = param_2[4];
  fVar10 = param_2[6];
  fVar15 = param_2[0xb];
  fVar27 = param_2[0xf];
  fVar13 = param_2[7];
  fVar16 = param_2[8];
  fVar14 = param_2[9];
  fVar11 = param_2[3];
  fVar31 = fVar9 * fVar32;
  fVar3 = param_2[0xc];
  fVar4 = param_2[0xd];
  fVar5 = param_2[0xe];
  fVar6 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar17 = fVar12 * fVar15;
  fVar20 = fVar12 * fVar16;
  fVar2 = fVar13 * fVar32;
  fVar18 = fVar13 * fVar16;
  fVar22 = fVar10 * fVar14;
  fVar23 = (((((fVar12 * fVar32 * fVar27 + fVar10 * fVar15 * fVar4 + fVar13 * fVar14 * fVar5) *
               fVar6 + fVar7 * (fVar9 * fVar15 * fVar5 + fVar10 * fVar16 * fVar27 + fVar2 * fVar3) +
               fVar8 * (fVar9 * fVar14 * fVar27 + fVar17 * fVar3 + fVar18 * fVar4) +
              fVar11 * (fVar31 * fVar4 + fVar20 * fVar5 + fVar22 * fVar3)) -
             fVar6 * (fVar17 * fVar5 + fVar22 * fVar27 + fVar2 * fVar4)) -
            fVar7 * (fVar31 * fVar27 + fVar10 * fVar15 * fVar3 + fVar18 * fVar5)) -
           fVar8 * (fVar9 * fVar15 * fVar4 + fVar20 * fVar27 + fVar13 * fVar14 * fVar3)) -
           fVar11 * (fVar9 * fVar14 * fVar5 + fVar12 * fVar32 * fVar3 + fVar10 * fVar16 * fVar4);
  bVar1 = fVar23 != 0.0f;
  if (bVar1) {
    fVar29 = fVar13 * fVar4 - fVar12 * fVar27;
    fVar26 = fVar14 * fVar27 - fVar15 * fVar4;
    fVar30 = fVar16 * fVar27 - fVar15 * fVar3;
    fVar24 = fVar9 * fVar27 - fVar13 * fVar3;
    fVar33 = fVar32 * fVar4 - fVar14 * fVar5;
    fVar28 = fVar32 * fVar27 - fVar15 * fVar5;
    fVar19 = fVar32 * fVar3 - fVar16 * fVar5;
    fVar23 = 1.0f / fVar23;
    fVar25 = fVar9 * fVar4 - fVar12 * fVar3;
    fVar21 = fVar10 * fVar27 - fVar13 * fVar5;
    fVar27 = fVar14 * fVar3 - fVar16 * fVar4;
    fVar4 = fVar12 * fVar5 - fVar10 * fVar4;
    fVar3 = fVar10 * fVar3 - fVar9 * fVar5;
    fVar22 = fVar22 - fVar12 * fVar32;
    fVar18 = fVar18 - fVar9 * fVar15;
    fVar2 = fVar2 - fVar10 * fVar15;
    fVar20 = fVar20 - fVar9 * fVar14;
    fVar17 = fVar17 - fVar13 * fVar14;
    fVar31 = fVar31 - fVar10 * fVar16;
    param_1[2] = (fVar7 * fVar21 + fVar8 * fVar29 + fVar11 * fVar4) * fVar23;
    param_1[5] = ((fVar6 * fVar28 - fVar8 * fVar30) - fVar11 * fVar19) * fVar23;
    param_1[6] = ((fVar8 * fVar24 + fVar11 * fVar3) - fVar6 * fVar21) * fVar23;
    *param_1 = ((fVar12 * fVar28 - fVar10 * fVar26) - fVar13 * fVar33) * fVar23;
    param_1[1] = ((fVar8 * fVar26 + fVar11 * fVar33) - fVar7 * fVar28) * fVar23;
    param_1[4] = ((fVar10 * fVar30 + fVar13 * fVar19) - fVar9 * fVar28) * fVar23;
    param_1[8] = ((fVar9 * fVar26 - fVar12 * fVar30) - fVar13 * fVar27) * fVar23;
    param_1[0xe] = ((-(fVar8 * fVar25) - fVar6 * fVar4) - fVar7 * fVar3) * fVar23;
    param_1[3] = (fVar7 * fVar2 + fVar8 * fVar17 + fVar11 * fVar22) * fVar23;
    param_1[7] = ((fVar8 * fVar18 + fVar11 * fVar31) - fVar6 * fVar2) * fVar23;
    param_1[0xb] = ((fVar11 * fVar20 - fVar6 * fVar17) - fVar7 * fVar18) * fVar23;
    param_1[0xf] = ((-(fVar8 * fVar20) - fVar6 * fVar22) - fVar7 * fVar31) * fVar23;
    param_1[9] = ((fVar7 * fVar30 + fVar11 * fVar27) - fVar6 * fVar26) * fVar23;
    param_1[10] = ((fVar11 * fVar25 - fVar6 * fVar29) - fVar7 * fVar24) * fVar23;
    param_1[0xc] = ((fVar9 * fVar33 - fVar12 * fVar19) + fVar10 * fVar27) * fVar23;
    param_1[0xd] = ((fVar7 * fVar19 - fVar8 * fVar27) - fVar6 * fVar33) * fVar23;
  }
  return (s32)(bVar1);
}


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



extern "C" void sub_main_003939CC(u8 **arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r0 = M2C_FIELD(*arg0, u8 *(**)(u8 **), 0x54)(arg0);
    temp_r4 = temp_r0 + 0x1A8;
    u8 * temp_r4_l = temp_r4;
    M2C_FIELD(temp_r0, s32 *, 0x1A8) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r4_l, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r4_l, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(temp_r4_l, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(temp_r4_l, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(temp_r4_l, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(temp_r4_l, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(temp_r4_l, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(temp_r4_l, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(temp_r4_l, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(temp_r4_l, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(temp_r4_l, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(temp_r4_l, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(temp_r4_l, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(temp_r4_l, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(temp_r4_l, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
    if (arg2 != 0) {
        sub_main_002DB98C(M2C_FIELD(*arg0, s32 (**)(u8 **), 0x54)(arg0) + 0x1E8, temp_r4_l);
    }
}
