//@flags: fpregO2
//! 0x0024BF34 sub_main_0024BF34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(void* obj);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_0024C668(...);
extern "C" int sub_main_0029AC84(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_004B0BFC(...);
extern int data_0024C0D8;
extern int data_0024C0DC;
extern int data_0024C0E0;
extern undefined4 data_0024C0E4;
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
extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_0024BF34(u8 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
    s32 sp10;
  int iStack_48; u8 *iStack_48_p;
  int iStack_44; u8 *iStack_44_p;
  int iStack_40; u8 *iStack_40_p;
  int *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [20];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    sub_main_0024C668(param_1);
    return;
  }
  sub_main_0017100C(param_1 + 0x130);
  piVar2 = (int *)sub_main_0018490C(0x10);
  iVar8 = data_0024C0DC;
  iVar1 = data_0024C0D8;
  if (piVar2 != (int *)0x0) {
    iVar4 = *(int *)(data_0024C0D8 + 0x80);
    iVar5 = *(int *)(data_0024C0D8 + 0x84);
    *piVar2 = data_0024C0DC;
    piVar2[1] = iVar4;
    piVar2[2] = iVar5;
    piVar2[3] = (int)&data_0024C0E0;
  }
  sub_main_00240B78(param_1,param_1 + 0x130,piVar2);
  sub_main_004B0BFC(auStack_30,param_1 + 0xac);
  puStack_3c = (int *)(*(undefined **)(param_1 + 0xa4));
  uStack_38 = *(undefined4 *)(param_1 + 0xa8);
  iStack_40_p = param_1 + 0x9c;
  iStack_44_p = param_1 + 0x80;
  iStack_48_p = param_1 + 0x7c;
  iVar4 = sub_main_0029AC84(*(undefined4 *)(param_1 + 0x6c),param_1 + 0x130,param_1 + 0x70,
                            auStack_30);
  sub_main_0018627C(auStack_30);
  if (iVar4 == 0) {
    uStack_34 = data_0024C0E4;
    puVar3 = (undefined4 *)sub_main_00173464(auStack_28,&uStack_34);
    uVar6 = *puVar3;
    uVar7 = puVar3[1];
    iVar8 = puVar3[2];
    sub_main_0029F5F8(param_1);
    iVar1 = sub_main_0017F058();
    iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
    if (iVar1 != 0) {
      iStack_44 = 1;
      iStack_48 = iVar8;
                sub_main_00178584(param_1, &sp10);
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x140) == '\x01') {
      sub_main_0029F604(param_1);
      return;
    }
    iStack_44 = *(undefined4 *)(iVar1 + 0x80);
    iStack_40 = *(undefined4 *)(iVar1 + 0x84);
    puStack_3c = &data_0024C0E0;
    iStack_48 = iVar8;
    sub_main_00178FC0(param_1,&iStack_48);
  }
  return;
}

