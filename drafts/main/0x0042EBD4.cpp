//! 0x0042EBD4 sub_main_0042EBD4
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int *data_0062F7E0;
extern "C" undefined8 sub_main_001242E0(int);
extern "C" undefined8 sub_main_00131A88(...);
extern "C" void sub_main_00133218(...);
extern "C" undefined8 sub_main_0013EB2C(...);
extern "C" void sub_main_0014E3E4(int);
extern "C" int sub_main_0015F2BC(void);
extern "C" void sub_main_002C8510(int);
extern "C" int sub_main_002C86C0(int, undefined4 *, int, int);
extern "C" undefined4 sub_main_002C87A0(int, int, int);
extern "C" int sub_main_002C8950(int, int);
extern "C" undefined4 sub_main_002CC468(undefined4 *, int, undefined4 *, int);
extern "C" undefined4 *sub_main_002CC50C(undefined4 *);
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
extern "C" s32 sub_00126174(s32 *);
extern "C" s32 sub_main_003A810C(int, int);
extern "C" void sub_main_0042EBD4(int param_1)
{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined4 auStack_130 [2];
  undefined8 uStack_128;
  undefined4 auStack_24 [2];
  
  piVar2 = data_0062F7E0;
  if (*data_0062F7E0 != 0) {
    while (*(int *)(*piVar2 + 4) != 0) {
      sub_main_00133218(((int)0xF4240),0);
    }
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  uVar5 = *(uint *)(param_1 + 0x850);
  uVar10 = ((ulonglong)(uVar5) << 32 | (ulonglong)(u32)(*(int *)(param_1 + 0x84c)));
  if (*(int *)(param_1 + 0x84c) == 0) {
    iVar7 = param_1 + 0x820;
  }
  else {
    iVar7 = param_1 + 0x834;
  }
  iVar8 = param_1 + 0x854;
  *(uint *)(param_1 + 0x850) = uVar5 + 1;
  if (uVar5 < 0x10) {
    uVar10 = sub_main_001242E0(iVar8);
    if ((int)uVar10 == 0) goto LAB_0042eaac;
  }
  armintr_svc40();
  uStack_128 = sub_main_00131A88((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),((int)0xBAD34AEE),3);
  auStack_130[0] = 0x12;
  uVar10 = sub_main_0013EB2C(&uStack_128,(int)((ulonglong)uStack_128 >> 0x20),((int)0xD7B634DB),
                             ((int)0x431BDE82));
  uVar5 = *(uint *)(param_1 + 0x860);
  iVar6 = *(int *)(param_1 + 0x864);
  bVar9 = (uint)uVar10 - uVar5 <= ((int)0xEA60);
  iVar3 = sub_main_001242E0(iVar8);
  if (iVar3 == 0) {
    iVar3 = sub_main_0015F2BC();
    if ((iVar3 == 0) ||
       ((uint)bVar9 <= -((int)((ulonglong)uVar10 >> 0x20) - (iVar6 + (uint)((uint)uVar10 < uVar5))))
       ) goto LAB_0042ea88;
  }
  else {
LAB_0042ea88:
    sub_main_002C8510(iVar7);
    iVar8 = sub_main_001242E0(iVar8);
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 0x30) = ((int)0xD840F829);
    }
  }
  *(undefined4 *)(param_1 + 0x850) = 0;
LAB_0042eaac:
  uVar4 = sub_main_002C87A0(iVar7,0,0);
  switch(uVar4) {
  case 2:
  case 3:
  case 4:
  case 8:
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x2c) = 1;
    sub_main_0014E3E4(param_1);
    break;
  case 7:
    iVar8 = sub_main_002C8950(iVar7,0);
    *(char *)(param_1 + 0x848) = (char)iVar8;
    if (iVar8 == 0x71) {
      sub_main_002CC50C(auStack_130);
      iVar7 = sub_main_002C86C0(iVar7,auStack_130,0,0x80);
      if (-1 < iVar7) {
        sub_main_002CC468(auStack_130,0x31,auStack_24,4);
        *(undefined4 *)(param_1 + 0x30) = auStack_24[0];
      }
    }
  default:
    sub_main_0014E3E4(param_1);
  }
  if (*piVar2 != 0) {
    while (*(int *)(*piVar2 + 4) != 0) {
      sub_main_00133218(((int)0xF4240),0);
    }
  }
  uVar1 = (ulonglong)((ulonglong)0xE12FFF1E000F4240ULL) * 0x10;
  uVar5 = (uint)(uVar1 >> 0x20);
  if (uVar5 < ((uint)uVar1 < ((int)0x3477))) {
    iVar7 = (int)((ulonglong)((int)0x44A2FA85) * (uVar1 & 0xffffffff) >> 0x20) + ((int)0x44A2FA85) * uVar5;
    do {
      iVar8 = iVar7 + -2;
      bVar9 = 1 < iVar7;
      iVar7 = iVar8;
    } while (iVar8 != 0 && bVar9);
    return;
  }
    sub_main_003A810C(0x10, 0);
}

