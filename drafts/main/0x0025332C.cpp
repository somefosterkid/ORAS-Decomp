//! 0x0025332C sub_main_0025332C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00173254(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_00185DB8(...);
extern "C" undefined4 * sub_main_002A2294(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern "C" int sub_main_002A239C(...);
extern "C" undefined4 sub_main_002FF220(...);
struct Unk_StreamBuf;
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
extern "C" void sub_main_0025332C(undefined4 param_1,int *param_2,undefined4 param_3,uint param_4)
{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_78 [12];
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_38 [32];
  
  sub_main_00173254(auStack_38);
  uVar1 = sub_main_002FF220(param_3);
  sub_main_001797F0(auStack_38,param_3,uVar1,0xffffffff);
  sub_main_002A2294(auStack_78,auStack_38);
  uVar2 = 0;
  sub_main_002A2294(auStack_78,auStack_38);
  uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
  sub_main_002A2318(auStack_58,uVar1);
  if (param_4 != 0) {
    do {
      uStack_40 = 0;
      uStack_48 = 0;
      (**(code **)(*param_2 + 8))(param_2,auStack_78,auStack_58);
      sub_main_002A239C(auStack_78,auStack_58);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_4);
  }
  sub_main_00185DB8(param_1,iStack_60 + iStack_6c,uStack_68);
  sub_main_0017328C(auStack_58);
  sub_main_0017328C(auStack_78);
  sub_main_0017328C(auStack_38);
  return;
}

