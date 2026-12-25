//! 0x00421084 sub_main_00421084
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010EE38(...);
extern "C" uint sub_main_0016037C(...);
extern "C" undefined8 sub_main_001FA5F0(...);
extern "C" uint sub_main_001FA970(...);
extern "C" uint sub_main_001FAD10(undefined4 param_1);
extern "C" uint sub_main_001FAD7C(int *param_1);
extern "C" undefined4 sub_main_001FB1C4(...);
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
extern "C" undefined4 sub_main_00421084(u8 *param_1,undefined4 param_2,Unk_main_vtable_005E1930 *param_3)
{
  bool bVar1;
  s8 iVar2;
  uint uVar3;
  uint uVar4;
  int c;
  int d;
  undefined8 uVar5;
  int aiStack_30 [3];
    s32 sp8;

    M2C_FIELD(&sp8, s32 *, 0) = -1;
    M2C_FIELD(&sp8, s32 *, 4) = 0;
  uVar5 = sub_main_001FA5F0(param_3);
  sub_main_001FB1C4((void *)0x1,(int)((ulonglong)uVar5 >> 0x20),c,d);
  bVar1 = false;
  iVar2 = sub_main_0010EE38(param_1 + 0x40);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x68) + 1;
    *(int *)(param_1 + 0x68) = iVar2;
    bVar1 = 10 < iVar2;
    if (iVar2 < 0xb) {
      armintr_svc25();
      if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x40) < 0) {
        sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x40));
      }
      sub_main_001FAD10(0);
      return 0;
    }
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  do {
    armintr_svc25();
    if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x40) < 0) {
      sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x40));
    }
    uVar3 = sub_main_001FA970(*(Unk_main_vtable_005DAE24 **)(param_1 + 0x58),(uint)uVar5,
                              aiStack_30 + 1);
    uVar4 = uVar3 & 0x80000000;
    if (((int)uVar4 < 0) && (aiStack_30[1] = 0, uVar3 != 0xc8a10c14)) {
      if (uVar3 == 0xc8610c0f) {
        sub_main_001FAD7C(aiStack_30);
      }
      else if (uVar3 != 0xc8a10c0d && uVar3 != 0xc8810fef) {
        if (uVar3 != 0xc8a10c01) {
          uVar4 = 0xf9610c02;
        }
        if (uVar3 != 0xc8a10c01 && uVar3 != uVar4) break;
      }
    }
  } while (0 < aiStack_30[0]);
  if (bVar1) {
    armintr_svc25();
    if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x40) < 0) {
      sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x40));
    }
    sub_main_001FAD10(0);
  }
  return *(undefined4 *)(param_1 + 0x58);
}

