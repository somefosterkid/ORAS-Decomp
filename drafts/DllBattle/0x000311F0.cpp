//@flags: fpreg
//! DllBattle:0x000311F0 sub_DllBattle_000311F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000820(...);
extern "C" int sub_DllBattle_00000BF0(...);
extern "C" int sub_DllBattle_00000BF8(...);
extern "C" int sub_DllBattle_00000C00(...);
extern "C" uint sub_DllBattle_00000C08(...);
extern "C" int sub_DllBattle_00000C10(...);
extern "C" byte sub_DllBattle_00000C18(...);
extern "C" uint sub_DllBattle_00000C20(...);
extern "C" uint sub_DllBattle_00077DCC(int param_1,undefined4 *param_2);
extern "C" byte sub_DllBattle_0007A934(undefined4 *);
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
extern "C" s32 sub_main_001532D8(s32);
extern "C" s32 sub_main_003B2F34(...);
extern "C" s32 sub_main_003B30B0(...);
extern "C" void sub_DllBattle_000311F0(undefined4 param_1,u8 *param_2,u8 *param_3,undefined4 param_4,undefined4 param_5, int param_6)
{
  byte bVar1;
  undefined2 uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  
  uVar12 = 0;
  bVar1 = *(byte *)(param_3 + 0x18);
  if (bVar1 != 0) {
    do {
      if (*(int *)(param_6 + uVar12 * 0x14) != 0) {
        uVar11 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x7c);
        if ((uVar12 & 0xff) < (uint)*(byte *)(param_3 + 0x18)) {
          puVar13 = *(undefined4 **)(param_3 + (uVar12 & 0xff) * 4);
        }
        else {
          puVar13 = (undefined4 *)0x0;
        }
        uVar10 = *puVar13;
        iVar5 = sub_DllBattle_00000820(uVar11,uVar10);
        if (iVar5 == 0) {
          iVar6 = sub_DllBattle_00000BF0(uVar10);
          iVar7 = sub_DllBattle_00000BF8(uVar11);
          iVar5 = iVar7;
          if (iVar6 != iVar7) {
            iVar5 = 0x1B33U;
          }
          if (iVar6 == iVar7) {
            iVar5 = 0x1800;
          }
          uVar8 = *(int *)(param_6 + uVar12 * 0x14) * iVar5;
          uVar9 = uVar8 >> 4;
          if (0x800 < (uVar8 & 0xfff)) {
            uVar9 = uVar9 + 1;
          }
          *(uint *)(param_6 + uVar12 * 0x14) = uVar9;
          *(undefined1 *)(param_6 + uVar12 * 0x14 + 0x10) = 1;
        }
        if (*(short *)((int)puVar13 + 0x12) == 0xe7) {
          uVar8 = *(uint *)(param_6 + uVar12 * 0x14);
          uVar9 = uVar8 * 0x1800 >> 4;
          if (0x800 < (uVar8 & 1) * 0x800) {
            uVar9 = uVar9 + 1;
          }
          *(uint *)(param_6 + uVar12 * 0x14) = uVar9;
          *(undefined1 *)(param_6 + uVar12 * 0x14 + 0x10) = 1;
        }
        uVar2 = *(undefined2 *)(puVar13 + 3);
        bVar3 = sub_DllBattle_0007A934(puVar13);
        sub_DllBattle_00000C00(uVar2);
        uVar9 = sub_DllBattle_00000C08();
        uVar8 = 0;
        if (uVar9 != 0) {
          do {
            iVar5 = sub_DllBattle_00000C10(uVar8 & 0xff);
            if ((iVar5 == 4) && (bVar4 = sub_DllBattle_00000C18(uVar8 & 0xff), bVar4 <= bVar3)) {
              uVar8 = *(int *)(param_6 + uVar12 * 0x14) * 0x1333U;
              uVar9 = uVar8 >> 0xc;
              if (0x800 < (uVar8 & 0xfff)) {
                uVar9 = uVar9 + 1;
              }
              *(uint *)(param_6 + uVar12 * 0x14) = uVar9;
              *(undefined1 *)(param_6 + uVar12 * 0x14 + 0x10) = 1;
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar9);
        }
        uVar9 = sub_DllBattle_00077DCC(*(undefined4 *)(param_2 + 4),puVar13);
        if (0x31 < uVar9) {
          *(uint *)(param_6 + uVar12 * 0x14) =
               (uint)((ulonglong)(uint)(*(int *)(param_6 + uVar12 * 0x14) * 0xc) *
                      (ulonglong)0xCCCCCCCDU >> 0x23);
          *(undefined1 *)(param_6 + uVar12 * 0x14 + 0x10) = 1;
        }
        uVar9 = *(uint *)(param_6 + uVar12 * 0x14);
        if (*(int *)(*(int *)(*(int *)(param_2 + 4) + 0x10) + 0xb8) != 0) {
          uVar9 = sub_DllBattle_00000C20();
        }
        if (*(uint *)(param_6 + uVar12 * 0x14) < uVar9) {
          *(uint *)(param_6 + uVar12 * 0x14) = uVar9;
          *(undefined1 *)(param_6 + uVar12 * 0x14 + 0x10) = 1;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < bVar1);
  }
  return;
}

