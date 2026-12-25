//! DllBattleMatch:0x000043D8 sub_DllBattleMatch_000043D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int, int);
extern "C" uint sub_DllBattleMatch_000003EC(int);
extern "C" undefined4 sub_DllBattleMatch_000003F4(int, int);
extern "C" int sub_DllBattleMatch_000003FC(int, int, int, int);
extern "C" void sub_DllBattleMatch_0000EE0C(int param_1,undefined4 param_2,int param_3,undefined4 param_4);
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattleMatch/Unk_DllBattleMatch_this_000043D8.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DE89C.h"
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
extern s32 data_DllBattleMatch_0001D1CC;
extern "C" void sub_DllBattleMatch_000043D8(undefined4 param_1,undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
    s32 *temp_r5;
  
  uVar2 = sub_DllBattleMatch_000003EC(param_2);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      uVar3 = sub_DllBattleMatch_000003F4(param_2,uVar4);
      sub_DllBattleMatch_0000EE0C(param_1,uVar4 + 6 & 0xff,uVar4 + 6 & 0xff,uVar3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
    if (6 <= (int)uVar4) goto LAB_000044d0;
  }
  do {
            temp_r5 = &data_DllBattleMatch_0001D1CC + (uVar4 * 0x14);
            sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(param_1), 0, M2C_FIELD(temp_r5, u32 *, 0x78), 0U);
            sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(param_1), 0, M2C_FIELD(temp_r5, u32 *, 0x7C), 0U);
            sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(param_1), 0, M2C_FIELD(temp_r5, u32 *, 0x80), 0U);
            sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(param_1), 0, M2C_FIELD(temp_r5, u32 *, 0x84), 0U);
            sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(param_1), 0, M2C_FIELD(temp_r5, u32 *, 0x88), 0U);
            uVar4 += 1;
  } while ((int)uVar4 < 6);
LAB_000044d0:
  sub_DllBattleMatch_000003FC(param_1,0,0x16e, 0x2E);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar3,0,0x1cc,1);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar3,0,0x1cd,1);
  return;
}

