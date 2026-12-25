//@flags: O2
//! 0x0028C4C8 sub_main_0028C4C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00597540[];
extern u8 data_005976EC[];
extern u8 data_005978B4[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern u8 data_005F6788[];
extern u8 data_00669124[];
extern "C" void sub_main_00147190(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_00177E80(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F424(...);
extern "C" int sub_main_002A4274(...);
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
extern "C" void sub_main_0028C4C8(undefined4 *param_1,u8 *param_2,undefined4 param_3,int param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
    s32 spC;
    s8 sp24;
    s32 *sp38;
  u8 *param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_70 [3];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  
  iVar2 = sub_main_0017F058();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_70,iVar3 + 0x58);
  *(undefined4 *)(param_2_c + 0x68) = param_3;
  *(int *)(param_2_c + 0x6c) = param_4;
  sub_main_0017F424(param_2_c + 0x70,param_5);
  uVar1 = ((undefined4)data_005976EC);
  *(undefined4 *)(param_2_c + 0x78) = param_7;
  sub_main_00179A00(param_6,uVar1);
  uVar1 = ((undefined4)data_005DAC48);
  uStack_48 = ((undefined4)data_005D66D0);
  iVar2 = ((int)data_00597540);
  if ((*(int *)(data_005F6788 + 0x14) == param_4) &&
     (iVar3 = sub_main_00177E80(((int)data_00669124),((int)data_00597540) + 0x1dc,0x40), iVar3 != 0)) {
    sub_main_002A4274(*(undefined4 *)(param_2_c + 0x78),((int)data_00669124));
    iStack_2c = iVar2 + 0x374;
    uStack_34 = *(undefined4 *)(iVar2 + 0x8c);
    uStack_30 = *(undefined4 *)(iVar2 + 0x90);
    uStack_38 = uStack_48;
        sub_main_00178FC0(param_2, &sp38);
    auStack_28[0] = 1;
    sub_main_00147190(&uStack_58,auStack_28);
    auStack_70[0] = uVar1;
    sub_main_0017363C(auStack_70);
    *param_1 = uStack_58;
    param_1[1] = uStack_54;
    param_1[2] = uStack_50;
    return;
  }
  uStack_44 = *(undefined4 *)(iVar2 + 0x94);
  uStack_40 = *(undefined4 *)(iVar2 + 0x98);
  uStack_3c = ((undefined4)data_005978B4);
  sub_main_00178FC0(param_2_c,&uStack_48);
  auStack_4c[0] = 1;
    sub_main_00147190(&spC, &sp24);
  auStack_70[0] = uVar1;
  sub_main_0017363C(auStack_70);
  *param_1 = uStack_64;
  param_1[1] = uStack_60;
  param_1[2] = uStack_5c;
  return;
}

