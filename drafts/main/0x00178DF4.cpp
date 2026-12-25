//@flags: O2
//! 0x00178DF4 sub_main_00178DF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005ABCE8[];
extern u8 data_005D66D0[];
extern undefined4 data_005D91BC[];
extern "C" int sub_main_00170D2C(u8 *);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_001739EC(int, int, int);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017874C(undefined4 *);
extern "C" void sub_main_00178FC0(int, undefined4 *);
extern "C" undefined4 *sub_main_00179000(int, int, undefined1 *);
extern "C" void sub_main_0017ECCC(int, int, int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018490C(u32 size);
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
extern "C" undefined4 sub_main_00178DF4(u8 *param_1,u8 *param_2,u8 *param_3)
{
    s32 var_r0;
  u8 *param_2_c = param_2;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  piVar1 = *(int **)(param_1 + 0x98);
  uVar8 = 0;
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0x22) != '\x05') {
      return 0;
    }
    puVar7 = (uint *)(piVar1 + 1);
    do {
      uVar6 = *puVar7 - 1;
      bVar10 = (bool)((void)(puVar7), 1);
    } while (!bVar10);
    *puVar7 = uVar6;
    bVar10 = uVar6 == 0;
    if (bVar10) {
      uVar6 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar10 && uVar6 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  iVar2 = sub_main_00170D2C(param_2_c);
  uVar9 = 0;
  if (iVar2 != 0) {
    if (!(*(int *)(param_1 + 0x78) == 0)) {
      iVar2 = sub_main_0018490C(0xd8);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(param_2_c + 0x44);
        puVar3 = (undefined4 *)sub_main_00179000(iVar2,2,auStack_2c);
        *(undefined4 * *)puVar3 = data_005D91BC;
        iVar4 = sub_main_0017874C(puVar3 + 0x1e);
        iVar2 = iVar4 + -0x78;
        *(undefined4 *)(iVar4 + -0x18) = 0x1000;
        *(undefined4 *)(iVar4 + -0x14) = 0;
        *(undefined4 *)(iVar4 + -0x10) = uVar9;
        *(u8 * *)(iVar4 + -0xc) = param_1;
        *(u8 * *)(iVar4 + -8) = param_3;
        *(undefined4 *)(iVar4 + -4) = 0;
        iVar4 = 0;
        if (param_3 != 0) {
          iVar4 = *(int *)(param_3 + 0x2c);
        }
        if (param_3 != 0 && iVar4 != 0) {
          iVar5 = sub_main_0017F058();
          sub_main_0017ECCC(*(undefined4 *)(iVar5 + 0x10),iVar4,0);
        }
        uStack_24 = *(undefined4 *)(((int)data_005ABCE8) + -0x2a8);
        uStack_20 = *(undefined4 *)(((int)data_005ABCE8) + -0x2a4);
        iStack_1c = ((int)data_005ABCE8);
        uStack_28 = ((undefined4)data_005D66D0);
        sub_main_00178FC0(iVar2,&uStack_28);
      }
      piVar1 = (int *)(iVar2 + 4);
      *(int *)(param_1 + 0x98) = iVar2;
      do {
        bVar10 = (bool)((void)(piVar1), 1);
      } while (!bVar10);
      *piVar1 = *piVar1 + 1;
      iVar2 = sub_main_0017F058();
      if (iVar2 != 0) {
        uVar8 = *(undefined4 *)(iVar2 + 0xc);
      }
      sub_main_001739EC(uVar8,*(undefined4 *)(param_1 + 0x98),0);
    }
    else {
      uStack_20 = ((undefined4)0x10001);
      puVar3 = (undefined4 *)sub_main_00173464(auStack_2c,&uStack_20);
      sub_main_00178584(param_2_c,2,*puVar3,puVar3[1],puVar3[2],1);
    }
            var_r0 = 1;
  }
  return uVar9;
}

