//! DllLiveCup:0x00004650 sub_DllLiveCup_00004650
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" undefined4 sub_DllLiveCup_000004D0(...);
extern "C" int sub_DllLiveCup_00000518(...);
extern "C" int sub_DllLiveCup_00000520(...);
extern "C" int sub_DllLiveCup_00000578(...);
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" int sub_DllLiveCup_00000590(...);
extern "C" int sub_DllLiveCup_00000598(...);
extern "C" int sub_DllLiveCup_000005A0(...);
extern "C" undefined2 sub_DllLiveCup_000005C8(...);
extern "C" int sub_DllLiveCup_000005D0(...);
extern "C" int sub_DllLiveCup_000005D8(...);
extern "C" int sub_DllLiveCup_000005E0(...);
extern "C" int sub_DllLiveCup_000005E8(...);
extern "C" int sub_DllLiveCup_000005F0(...);
extern "C" int sub_DllLiveCup_000005F8(...);
extern "C" void sub_DllLiveCup_00004D64(int param_1);
extern "C" void sub_DllLiveCup_00005548(int param_1,undefined4 param_2);
extern "C" void sub_DllLiveCup_00005654(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_DllLiveCup_00005874(int param_1,undefined4 param_2,int param_3);
extern "C" void sub_DllLiveCup_00005EA8(int param_1);
extern int data_00003994;
extern "C" bool sub_DllLiveCup_00004650(int param_1)
{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_18 [8];
  
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
    sub_DllLiveCup_00005654(*(undefined4 *)(param_1 + 0x54),6,2);
    sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x54),0x22,0x23);
    iVar4 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x55,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5a,1);
    uVar3 = 1;
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5f,1);
    break;
  case 1:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    sub_DllLiveCup_00000258();
    sub_DllLiveCup_00000520();
    goto LAB_00004d3c;
  case 2:
    sub_DllLiveCup_00005548(*(undefined4 *)(param_1 + 0x54),7);
    sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x54),0x29,0x2a);
    iVar4 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x55,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5a,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5f,1);
    uVar3 = 3;
    break;
  default:
    goto LAB_00004d3c;
  case 4:
    sub_DllLiveCup_00005548(*(undefined4 *)(param_1 + 0x54),8);
    iVar4 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar4 + 0xb8) = 1;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar4 + 0xb4));
    iVar4 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5f,0);
    sub_DllLiveCup_00000590(param_1 + 0x78);
    uVar3 = 5;
    break;
  case 5:
    sub_DllLiveCup_00000598(auStack_18);
    sub_DllLiveCup_00000590(auStack_18);
    iVar4 = sub_DllLiveCup_000005A0(auStack_18);
    iVar2 = sub_DllLiveCup_000005A0(param_1 + 0x78);
    if ((uint)(iVar4 - iVar2) < 1000) {
      sub_DllLiveCup_00000578(auStack_18);
    }
    else {
      sub_DllLiveCup_00000578(auStack_18);
      sub_DllLiveCup_00005EA8(param_1);
    }
    goto LAB_00004d3c;
  case 6:
    if (*(int *)(param_1 + 0x6c) < 0xc) {
      do {
        if (*(char *)(*(int *)(param_1 + 0x6c) + param_1 + 0x60) == '\x01') {
          sub_DllLiveCup_00004D64(param_1);
          uVar3 = 7;
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
          goto code_r0x00004c94;
        }
        iVar4 = *(int *)(param_1 + 0x6c) + 1;
        *(int *)(param_1 + 0x6c) = iVar4;
      } while (iVar4 < 0xc);
    }
    uVar3 = 0;
    break;
  case 8:
    sub_DllLiveCup_000005D0(**(int **)(param_1 + 8) + 0x171bc,2);
    **(undefined1 **)(param_1 + 0x18) = 2;
    sub_DllLiveCup_000005D8(&data_00003994 + **(int **)(param_1 + 8),2,1);
    uVar1 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1 + 0x24),0x1c);
    sub_DllLiveCup_000005E0(0x101,uVar1,0);
    uVar3 = 9;
    break;
  case 9:
    uVar3 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar3,1);
    sub_DllLiveCup_000005F0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    uVar3 = 10;
    break;
  case 10:
    iVar4 = sub_DllLiveCup_000005F8(*(undefined4 *)(param_1 + 8));
    if (iVar4 == 0) {
      uVar3 = sub_DllLiveCup_000004D0();
      sub_DllLiveCup_000005E8(uVar3,0);
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0xe;
      goto LAB_00004d3c;
    }
joined_r0x00004cb4:
    if (iVar4 != 1) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0xf;
    }
    goto LAB_00004d3c;
  case 0xb:
    sub_DllLiveCup_00005548(*(undefined4 *)(param_1 + 0x54),0x18);
    sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x54),0x29,0x2a);
    iVar4 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x55,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5a,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5f,1);
    uVar3 = 0xc;
    break;
  case 0xd:
    sub_DllLiveCup_00005654(*(undefined4 *)(param_1 + 0x54),0x12,2);
    sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x54),0x29,0x2a);
    iVar4 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5f,0);
    uVar3 = 0xe;
    break;
  case 0xe:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    sub_DllLiveCup_00000258();
    iVar4 = sub_DllLiveCup_00000520();
    if (iVar4 != 4) goto LAB_00004d3c;
    iVar4 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x55,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5a,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5f,1);
    uVar3 = 0xf;
    break;
  case 0x10:
    sub_DllLiveCup_00005654(*(undefined4 *)(param_1 + 0x54),0x13,2);
    sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x54),0x29,0x2a);
    iVar4 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5f,0);
    uVar3 = 0x11;
    break;
  case 0x11:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    sub_DllLiveCup_00000258();
    iVar4 = sub_DllLiveCup_00000520();
    if (iVar4 != 4) goto LAB_00004d3c;
    iVar4 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x55,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5a,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar4 + 0x5c),1,0x5f,1);
    uVar3 = 0x12;
    break;
  case 0x13:
    sub_DllLiveCup_000005D0(**(int **)(param_1 + 8) + 0x171bc,4);
    **(undefined1 **)(param_1 + 0x18) = 4;
    sub_DllLiveCup_000005D8(&data_00003994 + **(int **)(param_1 + 8),2,0);
    uVar3 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar3,1);
    sub_DllLiveCup_000005F0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    uVar3 = 0x14;
    break;
  case 0x14:
    iVar4 = sub_DllLiveCup_000005F8(*(undefined4 *)(param_1 + 8));
    if (iVar4 != 0) goto joined_r0x00004cb4;
    uVar3 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar3,0);
    sub_DllLiveCup_00005654(*(undefined4 *)(param_1 + 0x54),0x15,1);
    iVar4 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar4 + 0xb8) = 0;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar4 + 0xb4));
    uVar3 = 0x15;
    break;
  case 0x15:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    sub_DllLiveCup_00000258();
    iVar4 = sub_DllLiveCup_00000520();
    if (iVar4 == 4) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0x12;
    }
    goto LAB_00004d3c;
  }
code_r0x00004c94:
  *(undefined4 *)(param_1 + 0x34) = uVar3;
LAB_00004d3c:
  return *(char *)(param_1 + 0x38) == '\x01';
}

