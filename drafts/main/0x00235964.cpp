//! 0x00235964 sub_main_00235964
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018B1A0(undefined4 *param_1,undefined4 param_2);
extern int data_005D6364;
extern undefined4 data_005D4DC0;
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
extern s32 data_005D6374;
extern int data_00235A6C;
extern undefined4 data_00235A74;
extern undefined4 data_00235A78;
extern undefined4 data_00235A7C;
extern undefined4 data_00235A80;
extern "C" void sub_main_00235964(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = data_005D6364;
  param_1[6] = data_00235A6C;
  param_1[10] = 0;
  param_1[0xb] = 0;
  iVar3 = sub_main_0018B1A0(param_1 + 0xd,0x20000000);
  *(undefined1 *)(iVar3 + -0x18) = 0;
  uVar1 = data_005D4DC0;
  *(undefined4 *)(iVar3 + -0x14) = 0;
  *(undefined4 *)(iVar3 + -0xc) = 0;
  *(undefined4 *)(iVar3 + -8) = 0;
  *(short *)(iVar3 + -4) = (short)uVar1;
  *(short *)(iVar3 + -2) = (short)uVar1;
  uVar1 = data_00235A74;
  *(undefined4 *)(iVar3 + -0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x78) = uVar1;
  *(undefined4 *)(iVar3 + 0x7c) = 0;
  *(undefined1 *)(iVar3 + -0x2c) = 0;
  *(undefined4 *)(iVar3 + -0x28) = 0;
  *(undefined4 *)(iVar3 + -0x24) = 0;
  uVar1 = data_00235A78;
  *(undefined4 *)(iVar3 + 0x34) = 0x14;
  *(undefined4 *)(iVar3 + 0x40) = uVar1;
  *(undefined4 *)(iVar3 + 0x38) = 1000;
  uVar2 = ((undefined4)0x3F800000);
  uVar1 = ((undefined4)0x3FA00000);
  *(undefined4 *)(iVar3 + -0x20) = 0;
  *(undefined4 *)(iVar3 + 0x4c) = uVar1;
  *(undefined4 *)(iVar3 + 0x50) = uVar2;
  *(undefined4 *)(iVar3 + 0x54) = 0x32;
  *(undefined4 *)(iVar3 + 136) = 2000;
  *(undefined4 *)(iVar3 + 0x44) = 0x20;
  *(undefined4 *)(iVar3 + 0x60) = 2;
  *(undefined4 *)(iVar3 + 0x5c) = 0xfa;
  *(undefined4 *)(iVar3 + 0x58) = 0x2ee;
  *(undefined1 *)(iVar3 + 0x69) = 1;
  *(undefined1 *)(iVar3 + 0x6a) = 0;
  *(undefined1 *)(iVar3 + 0x6b) = 1;
  *(undefined1 *)(iVar3 + 0x3c) = 1;
  *(undefined1 *)(iVar3 + 0x6c) = 0;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0x80;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  return;
}

