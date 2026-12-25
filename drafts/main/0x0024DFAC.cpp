//@flags: fpregO2
//! 0x0024DFAC sub_main_0024DFAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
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
extern "C" s32 *sub_main_00184910(u32 size);
extern "C" void sub_main_0024DFAC(u8 *param_1,int param_2)
{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *uVar4;
  undefined4 *uVar4_c;
  int *piVar5;
  uint uVar6;
  int iVar7;
    u32 temp_r0_3;
  
  iVar7 = *(int *)(param_1 + 0x2c);
  piVar1 = *(int **)(param_1 + 0x20);
  if (!(piVar1 == (int *)0x0)) {
    *(int *)(param_1 + 0x20) = *piVar1;
  }
  else {
    if ((piVar1 = *(int **)(param_1 + 0x24)) == *(int **)(param_1 + 0x28)) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        uVar6 = 0x20;
      }
      else {
        uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
        uVar6 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
                temp_r0_3 = uVar2 + 0x20;
                if (temp_r0_3 > uVar6) {
                    uVar6 = temp_r0_3;
                }
      }
      puVar3 = (undefined4 *)_Z12sub_00184910j(0xc);
      uVar4 = _Z12sub_00184910j(uVar6 * 0xc);
      uVar4_c = uVar4;
      ((undefined4 * *)puVar3)[2] = uVar4_c;
      *puVar3 = *(undefined4 *)(param_1 + 0x1c);
      puVar3[1] = uVar6;
      *(undefined4 **)(param_1 + 0x1c) = puVar3;
      piVar1 = (int *)puVar3[2];
      *(int **)(param_1 + 0x24) = piVar1;
      *(int **)(param_1 + 0x28) = piVar1 + uVar6 * 3;
    }
    *(int **)(param_1 + 0x24) = piVar1 + 3;
  }
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = param_2;
  }
  *piVar1 = iVar7;
  piVar1[1] = *(int *)(iVar7 + 4);
  **(int **)(iVar7 + 4) = (int)piVar1;
  *(int **)(iVar7 + 4) = piVar1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  piVar1 = (int *)**(int **)(param_1 + 0x14);
  do {
    if (piVar1 == (int *)*(int *)(param_1 + 0x14)) {
      return;
    }
    piVar5 = (int *)piVar1[2];
    if (-0x401 < piVar5[1]) {
      if ((uint)piVar5[1] < 0x80000000) {
        return;
      }
      (**(code **)(*piVar5 + 8))(piVar5,param_2);
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}

