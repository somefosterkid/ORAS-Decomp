//@flags: O2
//! 0x0023050C sub_main_0023050C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005D52D4[];
extern undefined4 data_005D52F4[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int *sub_main_00163BB8(void);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A3310(int, int *, int *, int);
extern "C" void sub_main_002AC658(undefined1 *, int, int *, int);
extern "C" int sub_main_0056CC5C(undefined1 *);
extern "C" int sub_main_0056CDC4(int *);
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
extern "C" void sub_main_0023050C(undefined4 param_1,undefined4 *param_2,int *param_3,undefined2 *param_4)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_30;
  undefined4 auStack_2c [3];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  
  puStack_48 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)sub_main_002A1348(auStack_40,&puStack_48);
  *(undefined4 * *)puVar1 = data_005D52D4;
  iVar2 = sub_main_0056CC5C(auStack_40);
  iVar4 = ((int)0x80060004);
  if (iVar2 != 0) {
    iVar3 = sub_main_0056CC5C(auStack_40);
    if (iVar3 != 0) {
      iVar2 = iStack_3c;
    } else {
      iVar2 = 0;
    }
    if ((~*(ushort *)(iVar2 + 0x30) & 1) == 0) {
      iVar2 = sub_main_0056CC5C(auStack_40);
      auStack_2c[0] = 0;
      iStack_30 = *param_3;
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = iStack_3c;
      }
      iStack_44 = *param_3;
      puStack_48 = auStack_2c;
      iVar2 = sub_main_002A3310(iVar4,&iStack_44,&iStack_30,1);
      iVar4 = ((int)0x80010006);
      if (iVar2 != 0) goto LAB_00230474;
    }
  }
  puStack_48 = (undefined4 *)*param_3;
  puVar1 = (undefined4 *)sub_main_002A1348(&iStack_30,&puStack_48);
  iVar2 = sub_main_0056CDC4(&iStack_30);
  if (iVar2 != 0) {
    puStack_48 = (undefined4 *)((u32)(((u16)((ulonglong)(puStack_48) >> 16))) << 16 | (u32)(u16)(*param_4));
    iVar2 = sub_main_0018490C(0x40);
    if (iVar2 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)sub_main_00163BB8();
    }
    auStack_1c[0] = 0;
    auStack_20[0] = 8;
    sub_main_001797E4(piVar6,auStack_1c,1);
    sub_main_001797E4(piVar6,auStack_20,1);
    sub_main_001797E4(piVar6,&puStack_48,2);
    iStack_44 = iVar4;
    sub_main_001797E4(piVar6,&iStack_44,4);
    iVar4 = sub_main_0056CDC4(&iStack_30);
    uVar5 = auStack_2c[0];
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    sub_main_002AC658(auStack_20,uVar5,piVar6,1);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))(piVar6);
    }
  }
  _ZN22Unk_main_Base_002A146CD1Ev(&iStack_30);
LAB_00230474:
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
  return;
}

