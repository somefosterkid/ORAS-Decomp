//@flags: fpreg
//! 0x00539D14 sub_main_00539D14
#include "types.h"
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00170D2C(u8 *);
extern "C" undefined4 *sub_main_00173464(undefined4 * *, undefined4 *);
extern "C" int sub_main_001739EC(int, int *, int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int *sub_main_002752AC(void);
extern "C" int sub_main_0056D2C0(u8 *, u8 *);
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
extern "C" s32 sub_main_0029F72C(...);
extern s32 data_0066AB78;
extern "C" undefined4 sub_main_00539D14(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,undefined8 param_7)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  bool bVar7;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_20; u8 *iStack_20_p;
  int iStack_1c; u8 *iStack_1c_p;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iStack_20_p = param_1;
  iStack_1c_p = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = sub_main_00170D2C(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = sub_main_0056D2C0(param_1,param_2);
    if (iVar1 == 0) {
      uStack_44 = ((undefined4)0x80010001);
      puVar3 = (undefined4 *)sub_main_00173464(&puStack_50,&uStack_44);
      sub_00170DAC(param_2,*puVar3,puVar3[1],puVar3[2]);
      uVar2 = 0;
    }
    else {
      iVar1 = sub_main_0018490C(0x128);
      if (iVar1 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)sub_main_002752AC();
      }
      puStack_50 = &uStack_18;
      uStack_48 = (undefined4)param_7;
      uStack_44 = (undefined4)((ulonglong)param_7 >> 0x20);
      uStack_4c = param_5;
      (**(code **)(*piVar6 + 0x34))
                (&uStack_40,piVar6,*(undefined4 *)(param_2 + 0x44),param_1 + 0x10);
      iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_40);
      if (iVar1 == 0) {
        sub_00170DAC(param_2,uStack_40,uStack_3c,uStack_38);
        puVar5 = (uint *)(piVar6 + 1);
        do {
          uVar4 = *puVar5 - 1;
          bVar7 = (bool)((void)(puVar5), 1);
        } while (!bVar7);
        *puVar5 = uVar4;
        bVar7 = uVar4 == 0;
        if (bVar7) {
          uVar4 = (uint)*(byte *)(piVar6 + 2);
        }
        if (bVar7 && uVar4 == 0) {
          *(undefined1 *)(piVar6 + 2) = 1;
          (**(code **)(*piVar6 + 4))(piVar6);
        }
        uVar2 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_40);
      }
      else {
        iVar1 = sub_main_0017F058();
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar2 = *(undefined4 *)(iVar1 + 0xc);
        }
        sub_main_001739EC(uVar2,piVar6,0);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

