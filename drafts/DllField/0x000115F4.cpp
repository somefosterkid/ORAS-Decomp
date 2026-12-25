//@flags: fpreg
//! DllField:0x000115F4 sub_DllField_000115F4
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000290(...);
extern "C" int sub_DllField_000002A8(...);
extern "C" int sub_DllField_00000518(...);
extern "C" int sub_DllField_00000640(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" undefined8 sub_DllField_00000868(...);
extern "C" int sub_DllField_00000870(...);
//! DllField:0x000115F4 sub_DllField_000115F4
extern "C" void sub_DllField_000115F4(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  u8 cVar1;
  int iVar2;
  undefined8 uVar3;
  
  cVar1 = *(char *)(param_1 + 0x88);
  if (cVar1 == 3) {
    sub_DllField_00000518(param_1,0,0x50,0x14f);
    return;
  } else if (cVar1 == 2) {
    sub_DllField_00000518(param_1,0,0x36,param_2);
    sub_DllField_00000518(param_1,0,0x3e,0x143);
    return;
  } else if (cVar1 == 1) {
    sub_DllField_00000518(param_1,0,0,param_2);
    sub_DllField_00000518(param_1,0,2,param_3);
    sub_DllField_00000518(param_1,0,4,param_4);
    return;
  } else if (cVar1 != 4) {
    sub_DllField_00000518(param_1,0,0,param_2);
    sub_DllField_00000518(param_1,0,2,0x15);
    sub_DllField_00000518(param_1,0,4,0x16);
    return;
  }
  iVar2 = sub_DllField_000002A8();
  int *pp = *(int **)(iVar2 + 0x1c);
  Unk_main_Heap *heap = *(Unk_main_Heap **)(*(int *)(param_1 + 0x78) + 8);
  iVar2 = *pp + 0x129a0;
  {
    Unk_main_vtable_005DE3BC auStack_28(0x14, heap);
    uVar3 = sub_DllField_00000868(iVar2);
    sub_DllField_00000870((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),&auStack_28,1);
    sub_DllField_00000640(*(undefined4 *)(param_1 + 0x5c),0,&auStack_28,0,0);
    sub_DllField_00000518(param_1,0,0,param_2);
    sub_DllField_00000518(param_1,0,2,param_3);
    sub_DllField_00000518(param_1,0,4,param_4);
    sub_DllField_00000518(param_1,0,0x52,0xd);
    
  }
  return;
}
