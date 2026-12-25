//! 0x00105B38 sub_main_00105B38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00103D9E(...);
extern "C" int sub_main_00300754(...);
extern "C" int sub_main_00304774(...);
extern "C" undefined4 sub_main_0030490A(...);
extern "C" int sub_main_00304DA8(...);
extern "C" int sub_main_00304E3C(...);
extern "C" undefined4 sub_main_003054A4(...);
extern "C" int sub_main_003054F6(...);
extern "C" int sub_main_0030551C(...);
extern "C" int sub_main_003055E6(...);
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
extern "C" s32 sub_main_0030093C(s32, s32);
extern "C" s32 sub_main_00304A4C(...);
extern "C" s32 sub_main_00304C4E(s32 *, int);
extern "C" s32 sub_main_00305118(s32 *, s32 *, u8 *);
extern "C" s32 sub_main_00305788(u8 *);
extern "C" s32 sub_main_003057DA(s32 *, u8 *, int, int);
extern "C" s32 sub_main_00305800(u8 *);
extern "C" int sub_main_00105B38(s32 unused, u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  u8 *iVar5;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  int aiStack_30 [3];
  undefined1 auStack_24 [16];
    s32 temp_r5_2;
  
  iVar3 = ((int)0xFFFFFFFF);
  if (*(int *)(param_1 + 4) << 0x1d < 0) {
    iVar1 = sub_main_0030551C(param_1);
    iVar5 = param_1 + 0x34;
    if (iVar1 != 0) {
      uVar2 = sub_main_0030490A(auStack_3c,iVar3);
      iVar1 = sub_main_00304774(iVar5,uVar2);
      if (iVar1 == 0) {
        iVar4 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 1;
        sub_main_003054F6(auStack_48,param_1,0,2);
        uVar2 = sub_main_0030490A(auStack_3c,iVar3);
        iVar1 = sub_main_00304DA8(auStack_48,uVar2);
        iVar3 = iVar4;
        if (iVar1 != 0) {
          sub_main_003054F6(auStack_24, param_1, *(undefined4 *)(param_1 + 0x34));
          uVar2 = sub_main_003054A4(param_1 + 0x2c);
          iVar3 = sub_main_003055E6();
          if (iVar3 == 0) {
                temp_r5_2 = sub_main_00103D9E(uVar2);
            sub_main_00304E3C(aiStack_30,auStack_48,iVar5);
            aiStack_30[0] = sub_main_00300754(aiStack_30[0],uVar2);
          }
          else {
            sub_main_00304E3C(aiStack_30,auStack_48,iVar5);
          }
          iVar3 = aiStack_30[0] + iVar4;
        }
        if ((u32)iVar3 < (u32)1) {
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}

