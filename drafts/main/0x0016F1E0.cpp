//@flags: fpreg
//! 0x0016F1E0 sub_main_0016F1E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern u32 data_00616D84;
extern "C" int sub_main_0016F1E0(void)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((code *)data_00616D84 == (code *)0x0) {
    iVar7 = 0;} else {
    iVar7 = (*(code *)data_00616D84)(0x10000,0x100,0,0x348);
    if (iVar7 != 0) {
      sub_main_003016E0(iVar7,0x348);
      uVar3 = ((undefined4)0x3F800000);
      uVar2 = ((undefined4)0x0);
      uVar1 = ((undefined4)0x1406);
      iVar6 = 0;
      do {
        iVar5 = iVar7 + iVar6 * 0x10;
        iVar8 = iVar7 + iVar6 * 0x18;
        iVar4 = iVar6 + 1;
        *(undefined4 *)(iVar8 + 4) = 4;
        *(undefined4 *)(iVar8 + 8) = uVar1;
        *(undefined4 *)(iVar5 + 400) = uVar2;
        *(undefined4 *)(iVar5 + 0x18c) = uVar2;
        *(undefined4 *)(iVar5 + 0x188) = uVar2;
        *(undefined4 *)(iVar5 + 0x194) = uVar3;
        iVar6 = iVar7 + iVar6 * 0xc;
        *(undefined4 *)(iVar6 + 0x28c) = 0;
        *(undefined4 *)(iVar6 + 0x288) = 0x3f000000;
        *(undefined4 *)(iVar6 + 0x290) = 0;
        iVar6 = iVar4;
      } while (iVar4 < 0x10);
    }}
  
  return iVar7;}

