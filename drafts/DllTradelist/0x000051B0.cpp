//! DllTradelist:0x000051B0 sub_DllTradelist_000051B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllTradelist_000001F0(u32 size, void* heap);
extern "C" int sub_DllTradelist_00000290(...);
extern "C" undefined4 sub_DllTradelist_00000508(void);
extern "C" int sub_DllTradelist_00000510(int, undefined4 *);
extern int data_00002738;
extern int data_0000273C;
extern undefined4 data_00005290;
extern "C" undefined4 sub_DllTradelist_000051B0(int param_1)
{
  int iVar1; undefined4 *iVar1_p;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  iVar1 = sub_DllTradelist_00000290(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20));
  if ((iVar1 == 0x18) ||
     (iVar1 = sub_DllTradelist_00000290(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20)),
     iVar1 == 0x19)) {
    uVar5 = 1;
  }
  if (*(char *)(*(int *)(param_1 + 4) + 5) == '\0') {
    uVar2 = 0x2b;
  }
  else {
    puVar3 = (undefined4 *)sub_DllTradelist_000001F0(0x128,*(void **)(0x273CU + param_1))
    ;
    uVar2 = data_00005290;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)(*(int *)(0x2734U + param_1) + 0xdc0);
      ((int * *)puVar3)[2] = &data_00002738 + param_1;
      puVar3[8] = uVar4;
      *puVar3 = uVar2;
      iVar1_p = sub_DllTradelist_000001F0(0x2AB8U,*(void **)(&data_0000273C + param_1));
      if (iVar1_p != 0) {
        uVar2 = sub_DllTradelist_00000508();
      } else {
        uVar2 = 0;
      }
      puVar3[1] = uVar2;
      sub_DllTradelist_00000510(uVar2,puVar3);
      *(undefined1 *)(puVar3 + 0x49) = uVar5;
      puVar3[5] = 0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    uVar2 = 0x28;
    *(undefined4 **)(param_1 + 0x2c64) = puVar3;
  }
  return uVar2;
}

