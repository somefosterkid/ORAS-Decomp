//@flags: fpreg
//! DllPssMainMenu:0x00001590 sub_DllPssMainMenu_00001590
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_DllPssMainMenu_00000300(int, int);
extern "C" int sub_DllPssMainMenu_00000308(int, int, int, int, int, int);
extern "C" void sub_DllPssMainMenu_00000310(u32 a, u32 b, u32 c);
//! DllPssMainMenu:0x00001590 sub_DllPssMainMenu_00001590
extern "C" u8 data_DllPssMainMenu_00003000[];

//! DllPssMainMenu:0x00001590 sub_DllPssMainMenu_00001590
extern "C" void sub_DllPssMainMenu_00001590(u32 param_1)
{
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = sub_DllPssMainMenu_00000300(param_1,0);
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  uVar3 = 0;
  do {
    uVar4 = *(u32 *)(uVar3 * 0x1c + data_DllPssMainMenu_00003000);
    int k78 = 5;
    iVar2 = sub_DllPssMainMenu_00000308(uVar1,uVar3 + 7,k78,1,0x8c,uVar4);
    iVar5 = iVar5 + iVar2;
    iVar2 = sub_DllPssMainMenu_00000308(uVar1,uVar3 + 0x17,2,1,0x8c,uVar4);
    iVar6 = iVar6 + iVar2;
    iVar2 = sub_DllPssMainMenu_00000308(uVar1,uVar3 + 0x27,6,1,0x8c,uVar4);
    iVar7 = iVar7 + iVar2;
    iVar2 = sub_DllPssMainMenu_00000308(uVar1,uVar3 + 0x37,0,1,0x8c,uVar4);
    iVar8 = iVar8 + iVar2;
    iVar2 = sub_DllPssMainMenu_00000308(uVar1,uVar3 + 0x47,4,1,0x8c,uVar4);
    uVar3 = uVar3 + 1;
    iVar9 = iVar9 + iVar2;
  } while (uVar3 < 0x10);
  iVar2 = sub_DllPssMainMenu_00000308(uVar1,0x57,3,0xc,0x8e,0xffff);
  if (((iVar5 == 0x10 && iVar6 == 0x10) && (iVar7 == 0x10 && iVar8 == 0x10)) &&
     (iVar9 == 0x10 && iVar2 == 0xb)) {
    return;
  }
  sub_DllPssMainMenu_00000310(0, 0, 0);
  return;
}

