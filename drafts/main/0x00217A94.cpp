//! 0x00217A94 sub_main_00217A94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010046E(void);
extern "C" int sub_main_0017F378(int, int);
extern "C" int sub_main_0018627C(void* obj);
extern "C" void sub_main_004AA9EC(...);
extern "C" int sub_main_004AAAA8(...);
extern int data_00217B90;
extern int data_00217B94;
extern "C" int sub_main_00217A94(u8 *param_1,undefined4 param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  iVar2 = data_00217B90;
  piVar5 = (int *)**(int **)(param_1 + 0x14);
  do {
    if (piVar5 == (int *)*(int *)(param_1 + 0x14)) {
      return 0;
    }
    sub_main_004AA9EC(auStack_28,piVar5 + 3);
    sub_main_004AA9EC(auStack_20,param_2);
    if (iStack_24 == iStack_1c) {
LAB_0021793c:
      iVar3 = sub_main_004AAAA8(piVar5 + 3,*(int *)(iVar2 + 0x164) + 0x34,0);
      iVar4 = sub_main_004AAAA8(param_2,*(int *)(iVar2 + 0x164) + 0x34,0);
      if (iVar3 != iVar4) goto LAB_00217974;
      bVar1 = true;
    }
    else {
      iVar4 = iStack_1c;
      iVar3 = data_00217B94;
      if ((iStack_24 == 0) || (iVar4 = data_00217B94, iVar3 = iStack_24, iStack_1c == 0)) {
        iVar3 = sub_main_0017F378(iVar3,iVar4);
        if (iVar3 != 0) goto LAB_0021793c;
      }
      else {
        iVar3 = sub_main_0010046E();
        if (iVar3 == 0) goto LAB_0021793c;
      }
LAB_00217974:
      bVar1 = false;
    }
    sub_main_0018627C(auStack_20);
    sub_main_0018627C(auStack_28);
    if (bVar1) {
      return (int)(piVar5 + 2);
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}

