//! 0x00171D44 sub_main_00171D44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_001784F0(int);
extern "C" int sub_main_0017874C(undefined4 *);
extern "C" int sub_main_001789EC(void);
extern "C" int sub_main_00178A54(void);
extern "C" undefined2 sub_main_00178C44(void);
extern "C" int sub_main_00179644(int, int);
extern "C" int sub_main_00179C74(int, int);
extern "C" int sub_main_0017EEF4(int, int);
extern "C" void sub_main_0017F09C(void);
extern "C" int *sub_main_0017F4B4(void);
extern "C" int sub_main_0018490C(u32 size);
extern undefined4 data_00171EB0;
extern int data_00171EB4;
extern int data_00171EB8;
extern int data_00171EBC;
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
extern u8 data_0066ABD8[];
extern s32 data_005D6440;
extern s32 data_005DAC48;
extern "C" int sub_main_00171D44(undefined4 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 auStack_20 [4];
  
  uVar2 = data_00171EB0;
  param_1[2] = 0;
  *param_1 = uVar2;
  *(undefined1 *)(param_1 + 3) = 0;
  iVar4 = sub_main_0017874C(param_1 + 4);
  *(undefined4 *)(iVar4 + 100) = data_00171EB4;
  *(undefined4 *)(iVar4 + 0x90) = 0;
  *(undefined4 *)(iVar4 + 0x94) = 0;
  *(undefined4 *)(iVar4 + 0x98) = 0;
  *(undefined1 *)(iVar4 + 0x9c) = 1;
  iVar4 = sub_main_001784F0(iVar4 + 0xa0);
  *(undefined4 *)(iVar4 + -0x38) = 0;
  sub_main_0017F09C();
  sub_main_0017F4B4();
  sub_main_001736A0(auStack_20,data_00171EB8);
  iVar5 = sub_main_001789EC();
  if (iVar5 == 0) {
    iVar5 = sub_main_0018490C(0x44);
    if (iVar5 != 0) {
      sub_main_00178A54();
    }
  }
  else {
    iVar5 = sub_main_001789EC();
    piVar7 = (int *)(iVar5 + 4);
    do {
      bVar1 = (bool)((void)(piVar7), 1);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  auStack_20[0] = data_00171EBC;
  sub_main_0017363C(auStack_20);
  uVar3 = sub_main_00178C44();
  *(undefined2 *)(iVar4 + -0x34) = uVar3;
  *(undefined1 *)(iVar4 + -0x32) = 0;
  *(undefined4 *)(iVar4 + -0x30) = 1;
  *(undefined1 *)(iVar4 + -0x24) = 0;
  *(undefined4 *)(iVar4 + -0x2c) = 0;
  *(undefined4 *)(iVar4 + -0x28) = 0;
  *(undefined4 *)(iVar4 + -0x20) = 0;
  *(undefined4 *)(iVar4 + -0x1c) = 0;
  *(undefined4 *)(iVar4 + -0x18) = 0;
  *(undefined4 *)(iVar4 + -0x14) = 0;
  *(undefined4 *)(iVar4 + -0x40) = 0;
  iVar6 = sub_main_0018490C(0x68);
  iVar5 = 0;
  if (iVar6 != 0) {
        iVar6 = sub_main_0017EEF4(iVar6, 0);
  }
  *(int *)(iVar4 + -0x2c) = iVar5;
  *(undefined2 *)(iVar5 + 0x20) = 0xe;
  sub_main_00179C74(*(undefined4 *)(iVar4 + -0x2c),8);
  iVar6 = sub_main_0018490C(0x60);
  iVar5 = 0;
  if (iVar6 != 0) {
    iVar5 = sub_main_00179644(iVar6,0);
  }
  *(int *)(iVar4 + -0x28) = iVar5;
  *(undefined2 *)(iVar5 + 0x20) = 100;
  sub_main_00179C74(*(undefined4 *)(iVar4 + -0x28),8);
  return iVar4 + -0xb0;
}

