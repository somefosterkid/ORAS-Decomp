//@flags: fpreg
//! 0x0022C428 sub_main_0022C428
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001191FC(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_0017874C(...);
extern "C" undefined4 sub_main_00178C44(void);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" undefined1 * sub_main_00184910(int param_1);
extern "C" void sub_main_002048F8(undefined4 param_1,undefined4 param_2);
extern "C" void sub_main_00204B38(int param_1,uint param_2);
extern "C" void sub_main_00204B60(undefined4 param_1,undefined4 param_2);
extern "C" int sub_main_0024FE50(...);
extern "C" int sub_main_002A1BCC(undefined4 *param_1,int param_2);
extern "C" void sub_main_002AD0B4(...);
extern "C" int sub_main_004AABD0(int param_1);
extern undefined4 data_0022C64C[];
extern int data_0022C650;
extern int data_0022C654;
extern undefined4 data_0022C658[];
extern undefined4 data_0022C660;
extern undefined4 data_0022C664;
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
extern s32 data_0022C65C;
extern s32 data_00598A74;
extern s32 data_005D60B8;
extern s32 data_005D66D0;
extern s32 data_00669ABC;
extern s32 data_0066AB78;
extern "C" int sub_main_0022C428(s32 unused, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4, undefined1 param_5)
{
    s32 temp_r0_6;
  undefined1 param_5_c = param_5;
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_30[3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  
  puVar1 = (undefined4 *)sub_main_00179000(param_1,1,auStack_1c);
  *(undefined4 * *)puVar1 = data_0022C64C;
  iVar2 = sub_main_002A1BCC(puVar1 + 0x1a,param_2);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined1 *)(iVar2 + 0x1c) = 0;
  *(undefined1 *)(iVar2 + 0x85) = 0;
  *(undefined4 *)(iVar2 + 0x20) = param_3;
  iVar2 = sub_main_0017874C(iVar2 + 0x28);
  iVar2 = sub_main_0024FE50(iVar2 + 0x60);
  iVar2 = sub_main_001191FC(iVar2 + 0x1c);
  { int sb4 = iVar2 + 0x8; *(undefined1 *)(sb4 + 0x4) = param_4;
  *(undefined1 *)(sb4 + 0x5) = param_5_c; }
  *(undefined4 *)(iVar2 + 0x10) = 0;
  { int sb0 = iVar2 + 0x10; *(undefined4 *)(sb0 + 0x4) = 0;
  piVar8 = (int *)(sb0 + 0x0);
  *(undefined4 *)(sb0 + 0x8) = 0;
  puVar3 = (undefined1 *)sub_main_00184910(0x20);
  iVar7 = 0x14;
  *piVar8 = (int)puVar3;
  do {
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    iVar7 = iVar7 + -1;
    puVar3 = puVar3 + 1;
  } while (iVar7 != 0);
  *(int *)(sb0 + 0x4) = *piVar8 + 0x14;
  *(int *)(sb0 + 0x8) = *piVar8 + 0x20;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  iVar7 = iVar2 + -0x10c;
  if (*piVar8 != *(int *)(sb0 + 0x4)) {
    *(int *)(sb0 + 0x4) = *piVar8;
  } }
  iVar5 = data_0022C650;
    temp_r0_6 = sub_main_00171F48();
  if (iVar4 == 0) {
    *(int *)(iVar5 + 0xc) = iVar7;
  }
  else {
    *(int *)(*(int *)(iVar5 + 8) + iVar4 * 4) = iVar7;
  }
  for (piVar8 = (int *)**(int **)(iVar2 + -0x94); piVar8 != (int *)*(int *)(iVar2 + -0x94);
      piVar8 = (int *)*piVar8) {
    iVar4 = (int)(piVar8 + 2);
    iVar5 = sub_main_004AABD0(iVar4);
    if (iVar5 == 0) {
      uVar6 = sub_main_00171F48();
      sub_main_001712AC(data_0022C654,1,uVar6);
      uVar6 = sub_main_00178C44();
      sub_main_00204B38(iVar4,uVar6);
    }
    sub_main_00204B60(iVar4,1);
    sub_main_002048F8(iVar4,1);
  }
  uVar6 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(data_0022C654,4,uVar6);
  puVar1 = data_0022C658;
  *(int *)(*(int *)(iVar5 + 0x24) + 0x34) = iVar7;
  uStack_30[0] = data_0022C660;
  *(undefined4 *)(iVar2 + -0xac) = 4;
  *(undefined4 *)(iVar2 + -0xa8) = 0;
  uStack_2c = *puVar1;
  uStack_28 = puVar1[1];
  puStack_24 = ((int *)"");
  sub_main_00178FC0(iVar7,&uStack_30[0]);
  uStack_20 = data_0022C664;
  sub_main_002AD0B4(iVar2,&uStack_20);
  uVar6 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(data_0022C654,4,uVar6);
  *(undefined1 *)(*(int *)(iVar5 + 0x18) + 0x78) = 0;
  *(undefined1 *)(iVar2 + -0xd4) = 1;
  return iVar7;
}

