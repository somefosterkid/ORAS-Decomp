//@flags: fpreg
//! 0x0012A5B0 sub_main_0012A5B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00123FA8(int *, int, int);
extern "C" int sub_main_0012403C(...);
extern "C" void sub_main_00125140(int, int);
extern "C" void sub_main_00126C98(void);
extern "C" void sub_main_00126CC8(...);
extern "C" void sub_main_00126DA8(...);
extern "C" int sub_main_00126FDC(...);
extern "C" void sub_main_001270C4(...);
extern "C" void sub_main_0013140C(...);
extern "C" int sub_main_00132C40(int *, int *, int, int);
extern "C" int sub_main_00134F20(int, int);
extern "C" int sub_main_0013E878(int *, int *);
extern "C" undefined8 sub_main_00146078(void);
extern "C" uint sub_main_0016037C(void);
extern "C" int sub_main_0017E28C(...);
extern int data_0012A87C;
extern int data_0012A880;
extern int data_005A4300;
extern int * data_0012A888;
extern u32 data_00617280[];
extern int data_0012A890;
extern int data_0012A894;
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
extern s32 data_005A4218;
extern s32 data_006173F0;
extern s32 data_0066F04C;
extern s32 data_0066F9D4;
extern "C" void sub_main_0012A5B0(void)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(data_0012A87C + 5) != '\0') {
    return;
  }
  sub_main_00126C98();
  iVar4 = sub_main_00126FDC(data_0012A880,0);
  piVar3 = data_0012A888;
  iVar2 = data_005A4300;
  piVar1 = data_0012A888;
  do {
    data_0012A888 = piVar1;
    if (iVar4 == 0) {
      sub_main_00126CC8(data_0012A880);
    sub_main_001270C4(&data_0066F04C + 0x2E4, &data_0066F04C, 0, 0);
      sub_main_0013140C(data_0012A890);
      iVar8 = data_0012A87C;
      *(undefined1 *)(data_0012A87C + 5) = 1;
      *(undefined4 *)(iVar8 + 0x44) = 0;
      return;
    }
    iVar5 = (**(code **)(*piVar1 + 0x28))(piVar1);
    if (iVar5 != 0) {
      (**(code **)(*piVar1 + 0xc))(piVar1);
    }
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    uVar6 = sub_main_00123FA8(piVar1 + 4,iVar4,1);
    iVar4 = sub_main_0017E28C(&iStack_30,*(undefined4 *)(iVar2 + 0x18));
    if (iVar4 < 0) {
      sub_main_0016037C();
    }
    iVar4 = iStack_30;
    iVar5 = sub_main_0017E28C(&iStack_30,*data_00617280);
    if (iVar5 < 0) {
      sub_main_0016037C();
    }
    if (iStack_30 == iVar4) {
      (**(code **)(*piVar1 + 0x24))(piVar1,*(undefined4 *)(data_0012A87C + 0x58));
    }
    if ((uVar6 & 0x80000000) == 0) {
      piVar1[9] = 1;
    }
    else if ((int)uVar6 < 0) {
      sub_main_00125140(uVar6,0x12a538);
    }
    piVar1 = data_0012A888;
    iVar4 = (**(code **)(*data_0012A888 + 0x28))(data_0012A888);
    if (iVar4 != 0) {
      iStack_30 = 0;
      uStack_2c = 0;
      iVar4 = sub_main_0013E878(piVar1 + 4,&iStack_30);
      if ((iVar4 < 0) && (iVar4 < 0)) {
        sub_main_00125140(iVar4,0x12a584);
      }
    }
    piVar1 = data_0012A888;
    iVar4 = (**(code **)(*data_0012A888 + 0x28))(data_0012A888);
    if (iVar4 == 0) {
LAB_0012a5d8:
      iVar4 = 0;
    }
    else {
      iStack_30 = 0;
      uStack_2c = 0;
      uVar6 = sub_main_0013E878(piVar1 + 4,&iStack_30);
      iVar4 = iStack_30;
      if ((uVar6 & 0x80000000) != 0) {
        if ((int)uVar6 < 0) {
          sub_main_00125140(uVar6,0x12a5d4);
        }
        goto LAB_0012a5d8;
      }
    }
    iVar7 = sub_main_00134F20(iVar4,0x80);
    piVar1 = data_0012A888;
    iVar5 = data_0012A87C;
    if (iVar7 == 0) {
      do {
        do {
        } while (*(code **)(iVar5 + 0x6c) == (code *)0x0);
        (**(code **)(iVar5 + 0x6c))(data_0012A894);
      } while( true );
    }
    iVar5 = (**(code **)(*data_0012A888 + 0x28))(data_0012A888);
    if (iVar5 != 0) {
      iStack_30 = 0;
      iVar5 = sub_main_00132C40(piVar1 + 4,&iStack_30,iVar7,iVar4);
      if ((iVar5 < 0) && (iVar5 < 0)) {
        sub_main_00125140(iVar5,0x12a63c);
      }
    }
    if ((piVar3[4] & 0xfffffffeU) != 0) {
      if ((piVar3[4] & 1U) != 0) {
        sub_main_00146078();
      }
      sub_main_0012403C(piVar3[4] & 0xfffffffe);
      piVar3[4] = 0;
    }
    piVar3[9] = 0;
    iStack_30 = 1;
    sub_main_00126DA8(data_0012A880,iVar8,iVar7,iVar4);
    iVar8 = iVar8 + 1;
    iVar4 = sub_main_00126FDC(data_0012A880,iVar8);
    piVar1 = data_0012A888;
  } while( true );
}

