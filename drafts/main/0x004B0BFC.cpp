//@flags: fpreg
//! 0x004B0BFC sub_main_004B0BFC
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" undefined4 *sub_main_0017F3C8(Unk_main_vtable_005DA894 *);
extern "C" void sub_main_0030182C(void);
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005D4EAC.h"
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
extern "C" s32 sub_main_00102868(...);
extern "C" u8 * sub_main_00184910(u32 size);
extern s32 data_0059DD78;
extern "C" void sub_main_004B0BFC(Unk_main_vtable_005DA894 *param_1,u8 *param_2)
{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  bool bVar10;
  
  puVar2 = sub_main_0017F3C8(param_1);
  iVar3 = puVar2[1];
  iVar9 = (*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)) * 2 + 1;
  bVar10 = iVar3 == 0;
  if (!bVar10) {
    iVar3 = iVar3 + -4;
    bVar10 = iVar3 == 0;
  }
  if (!bVar10) {
    if (*(code **)(iVar3 + -8) == (code *)0x0) {
      sub_main_0030182C();
    }
    else {
      sub_main_0030182C();
    }
  }
  piVar4 = (int *)(iVar9 * 2 + 4);
  _Z12sub_00184910j();
  *piVar4 = iVar9;
  ((int * *)puVar2)[1] = piVar4 + 1;
  *(undefined2 *)(piVar4 + 1) = 0;
  uVar5 = 0;
  if (*(int *)(param_2 + 0x10) != *(int *)(param_2 + 0xc)) {
    do {
      bVar1 = *(byte *)(*(int *)(param_2 + 0xc) + uVar5);
      uVar7 = bVar1 & 0xf;
      bVar1 = bVar1 >> 4;
      if (bVar1 < 10) {
        sVar6 = bVar1 + 0x30;
      }
      else {
        sVar6 = bVar1 + 0x57;
      }
      *(short *)(puVar2[1] + uVar5 * 4) = sVar6;
      uVar8 = uVar7;
      if (uVar7 < 10) {
        uVar8 = uVar7 + 0x30;
      }
      if (9 < uVar7) {
        uVar8 = uVar8 + 0x57;
      }
      *(short *)(puVar2[1] + uVar5 * 4 + 2) = uVar8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)));
  }
  *(undefined2 *)(puVar2[1] + uVar5 * 4) = 0;
  return;
}

