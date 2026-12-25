//! 0x0026D848 sub_main_0026D848
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" int sub_main_00226E30(...);
extern "C" void sub_main_00228D84(void);
extern "C" int sub_main_0025FA38(...);
extern "C" void sub_main_00563A10(...);
extern int data_005D7900;
extern "C" void sub_main_0026D848(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *(int * *)param_1 = &data_005D7900;
  if ((byte *)param_1[5] != (byte *)0x0) {
    sub_main_0025FA38((byte *)param_1[5]);
    _ZN24Unk_main_vtable_005D6018dlEPv();
  }
  iVar1 = param_1[6];
  {
    undefined4 uStack_20;
    int iStack_1c;
    undefined1 auStack_18 [8];
    if (iVar1 != 0) {
      piVar4 = (int *)(iVar1 + 4);
      { int sb0 = iVar1 + 0x4; iVar2 = *(int *)(sb0 + 0x10);
      if (iVar2 != 0) {
        uStack_20 = *(undefined4 *)(iVar2 + 8);
        iStack_1c = iVar2;
        sub_main_00563A10(auStack_18,piVar4,&uStack_20,&iStack_1c);
        iVar2 = *(int *)(sb0 + 0x10);
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(sb0 + 0x4);
        *(int *)(sb0 + 0x4) = iVar2;
        piVar3 = (int *)*piVar4;
        while (piVar3 != (int *)0x0) {
          *piVar4 = *piVar3;
          sub_main_00160F18(piVar3[2]);
          sub_main_00160F18((int)piVar3);
          piVar3 = (int *)*piVar4;
        }
      } }
      _ZN24Unk_main_vtable_005D6018dlEPv(iVar1);
    }
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))((int *)param_1[4]);
  }
  sub_main_00228D84();
  sub_main_00226E30(param_1);
  return;
}

