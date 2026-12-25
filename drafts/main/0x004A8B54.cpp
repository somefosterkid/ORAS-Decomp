//@flags: fpregO2
//! 0x004A8B54 sub_main_004A8B54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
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
extern s32 data_0020026C;
//! 0x004A8B54 sub_main_004A8B54
extern "C" uint * sub_main_004A8B54(byte *param_1,uint *param_2,int param_3)
{
  byte* param_1_c27 = param_1;
  int k78 = 0x16c;
  int k44 = 8;
  int param_3_c20;
  byte* param_1_c70;
  int k50 = k78;
  s8 uVar1;
  uint *puVar2;
  u8 uVar3;
  uint uVar4;
  byte *pbVar5;
  int uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
    s32 var_r3;
    s32 var_r5_2;
    uVar10 = 0;
  s32 var_sl;
  
  uVar1 = ((uint)0xE3550000);
  param_1_c70 = param_1_c27;
  pbVar7 = param_1_c70 + 0x17c;
  var_r3 = 0;
  
  iVar11 = k44;
  if (param_1_c70[0x191] == 0) {
    var_sl = k44;
  }
  else {
    iVar12 = 0;
  }
  uVar3 = (uint)(param_1[399] == 0) << 0x10 | (uint)(param_1[400] == 0) << 0x11 |
          (uint)(param_1[0x185] == 0) << 0x13 | iVar12 << 0x14 | 0xff04ffff;
        var_r3 = 0;
  pbVar8 = param_1 + 0x16c;
  pbVar9 = param_1 + 0x174;
  do {
    uVar4 = uVar6;
    if (*pbVar5 != 0) {
      if (*pbVar7 != 0) {
        uVar3 = uVar3 & ~(1 << (uVar13));
      }
      if (*pbVar8 != 0) {
        uVar3 = uVar3 & ~(1 << (uVar13 + 8 & 0xff));
      }
      if (*pbVar9 != 0) {
        uVar3 = uVar3 & ~(1 << (uVar13 + 0x18 & 0xff));
      }
      uint uVar13_t22 = uVar13;
      uVar10 = uVar10 | uVar13_t22 << ((uVar6 & 0x3f) << 2);
      uVar4 = uVar6 + 1;
    }
    iVar11 = iVar11 + -1;
    pbVar7 = pbVar7 + 1;
    pbVar8 = pbVar8 + 1;
    pbVar9 = pbVar9 + 1;
    uVar13 = uVar13 + 1;
    uVar6 = uVar4;
    pbVar5 = pbVar5 + 1;
  } while (iVar11 != 0);
  if (param_3 != 0) {
    *param_2 = 0;
    param_2[1] = uVar1;
    puVar2 = param_2 + 3;
    param_2[2] = 0;
    param_2 = param_2 + 4;
  }
  uVar1 = ((uint)0xE18C3983);
  *param_2 = (uint)(0 != uVar4);
  param_2[1] = uVar1;
  uVar6 = ((uint)0x13A0C000);
  param_2[2] = (uint)param_1_c70[1] << 10 | (uint)*param_1_c70 << 0x14 | (uint)param_1_c70[2];
  param_2[3] = uVar6;
  uVar1 = ((uint)0x3A0C007);
  if ((int)uVar4 <= 0) {
    uVar6 = 0;
  }
  else {
        var_r5_2 = iVar11 - 1;
  }
  param_2[4] = uVar6;
  param_2[5] = uVar1;
  uVar1 = ((uint)0xE2805F59);
  param_2[6] = (uint)((param_1_c70[0x189] != 0 || param_1_c70[0x18a] != 0) || param_1_c70[0x18b] != 0) |
               (uint)param_1_c70[0x185] << 2 | (uint)param_1_c70[0x184] << 4 |
               (uint)(param_1_c70[0x189] != 0) << 0x10 | (uint)(param_1_c70[0x18a] != 0) << 0x11 |
               (uint)(param_1_c70[0x18c] != 0) << 0x12 | (uint)(param_1_c70[0x18b] != 0) << 0x13 |
               (uint)param_1_c70[0x188] << 0x16 | (uint)param_1_c70[0x186] << 0x18 |
               (uint)(param_1_c70[0x18e] != 0) << 0x1b | (uint)param_1_c70[0x187] << 0x1c |
               (uint)(param_1_c70[0x187] != 0 && param_1_c70[0x18d] == 0) << 0x1e | 0x80000400;
  param_2[7] = uVar1;
  param_2[8] = uVar3;
  param_2[9] = uVar1 + 1;
  param_2[10] = (uint)(uVar4 == 0);
  uVar1 = ((uint)0xE1833A0C);
  param_2[0xb] = ((uint)0xE1833A0C);
  param_2[0xc] = uVar10;
  param_2[0xd] = uVar1 + 0x13;
  return param_2 + 0xe;
}

