//@flags: fpreg
//! DllBattle:0x0008AB44 sub_DllBattle_0008AB44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001C50(int, float *, int);
extern "C" void sub_DllBattle_0005D04C(...);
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
extern "C" void sub_DllBattle_0008AB44(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  undefined4 param_1_l = param_1;
  u8 * param_2_l = param_2;
  u8 * param_3_l = param_3;
    u8 *param_3_c = param_3_l;
  u8 *param_2_c = param_2_l;
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  u8 *iVar6;
  int iVar7;
  float fStack_2c [3];
  
  iVar3 = *(int *)(param_3_c + 0xc);
  iVar7 = *(int *)(param_3_c + 8) - *(int *)(param_3_c + 4);
    sub_DllBattle_00001C50(param_1_l, fStack_2c, 1);
  iVar6 = param_2_c + iVar3 * 4;
  iVar3 = 0;
  iVar5 = *(int *)(iVar6 + 0x328);
  if (0 < iVar5) {
    do {
      if ((piVar4 = *(int **)(*(int *)(iVar6 + 0x350) + iVar3 * 4)) != (int *)0x0) {
        pfVar1 = (float *)(**(code **)(*piVar4 + 8))(piVar4);
        fStack_2c[0] = *pfVar1 + fStack_2c[0];
        fStack_2c[1] = pfVar1[1] + fStack_2c[1];
        fStack_2c[2] = fStack_2c[2] + pfVar1[2];
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 0xc))(piVar4,fStack_2c);
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 8))(piVar4);
          sub_DllBattle_0005D04C(*(undefined4 *)(param_2_c + 0x194),piVar4,uVar2,fStack_2c,iVar7);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  return;
}

