//@flags: fpreg
//! 0x00426994 sub_main_00426994
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(...);
extern "C" int * sub_main_00162530(...);
extern "C" int sub_main_0018490C(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_002571EC(...);
extern "C" void sub_main_00427A9C(...);
extern "C" undefined4 * sub_main_0056BEA8(...);
extern undefined4 data_00426B10;
extern u8 data_005A587C[];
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
extern s32 data_00426B14;
extern "C" undefined4 sub_main_00426994(int param_1,int param_2)
{
    s32 sp8;
  int param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piStack_28;
  int iStack_24;
  undefined1 auStack_20 [12];
  
  iVar1 = *(int *)(param_1_c + 0x2c);
  if (iVar1 != 0) {
    param_2 = *(int *)(iVar1 + 8);
  }
  if ((iVar1 != 0 && param_2 != 0) && (*(int *)(param_2 + 0xc) == *(int *)(param_1_c + 0x20))) {
    return 1;
  }
  if (*(int *)(param_1_c + 8) == 0) {
    if (*(int **)(param_1_c + 0x14) == (int *)0x0) {
      return 1;
    }
    (**(code **)(**(int **)(param_1_c + 0x14) + 0xc))(*(int **)(param_1_c + 0x14));
    return 1;
  }
  if ((*(char *)(param_1_c + 5) == '\0') && (iVar1 != 0)) {
    *(undefined1 *)(param_1_c + 5) = 1;
    uVar2 = data_00426B10;
    *(undefined4 *)(param_1_c + 0x28) = 0;
    iVar1 = sub_main_0018490C(0x78);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)sub_main_00162530(iVar1,0);
      if (piVar3 == (int *)0x0) goto LAB_00426760;
      sub_main_00147120(&piStack_28,uVar2);
      piVar3[0x16] = (int)piStack_28;
      piVar3[0x17] = iStack_24;
    }
    if (piVar3 == (int *)0x0) {
LAB_00426760:
      *(undefined1 *)(param_1_c + 5) = 0;
      *(undefined4 *)(param_1_c + 0x28) = 0;
      return 0;
    }
    uVar2 = sub_main_00186220(auStack_20,((int *)""));
    iVar1 = sub_main_002571EC(*(undefined4 *)(param_1_c + 0x2c),piVar3,*(undefined4 *)(param_1_c + 8),
                              uVar2);
                    sub_main_0018627C(&sp8);
    if (iVar1 != 0) {
      *(int **)(param_1_c + 0x28) = piVar3;
      iVar1 = sub_main_0018490C(0x14);
      if (iVar1 == 0) {
        return 1;
      }
      piStack_28 = piVar3;
      sub_main_0056BEA8(iVar1,param_1_c,*(undefined4 *)(data_005A587C + 0xb8),
                        *(undefined4 *)(data_005A587C + 0xbc));
      return 1;
    }
    sub_main_00427A9C(param_1_c);
    *(undefined1 *)(param_1_c + 5) = 0;
    *(undefined4 *)(param_1_c + 0x28) = 0;
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return 0;
}

