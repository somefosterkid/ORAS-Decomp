//@flags: fpregO2
//! 0x001AA9F0 sub_main_001AA9F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005EB440[];
extern short data_005EB424[];
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern "C" void sub_main_001AA9F0(short *param_1)
{
    s32 sp38;
    s32 var_r3_2;
  short *param_1_c = param_1;
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  int iStack_68;
  int iStack_58;
  int iStack_3c;
  
  sVar19 = param_1_c[1];
  iVar21 = 0;
  param_1_c[1] = (short)((int)*param_1_c - (int)sVar19 >> 1);
  *param_1_c = (short)((int)*param_1_c + (int)sVar19 >> 1);
  iVar8 = 0;
  iVar9 = 0;
  iVar11 = 0;
  do {
    psVar7 = data_005EB424;
    iVar20 = ((int)param_1_c[iVar8 + 0xe] + (int)param_1_c[iVar9 + 0x12]) * 0x4000;
    iVar12 = ((int)param_1_c[iVar8 + 0xf] - (int)param_1_c[iVar9 + 0x13]) * 0x4000;
    sVar2 = *(short *)(((int)data_005EB440) + ((int)data_005EB424[iVar11 + 7] & 0xfffffffeU));
    iVar21 = iVar21 + 1;
    sVar19 = (short)((int)param_1_c[iVar8 + 0xe] - (int)param_1_c[iVar9 + 0x12] >> 1);
    iVar13 = -((int)param_1_c[iVar8 + 0xf] + (int)param_1_c[iVar9 + 0x13]) >> 1;
    param_1_c[iVar8 + 0xe] =
         (short)((sVar2 * iVar13 + iVar20) -
                 (int)*(short *)(((int)data_005EB440) + ((int)data_005EB424[iVar11 + 7] & 0xfffffffeU) + 2)
                 * (int)sVar19 >> 0xf);
    param_1_c[iVar9 + 0x12] =
         (short)((int)*(short *)(((int)data_005EB440) + ((int)psVar7[iVar11 + 7] & 0xfffffffeU) + 2) *
                 (int)sVar19 + (iVar20 - sVar2 * iVar13) >> 0xf);
    param_1_c[iVar8 + 0xf] =
         (short)(*(short *)(((int)data_005EB440) + ((int)psVar7[iVar11 + 7] & 0xfffffffeU) + 2) * iVar13 +
                 (int)sVar2 * (int)sVar19 + iVar12 >> 0xf);
    param_1_c[iVar9 + 0x13] =
         (short)(*(short *)(((int)data_005EB440) + ((int)psVar7[iVar11 + 7] & 0xfffffffeU) + 2) * iVar13 -
                 (iVar12 - (int)sVar2 * (int)sVar19) >> 0xf);
    iVar8 = iVar8 + -2;
    iVar9 = iVar9 + 2;
    iVar11 = iVar11 + -1;
  } while (iVar21 < 7);
  iVar8 = 0x10;
  psVar7 = param_1_c + 0x20;
  param_1_c[0x11] = -param_1_c[0x11];
  do {
    psVar10 = psVar7 + -2;
    iVar8 = iVar8 + -1;
    psVar7[-1] = psVar7[-1] >> 1;
    psVar7 = psVar7 + -2;
    *psVar7 = *psVar10 >> 1;
  } while (iVar8 != 0);
  iVar8 = 8;
  psVar7 = param_1_c + 1;
  do {
    iVar8 = iVar8 + -1;
    sVar19 = *psVar7;
    sVar2 = psVar7[-1];
    psVar7[-1] = (short)((int)sVar2 + (int)psVar7[0xf] >> 1);
    *psVar7 = (short)((int)sVar19 + (int)psVar7[0x10] >> 1);
    psVar7[0xf] = (short)((int)sVar2 - (int)psVar7[0xf] >> 1);
    psVar7[0x10] = (short)((int)sVar19 - (int)psVar7[0x10] >> 1);
    psVar7 = psVar7 + 2;
  } while (iVar8 != 0);
  sVar19 = *param_1_c;
  sVar2 = param_1_c[1];
  sVar3 = param_1_c[2];
  sVar4 = param_1_c[3];
  *param_1_c = (short)((int)sVar19 + (int)param_1_c[8] >> 1);
  param_1_c[1] = (short)((int)sVar2 + (int)param_1_c[9] >> 1);
  sVar5 = param_1_c[4];
  param_1_c[2] = (short)((int)sVar3 + (int)param_1_c[10] >> 1);
  param_1_c[3] = (short)((int)sVar4 + (int)param_1_c[0xb] >> 1);
  param_1_c[4] = (short)((int)sVar5 + (int)param_1_c[0xc] >> 1);
  sVar6 = param_1_c[5];
  iVar9 = 0;
  param_1_c[5] = (short)((int)sVar6 + (int)param_1_c[0xd] >> 1);
  param_1_c[8] = (short)((int)sVar19 - (int)param_1_c[8] >> 1);
  param_1_c[10] = (short)((int)sVar3 - (int)param_1_c[10] >> 1);
  sVar19 = param_1_c[6];
  sVar3 = param_1_c[7];
  param_1_c[6] = (short)((int)sVar19 + (int)param_1_c[0xe] >> 1);
  param_1_c[9] = (short)((int)sVar2 - (int)param_1_c[9] >> 1);
  param_1_c[0xc] = (short)((int)sVar5 - (int)param_1_c[0xc] >> 1);
  param_1_c[0xb] = (short)((int)sVar4 - (int)param_1_c[0xb] >> 1);
  param_1_c[0xd] = (short)((int)sVar6 - (int)param_1_c[0xd] >> 1);
  param_1_c[7] = (short)((int)sVar3 + (int)param_1_c[0xf] >> 1);
  param_1_c[0xe] = (short)((int)sVar19 - (int)param_1_c[0xe] >> 1);
  param_1_c[0xf] = (short)((int)sVar3 - (int)param_1_c[0xf] >> 1);
  iVar8 = 0;
  do {
    iVar9 = iVar9 + 1;
    sVar19 = param_1_c[iVar8 + 0x10];
    sVar2 = param_1_c[iVar8 + 0x11];
    iVar11 = param_1_c[iVar8 + 0x19] * -0x7fff + 0x4000 >> 0xf;
    iVar21 = param_1_c[iVar8 + 0x18] * 0x7fff + 0x4000 >> 0xf;
    param_1_c[iVar8 + 0x10] = (short)(sVar19 + iVar11 >> 1);
    param_1_c[iVar8 + 0x11] = (short)(sVar2 + iVar21 >> 1);
    param_1_c[iVar8 + 0x18] = (short)(sVar19 - iVar11 >> 1);
    param_1_c[iVar8 + 0x19] = (short)(sVar2 - iVar21 >> 1);
    iVar8 = iVar8 + 2;
  } while (iVar9 < 4);
  iStack_58 = 4;
    sp38 = 2;
  iVar8 = 0x10;
  do {
    iVar8 = iVar8 >> 1;
    iStack_58 = iStack_58 >> 1;
    iStack_3c = (int)(short)(iStack_3c << 1);
    iStack_68 = 0;
    if (iStack_58 != 0) {
      do {
        psVar7 = param_1_c + iStack_68 * 2;
        psVar10 = param_1_c + (iStack_58 + iStack_68) * 2;
        sVar19 = *psVar7;
        sVar2 = *psVar10;
        sVar3 = psVar7[1];
        sVar4 = psVar10[1];
        iVar9 = 0;
        *psVar7 = (short)((int)sVar19 + (int)sVar2 >> 1);
        psVar7[1] = (short)((int)sVar3 + (int)sVar4 >> 1);
        *psVar10 = (short)((int)sVar19 - (int)sVar2 >> 1);
        iVar20 = 0;
        iVar11 = 0;
        iVar21 = 0;
        psVar10[1] = (short)((int)sVar3 - (int)sVar4 >> 1);
        if (0 < iStack_3c + -1) {
          iVar12 = iVar8 + iStack_68 * 2;
          iVar13 = iVar8 + (iStack_58 + iStack_68) * 2;
          do {
            iVar21 = iVar21 + 1;
            sVar19 = param_1_c[iVar13 + iVar9];
            iVar18 = ((int)data_005EB440) + iVar20 * 2;
            sVar2 = *(short *)(iVar18 + 4);
            sVar3 = (param_1_c + iVar13 + iVar9)[1];
            sVar4 = *(short *)(iVar18 + 6);
            iVar16 = (int)(param_1_c + iVar12 + iVar9)[1];
            iVar14 = (int)param_1_c[iVar12 + iVar9];
            iVar18 = ((int)sVar19 * (int)sVar2 - (int)sVar3 * (int)sVar4) + 0x4000 >> 0xf;
            iVar1 = (int)sVar19 * (int)sVar4 + (int)sVar3 * (int)sVar2 + 0x4000 >> 0xf;
            iVar17 = iVar13 + iVar11;
            param_1_c[iVar12 + iVar11] = (short)(iVar14 + iVar18 >> 1);
            (param_1_c + iVar12 + iVar11)[1] = (short)(iVar16 + iVar1 >> 1);
            param_1_c[iVar17] = (short)(iVar14 - iVar18 >> 1);
            iVar9 = iVar9 + iVar8;
            iVar11 = iVar11 + iVar8;
            iVar20 = iVar20 + 2;
            (param_1_c + iVar17)[1] = (short)(iVar16 - iVar1 >> 1);
          } while (iVar21 < iStack_3c + -1);
        }
        iStack_68 = (int)(short)((short)iStack_68 + 1);
      } while (iStack_68 < iStack_58);
    }
  } while ((short)iStack_58 != 2);
  sVar19 = *param_1_c;
  sVar2 = param_1_c[1];
  *param_1_c = sVar19 + param_1_c[2];
  iVar8 = ((int)data_005EB440);
  param_1_c[1] = sVar2 + param_1_c[3];
  param_1_c[2] = sVar19 - param_1_c[2];
    var_r3_2 = 0;
  iVar21 = 0;
  param_1_c[3] = sVar2 - param_1_c[3];
  iVar9 = 0;
  do {
    iVar20 = iVar8 + iVar11 * 2;
    sVar19 = *(short *)(iVar20 + 4);
    sVar2 = *(short *)(iVar20 + 6);
    iVar21 = iVar21 + 1;
    sVar3 = param_1_c[iVar9 + 4];
    sVar4 = param_1_c[iVar9 + 5];
    sVar5 = (short)(((int)param_1_c[iVar9 + 6] * (int)sVar19 - (int)param_1_c[iVar9 + 7] * (int)sVar2) +
                    0x4000 >> 0xf);
    param_1_c[iVar9 + 4] = sVar5 + sVar3;
    sVar19 = (short)((int)param_1_c[iVar9 + 6] * (int)sVar2 + (int)param_1_c[iVar9 + 7] * (int)sVar19 +
                     0x4000 >> 0xf);
    param_1_c[iVar9 + 5] = sVar4 + sVar19;
    param_1_c[iVar9 + 6] = sVar3 - sVar5;
    iVar11 = iVar11 + 2;
    param_1_c[iVar9 + 7] = sVar4 - sVar19;
    iVar9 = iVar9 + 4;
  } while (iVar21 < 7);
  iVar8 = 0;
  sVar19 = 0x10;
  psVar7 = data_005EB424;
  psVar10 = param_1_c;
  do {
    sVar2 = *psVar10;
    sVar3 = psVar10[1];
    uVar15 = (int)*psVar7 & 0xfffffffe;
    sVar4 = *(short *)((int)param_1_c + uVar15 + 2);
    if (iVar8 <= (int)*psVar7 >> 2) {
      *psVar10 = *(short *)((int)param_1_c + uVar15);
      psVar10[1] = sVar4;
      *(short *)((int)param_1_c + ((int)*psVar7 & 0xfffffffeU)) = sVar2;
      *(short *)((int)param_1_c + ((int)*psVar7 & 0xfffffffeU) + 2) = sVar3;
    }
    sVar19 = sVar19 + -1;
    psVar10 = psVar10 + 2;
    psVar7 = psVar7 + 1;
    iVar8 = iVar8 + 1;
  } while (sVar19 != 0);
  return;
}

