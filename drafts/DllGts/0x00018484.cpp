//@flags: fpreg
//! DllGts:0x00018484 sub_DllGts_00018484
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_00000204(...);
extern "C" int sub_DllGts_00000284(...);
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" int sub_DllGts_000004AC(...);
extern "C" int sub_DllGts_0000070C(...);
extern "C" int sub_DllGts_00000734(...);
extern "C" int * sub_DllGts_0000084C(...);
extern "C" int sub_DllGts_00000854(...);
extern "C" int sub_DllGts_0000085C(...);
extern "C" undefined4 sub_DllGts_00000864(...);
extern "C" int sub_DllGts_0000086C(...);
extern "C" undefined4 sub_DllGts_000008AC(...);
extern "C" undefined4 sub_DllGts_000008C4(...);
extern "C" int sub_DllGts_0000090C(...);
extern "C" int sub_DllGts_00000974(...);
extern "C" int sub_DllGts_0000097C(...);
extern "C" int sub_DllGts_00000984(...);
extern "C" undefined4 sub_DllGts_0000098C(...);
extern "C" undefined4 sub_DllGts_00000994(...);
extern "C" int sub_DllGts_00000A34(...);
extern "C" undefined4 sub_DllGts_0000E210(int param_1,undefined4 param_2);
extern "C" void sub_DllGts_000182C8(int param_1,int param_2,undefined4 param_3);
extern u8 data_DllGts_0001E948[];
extern int data_0001E800;
extern int data_00020934;
extern int data_0001E8E8;
extern int data_0001D994;
extern int data_0001E948;
extern int data_0001D04C;
extern u8 data_DllGts_0001D04C[];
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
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
extern "C" s32 sub_DllGts_0000AA54(u8 *, u8 *, s32);
extern s32 data_DllGts_0001D270;
extern s32 data_DllGts_00020484;
extern "C" int sub_DllGts_00018484(undefined4 param_1,int param_2)
{
  undefined4 param_1_c = param_1;
  int param_2_c = param_2;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = (int *)sub_DllGts_0000084C(param_1_c,param_2_c,0, 0);
  iVar5 = data_00020934;
  iVar2 = data_0001E800;
  *piVar1 = data_00020934;
  piVar1[0x1d] = iVar5 + 0x4c;
  piVar1[0x20] = iVar2;
  piVar1[0x21] = iVar2;
  piVar1[0x22] = iVar2;
  iVar2 = sub_DllGts_00000974(piVar1 + 0x2b);
  iVar4 = iVar2 + -0xac;
  uStack_50 = *(undefined4 *)(data_0001E8E8 + 0x80);
  uStack_4c = *(undefined4 *)(data_0001E8E8 + 0x84);
  uStack_48 = *(undefined4 *)(data_0001E8E8 + 0x88);
  uStack_44 = *(undefined4 *)(data_0001E8E8 + 0x8c);
  uStack_40 = *(undefined4 *)(data_0001E8E8 + 0x90);
  uStack_3c = *(undefined4 *)(data_0001E8E8 + 0x94);
  uStack_38 = *(undefined4 *)(data_0001E8E8 + 0x98);
  uStack_34 = *(undefined4 *)(data_0001E8E8 + 0x9c);
  uStack_30 = *(undefined4 *)(data_0001E8E8 + 0x14C);
  uStack_2c = *(undefined4 *)(data_0001E8E8 + 0xa4);
  uStack_28 = *(undefined4 *)(data_0001E8E8 + 0xa8);
  uStack_24 = *(undefined4 *)(data_0001E8E8 + 0xac);
  uStack_20 = *(undefined4 *)(data_0001E8E8 + 0xb0);
  uStack_1c = *(undefined4 *)(data_0001E8E8 + 0xb4);
  *(undefined1 *)(iVar2 + -0x20) = 0;
  *(undefined4 *)(iVar2 + -0x1c) = 0;
  sub_DllGts_00000854(iVar4,param_2_c,1);
  sub_DllGts_0000085C(iVar4,param_2_c,0,4,data_0001E948,3,data_0001D994,4,0x7a,0,0,8);
  uVar3 = sub_DllGts_000001F4(iVar4);
  sub_DllGts_00000284(uVar3,2,0,1,1);
  uVar3 = sub_DllGts_000001F4(iVar4);
  sub_DllGts_00000284(uVar3,2,1,1,1);
  uVar3 = sub_DllGts_000001F4(iVar4);
  sub_DllGts_00000284(uVar3,3,0,1,1);
  uVar3 = sub_DllGts_000001F4(iVar4);
  sub_DllGts_0000090C(uVar3,1,((int)data_DllGts_0001E948),5);
  *(int *)(iVar2 + -0x34) = param_2_c;
  sub_DllGts_000004AC();
  uVar3 = sub_DllGts_00000864();
  sub_DllGts_000182C8(iVar4,param_2_c,uVar3);
  uVar3 = sub_DllGts_000002A4(iVar4,1);
  sub_DllGts_0000097C(iVar4,param_2_c,uVar3,&uStack_50,2);
  uVar3 = sub_DllGts_000008AC(iVar4);
  sub_DllGts_00000A34(uVar3,0x94,0x60001);
  uVar3 = sub_DllGts_000008AC(iVar4);
  sub_DllGts_00000A34(uVar3,0x98,data_0001D04C);
  sub_DllGts_0000086C(iVar4,iVar2 + -0x38);
  sub_DllGts_00000984(iVar4,1);
  uVar3 = sub_DllGts_000008C4(iVar4);
  uVar3 = sub_DllGts_0000E210(param_2_c,uVar3);
  *(undefined4 *)(iVar2 + 0x14C) = uVar3;
  iVar5 = *(int *)(iVar2 + 0x98);
  sub_DllGts_0000070C(uVar3,1);
  uVar3 = sub_DllGts_000002A4(iVar4,1);
  sub_DllGts_00000734(*(undefined4 *)(iVar2 + 0x14C),uVar3,*(undefined4 *)(data_DllGts_0001D04C + iVar5 * 4)
                     );
  iVar5 = sub_DllGts_00000204(0x28,*(undefined4 *)(param_2_c + 4),1);
  uVar3 = 0;
  if (iVar5 != 0) {
    uVar3 = sub_DllGts_0000098C(8);
    uVar3 = sub_DllGts_00000994(iVar5,uVar3,0x62,*(undefined4 *)(param_2_c + 4),0,5);
  }
  *(undefined4 *)(iVar2 + -0x14) = uVar3;
  return iVar4;
}

