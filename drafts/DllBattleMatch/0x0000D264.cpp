//@flags: fpreg
//! DllBattleMatch:0x0000D264 sub_DllBattleMatch_0000D264
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000094C(...);
extern "C" int sub_DllBattleMatch_000009FC(...);
extern "C" int sub_DllBattleMatch_00000A0C(...);
extern "C" int sub_DllBattleMatch_00000AE4(...);
extern "C" int sub_DllBattleMatch_00000AEC(...);
extern "C" int sub_DllBattleMatch_00000AF4(...);
extern "C" int sub_DllBattleMatch_00000AFC(...);
extern "C" void sub_DllBattleMatch_0000E53C(...);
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
extern s32 data_DllBattleMatch_0000D354;
extern s32 data_DllBattleMatch_0000D358;
extern s32 data_DllBattleMatch_0000D35C;
extern "C" void sub_DllBattleMatch_0000D264(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,uint param_5, uint param_6)
{
  uint uVar1;
  int auStack_23c [133];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  
  sub_DllBattleMatch_00000AE4(auStack_23c);
  sub_DllBattleMatch_00000AEC(auStack_23c,param_4);
  for (; param_5 <= param_6; param_5 = param_5 + 1 & 0xff) {
    uVar1 = param_3[1] - *param_3;
    if (!(param_5 < uVar1)) {
      sub_DllBattleMatch_00000AEC(auStack_23c,((int *)"..."));
    }
    else {
      if (uVar1 <= param_5) {
        sub_DllBattleMatch_00000AF4(9,((int *)""),((int *)""),param_5,uVar1);
      }
      sub_DllBattleMatch_0000094C(auStack_20,3,((int *)"%"),*(undefined1 *)(*param_3 + param_5));
      sub_DllBattleMatch_00000AEC(auStack_23c,auStack_20);
    }
  }
  sub_DllBattleMatch_000009FC(auStack_28,auStack_23c[1]);
    sub_DllBattleMatch_0000E53C(param_1, &auStack_28);
  sub_DllBattleMatch_00000A0C(auStack_28);
  sub_DllBattleMatch_00000AFC(auStack_23c);
  return;
}

