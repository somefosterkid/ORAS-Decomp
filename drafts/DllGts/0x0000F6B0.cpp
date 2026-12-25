//! DllGts:0x0000F6B0 sub_DllGts_0000F6B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000204(...);
extern "C" int * sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_000004E4(...);
extern "C" int sub_DllGts_0000075C(...);
extern "C" undefined2 sub_DllGts_00000774(...);
extern "C" uint sub_DllGts_0000078C(...);
extern "C" int sub_DllGts_00000794(...);
extern "C" undefined2 sub_DllGts_00000A54(...);
extern "C" undefined1 sub_DllGts_00000A64(...);
extern "C" undefined2 sub_DllGts_00000A84(...);
extern "C" undefined1 sub_DllGts_00000B6C(...);
extern "C" int sub_DllGts_00000B74(...);
extern "C" undefined4 sub_DllGts_00000B7C(...);
extern "C" int sub_DllGts_00000B84(...);
extern "C" int sub_DllGts_00000B8C(...);
extern "C" uint sub_DllGts_00000B94(...);
extern "C" int sub_DllGts_00000B9C(...);
extern "C" undefined1 sub_DllGts_00000BA4(...);
extern "C" undefined1 sub_DllGts_00000BAC(...);
extern "C" undefined4 sub_DllGts_00000BB4(...);
extern "C" undefined2 sub_DllGts_00000BBC(...);
extern "C" int sub_DllGts_00000BC4(...);
extern "C" undefined4 sub_DllGts_00000BCC(...);
extern "C" undefined1 sub_DllGts_00000BD4(...);
extern "C" undefined8 sub_DllGts_00000BDC(...);
extern "C" undefined4 sub_DllGts_00000BE4(...);
extern "C" int * sub_DllGts_00010C48(int param_1,undefined4 param_2,undefined4 param_3,uint param_4, undefined4 param_5);
extern u8 data_0000FA60[];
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
extern s32 data_DllGts_0001EBA0;
extern "C" void sub_DllGts_0000F6B0(int param_1,int param_2,int param_3,undefined2 *param_4,int *param_5)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  sub_DllGts_000004E4(param_4,0xa0);
  uVar5 = *(undefined2 *)(param_3 + 0xc);
  uVar3 = *(undefined1 *)(param_3 + 0xe);
  uVar1 = *(undefined1 *)(param_3 + 0xf);
  piVar9 = param_5;
  if (param_5 == (int *)0x0) {
    piVar9 = (int *)sub_DllGts_00010C48(param_1 + 0x2c,*(undefined4 *)(*(int *)(param_1 + 0x10) + 8)
                                        ,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),
                                        *(undefined1 *)(param_3 + 0x10),
                                        *(undefined1 *)(param_3 + 0x11));
  }
  uVar4 = sub_DllGts_00000774(piVar9);
  *param_4 = uVar4;
  uVar6 = sub_DllGts_0000078C(piVar9);
  if (2 < uVar6) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  *(char *)(param_4 + 1) = (char)*(undefined4 *)(data_0000FA60 + uVar6 * 4);
  iVar7 = sub_DllGts_00000794(piVar9);
  uVar2 = 0;
  if (iVar7 != 0) {
    if (iVar7 - 1U < 10) {
      uVar2 = 1;
    }
    else if (iVar7 - 0xbU < 10) {
      uVar2 = 2;
    }
    else if (iVar7 - 0x15U < 10) {
      uVar2 = 3;
    }
    else if (iVar7 - 0x1fU < 10) {
        piVar10 = 0;
    }
    else if (iVar7 - 0x29U < 10) {
      uVar2 = 5;
    }
    else if (iVar7 - 0x33U < 10) {
      uVar2 = 6;
    }
    else if (iVar7 - 0x3dU < 10) {
      uVar2 = 7;
    }
    else if (iVar7 - 0x47U < 10) {
      uVar2 = 8;
    }
    else if (iVar7 - 0x51U < 10) {
      uVar2 = 9;
    }
    else if (iVar7 - 0x5bU < 10) {
      uVar2 = 10;
    }
    else {
      sub_DllGts_000001FC(0, 0, 0);
      uVar2 = 0;
    }
  }
  *(undefined1 *)((int)param_4 + 3) = uVar2;
  uVar2 = sub_DllGts_00000B6C(piVar9);
  *(undefined1 *)(param_4 + 5) = uVar2;
  *(undefined1 *)(param_4 + 3) = uVar3;
  *(undefined1 *)((int)param_4 + 7) = uVar1;
  uVar3 = sub_DllGts_00000794(piVar9);
  *(undefined1 *)((int)param_4 + 0xb) = uVar3;
  param_4[2] = uVar5;
  iVar7 = sub_DllGts_00000204(0x10,*(undefined4 *)(param_1 + 0x30),1);
  if (iVar7 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)sub_DllGts_0000020C(iVar7,0xd,*(undefined4 *)(param_1 + 0x30));
  }
  { undefined4 sb0 = param_2 + 0xC; sub_DllGts_00000B74(*(undefined4 *)(sb0 + 0x14),piVar10);
  uVar8 = sub_DllGts_00000B7C(piVar10);
  sub_DllGts_00000B84(piVar10,param_4 + 0x22,uVar8);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))(piVar10);
  }
  iVar7 = sub_DllGts_00000B8C(param_4[2],0);
  *(bool *)(param_4 + 4) = iVar7 == 0;
  uVar6 = sub_DllGts_00000B94(*(undefined4 *)(sb0 + 0x14));
  if (2 < uVar6) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  param_4[0x19] = (short)*(undefined4 *)(data_0000FA60 + uVar6 * 4);
  sub_DllGts_00000B9C(piVar9,param_4 + 6,0xd);
  iVar7 = sub_DllGts_00000204(0x10,*(undefined4 *)(param_1 + 0x30),1);
  if (iVar7 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)sub_DllGts_0000020C(iVar7,0x11,*(undefined4 *)(param_1 + 0x30));
  }
  sub_DllGts_0000075C(*(undefined4 *)(sb0 + 0x4),piVar10);
  uVar8 = sub_DllGts_00000B7C(piVar10);
  sub_DllGts_00000B84(piVar10,param_4 + 0x2f,uVar8);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))(piVar10);
  }
  uVar5 = sub_DllGts_00000A54(piVar9);
  uVar3 = sub_DllGts_00000BA4(piVar9);
  *(undefined1 *)(param_4 + 0x14) = uVar3;
  uVar3 = sub_DllGts_00000BAC(piVar9);
  *(undefined1 *)((int)param_4 + 0x29) = uVar3;
  uVar8 = sub_DllGts_00000BB4(piVar9);
  *(undefined4 *)(param_4 + 0x16) = uVar8;
  uVar5 = sub_DllGts_00000A84(*(undefined4 *)(sb0 + 0x14));
  param_4[0x1a] = uVar5;
  uVar5 = sub_DllGts_00000BBC(*(undefined4 *)(sb0 + 0x14));
  param_4[0x1b] = uVar5;
  sub_DllGts_00000BC4(*(undefined4 *)(sb0 + 0x14),param_4 + 0x40);
  uVar8 = sub_DllGts_00000BCC(*(undefined4 *)(sb0 + 0x14));
  *(undefined4 *)(param_4 + 0x4c) = uVar8;
  uVar3 = sub_DllGts_00000BD4(*(undefined4 *)(sb0 + 0x14));
  *(undefined1 *)(param_4 + 0x18) = uVar3;
  uVar3 = sub_DllGts_00000A64(piVar9);
  *(undefined1 *)((int)param_4 + 0x31) = uVar3;
  uVar11 = sub_DllGts_00000BDC(*(undefined4 *)(sb0 + 0x14));
  *(undefined8 *)(param_4 + 0x1c) = uVar11;
  uVar8 = sub_DllGts_00000BE4(*(undefined4 *)(sb0 + 0x14)); }
  *(undefined4 *)(param_4 + 0x20) = uVar8;
  *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_1 + 0x540);
  *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_1 + 0x544);
  if ((param_5 == (int *)0x0) && (piVar9 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0000fa30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar9 + 8))(piVar9);
    return;
  }
  return;
}

