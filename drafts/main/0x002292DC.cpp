//! 0x002292DC sub_main_002292DC
#include "types.h"
#include "RefCounted.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" int sub_main_0029F554(void);
extern "C" void sub_main_002AAED8(int);
extern "C" void sub_main_002B1DA8(int, int);
extern int data_002293E8;
extern int data_002293EC;
extern "C" void sub_main_002292DC(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  undefined4 auStack_18 [3];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_002293E8,3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_18,iVar3 + 0x58);
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      uVar1 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(data_002293E8,3,uVar1);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      if (iVar2 != 0 && iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
      }
      else {
        uVar1 = 0;
      }
      sub_main_002B1DA8(uVar1,*(undefined4 *)(param_1 + 0x10));
    }
    else {
      sub_main_0029F554();
    }
    piVar4 = *(int **)(param_1 + 0x10);
    puVar6 = (uint *)(piVar4 + 1);
    ((RefCounted *)piVar4)->Release();
    *(undefined4 *)(param_1 + 0x10) = 0;
    sub_main_002AAED8(1);
  }
  auStack_18[0] = data_002293EC;
  sub_main_0017363C(auStack_18);
  return;
}

