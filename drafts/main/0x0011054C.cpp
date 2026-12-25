//@flags: fpreg
//! 0x0011054C sub_main_0011054C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0011BB10(...);
extern "C" uint sub_main_0011BBC8(undefined4 param_1);
extern "C" int sub_main_00133150(...);
extern "C" uint sub_main_00133D4C(void);
extern "C" uint sub_main_00133E70(...);
extern "C" int sub_main_001496B4(void);
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(...);
extern "C" undefined4 sub_main_002FF220(...);
extern u8 data_0062AB54[];
extern u8 data_0066E324[];
extern int data_0066E33C;
extern int data_00617118;
extern undefined4 data_001106A0;
extern uint data_001106A4;
extern undefined1 data_001106A8[];
extern int data_001106B4;
extern int data_001106BC;
extern uint data_001106C4;
extern "C" uint sub_main_0011054C(void)
{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  
  uVar1 = ((undefined4)&data_0066E33C);
  sub_main_00160294(((undefined4)&data_0066E33C));
  iVar3 = sub_main_001496B4();
  uVar5 = ((undefined4)&data_0066E33C);
  uVar4 = ((uint)0xD8A0C7F9);
  if (iVar3 == 0) {
    sub_main_00160294(((undefined4)&data_0066E33C));
    puVar2 = ((undefined1 *)&data_00617118);
    iVar3 = *(int *)(((undefined1 *)&data_00617118) + 4);
    sub_main_0016035C(uVar5);
    if (iVar3 == 0) {
      uVar4 = sub_main_00133D4C();
      if (-1 < (int)uVar4) {
        uVar5 = sub_main_002FF220( 0xA59D0008);
        uVar4 = sub_main_00133E70(((int)data_0062AB54), 0xA59D0008,uVar5,0);
        if (-1 < (int)uVar4) {
          *(int *)(puVar2 + 4) = *(int *)(puVar2 + 4) + 1;
          sub_main_0011BBC8(data_0066E33C);
          sub_main_00133150(((int)data_0066E324));
          *puVar2 = 0;
          sub_main_00133150(data_00617118);
          uVar5 = ((undefined4)&data_0066E33C);
          sub_main_00160294(((undefined4)&data_0066E33C));
          iVar3 = *(int *)(puVar2 + 4);
          sub_main_0016035C(uVar5);
          if ((iVar3 != 0) || (iVar3 = sub_main_001496B4(), uVar4 = ((uint)0xD8A0C7F8), iVar3 != 0)) {
            uVar4 = sub_main_0011BB10(auStack_148);
          }
          if ((uVar4 & 0x80000000) == 0) {
            *(undefined4 *)(puVar2 + 8) = uStack_140;
          }
        }
      }
    }
    else {
      *(int *)(puVar2 + 4) = *(int *)(puVar2 + 4) + 1;
      uVar4 = 0;
    }
  }
  sub_main_0016035C(uVar1);
  return uVar4;
}

