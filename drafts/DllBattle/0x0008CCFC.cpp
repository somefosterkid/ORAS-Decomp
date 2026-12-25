//@flags: fpreg
//! DllBattle:0x0008CCFC sub_DllBattle_0008CCFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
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
//! DllBattle:0x0008CCFC sub_DllBattle_0008CCFC
extern "C" void sub_DllBattle_0008CCFC(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  u8 *param_3_c = param_3;
  u8 *param_2_c = param_2;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  u8 *iVar6;
  int iVar7;
  float afStack_34 [3];
  int aiStack_28;
  
  iVar3 = *(int *)(param_3_c + 0xc);
  iVar7 = *(int *)(param_3_c + 8) - *(int *)(param_3_c + 4);
    sub_DllBattle_00001C50(param_1, afStack_34, 1);
  sub_DllBattle_00000578(param_1,&aiStack_28,1);
  iVar6 = param_2_c + iVar3 * 4;
  iVar3 = 0;
  iVar5 = *(int *)(iVar6 + 0x460);
  if (0 < iVar5) {
    do {
      int k97 = 4;
      piVar4 = *(int **)(*(int *)(iVar6 + 0x44c) + iVar3 * k97);
      cVar1 = '\0';
      if (aiStack_28 != 0) {
        cVar1 = *(char *)(param_2_c + 0x261);
      }
      if (aiStack_28 != 0 && cVar1 != '\0') {
        afStack_34[0] = -afStack_34[0];
        afStack_34[2] = -afStack_34[2];
      }
      if (piVar4 != (int *)0x0) {
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 0xc))(piVar4,afStack_34);
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 8))(piVar4);
          sub_DllBattle_0005D04C(*(undefined4 *)(param_2_c + 0x194),piVar4,uVar2,afStack_34,iVar7);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  return;
}

