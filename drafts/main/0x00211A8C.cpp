//@flags: fpreg
//! 0x00211A8C sub_main_00211A8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DB264[];
extern "C" void sub_main_0018743C(...);
extern "C" ulonglong sub_main_0018746C(...);
extern "C" undefined8 sub_main_00187538(...);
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
extern s32 data_005DB074;
extern "C" void sub_main_00211A8C(u8 *param_1,int param_2,int param_3,int param_4,u8 *param_5)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 auStack_88 [22];
  undefined1 auStack_30 [16];
  char cStack_20;
  
  auStack_88[0] = ((int)data_005DB264);
  cStack_20 = '\0';
  sub_main_0018743C(auStack_88);
  iVar1 = 0x40;
  if (cStack_20 == '\0') {
    sub_main_0018746C(&auStack_88, param_1 + 0x2C, 0x40);
  }
  iVar2 = 0;
  if (0 < param_4) {
    do {
      bVar3 = *(int *)(param_2 + iVar2 * 4) != 0;
      if (bVar3) {
        iVar1 = *(int *)(param_3 + iVar2 * 4);
      }
      if ((bVar3 && iVar1 != 0) && (cStack_20 == '\0')) {
        sub_main_0018746C(auStack_88);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  if (cStack_20 == '\0') {
    sub_main_00187538(auStack_88,auStack_30);
    cStack_20 = '\x01';
  }
  { u8 *sb0 = param_5 + 0x58; if (*(char *)(sb0 + 0x10) == '\0') {
    sub_main_0018746C(param_5,param_1 + 0x6d,0x40);
  }
  if (*(char *)(sb0 + 0x10) == '\0') {
    sub_main_0018746C(param_5,auStack_30,0x10);
  }
  if (*(char *)(sb0 + 0x10) == '\0') {
    sub_main_00187538(param_5,param_5 + 0x58);
    *(undefined1 *)(sb0 + 0x10) = 1;
  } }
  return;
}

