//! 0x00205CC0 sub_main_00205CC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_002AF050(...);
extern "C" undefined4 * sub_main_002AF0DC(...);
extern "C" int sub_main_002B0F48(...);
extern "C" int * sub_main_002B1BE8(...);
extern int data_00205CBC;
extern undefined4 data_00205BF0;
extern int data_0059CE04;
#include "Unk_main_vtable_005D66D0.h"
extern "C" int sub_main_00205CBC(...);
extern int data_0059CE10;
extern int data_0029F70C;
extern int data_0029F710;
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
extern s32 data_0059CEA4;
extern "C" int sub_main_00205CC0(int param_1,int param_2)
{
  int iVar1;
  int param_1_c = param_1;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iStack_58;
  char *pcStack_54;
  undefined1 auStack_50 [8];
  undefined2 uStack_4c;
  uint uStack_48;
  int iStack_40;
  uint uStack_38;
  char acStack_18 [8];
  
  if (*(char *)(param_1_c + 0x10) == '\x01') {
    pcStack_54 = acStack_18;
    acStack_18[0] = '\0';
    iStack_58 = param_1_c;
    iVar3 = sub_main_002B0F48(param_2 != 0,param_2,0,data_00205CBC);
    if (iVar3 != 0) {
      return (int)acStack_18[0];
    }
    sub_main_002AF0DC(auStack_50,10,param_2);
    uVar2 = data_00205BF0;
    uStack_4c = 2;
    cVar1 = *(char *)(param_1_c + 0x10);
    uVar4 = uStack_48;
    while (cVar1 == '\x01') {
      uStack_48 = uVar4;
      if (uVar4 != 0xffffffff) {
        sub_main_00178848(&iStack_58, 0, 0, 0);
        uStack_38 = iStack_58 - iStack_40;
        if (uStack_38 < uStack_48) {
          uVar4 = uStack_48 - uStack_38;
        }
    else {
      iVar1 = 0;
    }
      }
      sub_main_002B1BE8(uVar4, 0, 0);
      iVar3 = sub_main_002AF050(auStack_50,data_0059CE04 + 0x50,uVar2, 0);
      if (iVar3 == 0) break;
      uVar4 = uStack_48;
      cVar1 = *(char *)(param_1_c + 0x10);
    }
  }
  cVar1 = *(char *)(param_1_c + 0x10);
  switch (cVar1) {
  case '\x02':
  case '\x03':
  case '\x04':
      {
    iVar3 = 1;
      }
      break;
  default:
      {
    iVar3 = 0;
      }
      break;
  }
  return iVar3;
}

