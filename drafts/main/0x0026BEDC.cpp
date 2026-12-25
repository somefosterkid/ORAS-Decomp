//! 0x0026BEDC sub_main_0026BEDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0026C1DC(...);
extern "C" uint * sub_main_0056FC74(...);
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
extern "C" int sub_main_0026BEDC(int *param_1)
{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
    s32 sp8;
  
  puVar2 = (uint *)*param_1;
  puVar8 = (uint *)param_1[1];
  if (puVar2 != puVar8) {
        bVar1 = puVar2;
    { puVar5 = puVar2; for (;;) { if (puVar8 == puVar5) break; 
      uVar6 = *puVar5;
      if ((uVar6 & 3) != 0) {
        return 0;
      }
      if (uVar6 == 0) {
        return 0;
      }
      if (0x554 < uVar6) {
        return 0;
      }
      if (puVar5[1] == 0) {
        return 0;
      }
      if (uVar6 == 0x554) {
        bVar1 = true;
      }
      puVar5 = puVar5 + 2; } }
    if (!bVar1) {
      return 0;
    }
  }
  iVar7 = 0;
  { ; for (;;) { if (puVar8 == puVar2) break; 
    iVar7 = (*puVar2 + 0xb & 0xfffffffc) * puVar2[1] + iVar7;
    puVar2 = puVar2 + 2; } }
  if (iVar7 != 0) {
    piStack_20 = (int *)0x0;
    piStack_1c = (int *)0x0;
    uStack_18 = 0;
    sub_main_0026C1DC(&piStack_20, param_1, 0);
        sp8 = 0;
    { piVar3 = piStack_20; for (;;) { if (piStack_1c == piVar3) break; 
      iVar4 = (*piVar3 + 0xbU & 0xfffffffc) * piVar3[1] + iVar4;
      piVar3 = piVar3 + 2; } }
    iVar7 = iVar7 + iVar4;
    sub_main_0056FC74(&piStack_20);
  }
  return iVar7;
}

