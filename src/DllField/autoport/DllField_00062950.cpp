//! DllField:0x00062950 sub_DllField_00062950
#include "types.h"
#include "DllField/sub_DllField_00001048.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" int * sub_DllField_00000208(...);
extern "C" undefined4 sub_DllField_00000278(...);
extern "C" int * sub_DllField_00000290(...);
extern "C" int sub_DllField_000002B8(...);
extern "C" undefined4 sub_DllField_000029D8(...);
extern "C" int sub_DllField_00002CA8(...);
extern "C" int sub_DllField_00002CD8(...);
extern "C" int sub_DllField_00002D10(...);
//! DllField:0x00062950 sub_DllField_00062950
extern "C" undefined4 sub_DllField_00062950(void)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_18 [8];
  
  iVar1 = sub_DllField_00001048();
  sub_DllField_00002CA8(auStack_18,**(int **)(*(u8 **)(iVar1 + 0xc) + 0x1c) + 0x20400);
  uVar2 = sub_DllField_00000278(8);
  iVar1 = sub_DllField_000001F8(0x10,uVar2);
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)sub_DllField_00000290(iVar1,0x31,uVar2);
  }
  iVar1 = sub_DllField_000001F8(0x28,uVar2);
  if (iVar1 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    uVar3 = sub_DllField_000029D8(8);
    undefined4 a_97 = uVar2;
    piVar5 = (int *)sub_DllField_00000208(iVar1,uVar3,0x85,a_97,0,5);
  }
  sub_DllField_000002B8(piVar5,0x37,piVar4);
  sub_DllField_00002CD8(auStack_18,piVar4);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar5 + 4))(piVar5);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar4 + 4))(piVar4);
  }
  sub_DllField_00002D10(auStack_18);
  return 0;
}

