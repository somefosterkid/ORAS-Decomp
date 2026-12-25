//! 0x0015029C sub_main_0015029C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014649C(...);
extern "C" int sub_main_001464C4(...);
extern "C" void sub_main_00147120(int *param_1,uint param_2);
extern "C" void sub_main_00147190(...);
extern "C" int sub_main_00160C10(...);
extern "C" int sub_main_00160C30(...);
extern "C" int sub_main_001619AC(...);
extern "C" undefined4 sub_main_00161F68(...);
extern "C" int * sub_main_00162530(...);
extern "C" void sub_main_00169764(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern undefined4 data_005A58A4;
extern undefined4 data_005D6AB8;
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
extern "C" u8 **sub_main_00150148(int, int);
extern "C" s32 sub_main_00163CD0(s32 *);
extern "C" s32 sub_main_001797E4(...);
extern "C" s32 sub_main_00289E0C(s32 *, s32);
extern s32 data_005DFCA8;
extern "C" undefined4 sub_main_0015029C(u8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)
{
    s8 spC;
  int iVar1; undefined4 *iVar1_p;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  
  if ((*(char *)(param_1 + 5) == '\0') && (*(char *)(param_1 + 4) != '\0')) {
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    sub_main_00169764(param_1,param_3,param_4);
    iVar1_p = sub_main_0018490C(0x78);
    uVar4 = data_005A58A4;
    if (iVar1_p == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)sub_main_00162530(iVar1_p,0);
      if (piVar7 != (int *)0x0) {
        sub_main_00147120(&iStack_30,uVar4);
        piVar7[0x16] = iStack_30;
        piVar7[0x17] = iStack_2c;
      }
    }
    iStack_2c = 0;
    iStack_30 = 1;
    uStack_28 = data_005D6AB8;
    auStack_24[1] = 1;
    auStack_24[0] = param_2;
    iVar1 = sub_main_001619AC(*(undefined4 *)(param_1 + 8),piVar7,&uStack_28,
                              *(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) {
      *(int **)(param_1 + 0xc) = piVar7;
      puVar2 = (undefined4 *)sub_main_0018490C(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        uVar4 = *((u32 *)&data_005A58A4);
        uVar5 = ((u32 *)&data_005A58A4)[1];
        ((u8 * *)puVar2)[1] = param_1;
        puVar2[2] = uVar4;
        puVar2[3] = uVar5;
        *(undefined4 * *)puVar2 = ((undefined4 *)&data_005D6AB8);
        ((int * *)puVar2)[4] = piVar7;
        sub_main_001464C4(piVar7,2);
        sub_main_0014649C(piVar7,puVar2,0,1);
      }
      return 1;
    }
    iVar1 = sub_main_00160C30();
    if (iVar1 == ((int)0xE000001E)) {
      sub_main_00160C10();
        spC = 0;
    }
    else if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = sub_main_00161F68();
    }
    auStack_24[0] = auStack_24[0] & 0xffffff00;
    sub_main_00147190(&iStack_30,auStack_24);
    uVar6 = 0;
    do {
      piVar3 = *(int **)(param_1 + uVar6 * 4 + 0x1c);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))(piVar3,&iStack_30,uVar4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 4);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))(piVar7);
    }
  }
  return 0;
}

