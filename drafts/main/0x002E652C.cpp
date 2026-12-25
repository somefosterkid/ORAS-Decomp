//! 0x002E652C sub_main_002E652C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_001496B4(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_001747D0(...);
extern "C" undefined4 sub_main_002E6C74(...);
extern undefined4 data_00617118;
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
extern "C" s32 sub_main_0016035C(void* mutex);
extern s32 data_0066E33C;
extern "C" undefined4 sub_main_002E652C(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5, undefined4 param_6)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
    s32 var_fp;
  
  uVar3 = data_00617118;
  piStack_34 = param_1;
  uStack_30 = param_2;
  iStack_2c = param_3;
  iStack_28 = param_4;
  sub_main_00160294(data_00617118);
    if (M2C_FIELD(&data_00617118, s32 *, 4) != 0) {
        var_fp = 1;
    } else {
        var_fp = 0;
    }
    sub_main_0016035C(&data_0066E33C);
  if ((iVar1 != 0) || (iVar1 = sub_main_001496B4(), uVar3 = ((undefined4)0xD8A0C7F8), iVar1 != 0)) {
    uVar3 = data_00617118;
    sub_main_00160294(data_00617118);
    iVar2 = *(int *)(iVar2 + 4);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar3);
    if (((iVar2 == 0) && (iVar2 = sub_main_001496B4(), iVar2 == 0)) ||
       ((iVar2 = sub_main_001747D0(&uStack_40), iVar2 < 0 || ((char)uStack_40 == '\0')))) {
      return ((int)0xD8A0C402);
    }
    uVar3 = ((undefined4)0xE0E0C7F6);
    if (((param_1 != (int *)0x0 && param_3 != 0) && (param_4 != 0)) &&
       (uVar3 = ((undefined4)0xE0E0C7F7), *param_1 != 0)) {
      uStack_40 = param_5;
      uStack_3c = param_6;
      uVar3 = sub_main_002E6C74(*param_1,uStack_30,param_3,param_4);
    }
  }
  return uVar3;
}

