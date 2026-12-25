//! DllBattleVideoPlayer:0x0000C2B8 sub_DllBattleVideoPlayer_0000C2B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000220(...);
extern "C" int sub_DllBattleVideoPlayer_00000248(...);
extern "C" int sub_DllBattleVideoPlayer_00000810(...);
extern "C" int sub_DllBattleVideoPlayer_00000818(...);
extern "C" int sub_DllBattleVideoPlayer_00000820(...);
extern "C" void sub_DllBattleVideoPlayer_000019F4(int param_1);
extern undefined4 data_0000C388;
extern undefined4 data_0000C38C;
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
extern "C" s32 sub_DllPCMenu_000015E4(u8 *);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000C2B8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
    s32 sp0;
  
  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = sub_DllBattleVideoPlayer_00000248(0x24,*(undefined4 *)(param_1 + 8));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = sub_DllBattleVideoPlayer_00000810
                        (iVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x70) = uVar2;
  }
  if (*(int *)(param_1 + 0x4f8) == 0) {
    sub_DllBattleVideoPlayer_000019F4(param_1);
  }
  piVar3 = *(int **)(param_1 + 0x4f8);
  uStack_10 = 1;
  sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar3 + 8),1,1,1);
  piVar3[9] = 0;
  uStack_20 = ((undefined4)0x0);
  uStack_1c = ((undefined4)0x0);
  uStack_18 = ((undefined4)0x0);
  uStack_14 = ((undefined4)0x3F800000);
    sub_DllBattleVideoPlayer_00000818(2, &sp0);
  sub_DllBattleVideoPlayer_00000820(2,8);
  *(undefined4 *)(param_1 + 0x28) = 3;
  return 2;
}

