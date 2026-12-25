//! 0x002575B0 sub_main_002575B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_00555668(...);
extern "C" void sub_main_0055FA24(...);
extern u32 *data_0060F00C;
extern u8 data_0060EF28[];
extern int data_00669D34;
extern int data_005D5B98;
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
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
extern "C" s32 sub_main_002412A4(...);
extern s32 data_005DA0C0;
extern int data_005DAC48;
extern "C" void sub_main_002575B0(void)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iStack_34;
  int iStack_30;
  undefined4 auStack_2c [3];
  int iStack_20;
  undefined1 auStack_1c [8];
  
  sub_main_001736A0(auStack_2c,((int)&data_00669D34));
  iVar1 = ((int)data_0060EF28);
  iVar3 = *(int *)(((int)data_0060EF28) + 0x9c);
  if (iVar3 != 0) {
    iStack_30 = *(int *)(iVar3 + 0x10);
    iStack_34 = *(int *)(iStack_30 + 8);
    sub_main_00555668(&iStack_20,iVar3,&iStack_34,&iStack_30);
    piVar4 = *(int **)(iVar1 + 0x9c);
    if (piVar4 != (int *)0x0) {
      iVar3 = piVar4[4];
      if (iVar3 != 0) {
        iStack_30 = *(int *)(iVar3 + 8);
        sub_main_00555668(auStack_1c,piVar4,&iStack_30,&iStack_20);
        iVar3 = piVar4[4];
        *(int *)(iVar3 + 0xc) = piVar4[1];
        piVar4[1] = iVar3;
        piVar2 = (int *)*piVar4;
        while (piVar2 != (int *)0x0) {
          *piVar4 = *piVar2;
          sub_main_00160F18(piVar2[2]);
          sub_main_00160F18(piVar2);
          piVar2 = (int *)*piVar4;
        }
      }
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar4);
    }
    *(undefined4 *)(iVar1 + 0x9c) = 0;
  }
  iVar3 = *(int *)(iVar1 + 0xa0);
  if (iVar3 != 0) {
    iStack_34 = *(int *)(iVar3 + 0x10);
    iStack_20 = *(int *)(iStack_34 + 8);
    sub_main_0055FA24(&iStack_30,iVar3,&iStack_20,&iStack_34);
    piVar4 = *(int **)(iVar1 + 0xa0);
    if (piVar4 != (int *)0x0) {
      iVar3 = piVar4[4];
      if (iVar3 != 0) {
        iStack_20 = iVar3;
        iStack_30 = *(int *)(iVar3 + 8);
        sub_main_0055FA24(auStack_1c,piVar4,&iStack_30,&iStack_20);
        iVar3 = piVar4[4];
        *(int *)(iVar3 + 0xc) = piVar4[1];
        piVar4[1] = iVar3;
        piVar2 = (int *)*piVar4;
        while (piVar2 != (int *)0x0) {
          *piVar4 = *piVar2;
          sub_main_00160F18(piVar2[2]);
          sub_main_00160F18(piVar2);
          piVar2 = (int *)*piVar4;
        }
      }
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar4);
    }
    *(undefined4 *)(iVar1 + 0xa0) = 0;
  }
  *data_0060F00C = 1;
  auStack_2c[0] = ((int)&data_005DAC48);
  sub_main_0017363C(auStack_2c);
  return;
}

