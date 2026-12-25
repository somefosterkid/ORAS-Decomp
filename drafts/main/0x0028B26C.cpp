//! 0x0028B26C sub_main_0028B26C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern "C" void sub_main_00163EB4(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0029F72C(...);
extern "C" void sub_main_002AE174(...);
extern "C" void sub_main_002AE1D0(...);
extern "C" void sub_main_0028B26C(u8 *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_28 [3];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  
  iVar4 = *param_2;
  iVar1 = sub_main_0017F058();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  } else {
    iVar2 = 0;
  }
  sub_main_001736A0(auStack_28,iVar2 + 0x58);
  if (!(*(char *)(param_1 + 0x10) == '\x02')) {
    uStack_10 = ((undefined4)0x80050001);
    uVar3 = sub_main_00173464(auStack_1c,&uStack_10);
    sub_main_00163EB4(iVar4 + 0x228,uVar3);
  } else {
    iVar2 = *(int *)(iVar4 + 0x1a0);
    iVar1 = *(int *)(iVar4 + 0x1a4);
    *(int *)(iVar2 + 0x90) = iVar1;
    *(int *)(iVar1 + 0x74) = iVar2;
    (**(code **)(**(int **)(iVar2 + 0x90) + 0x5c))
              (auStack_1c,*(int **)(iVar2 + 0x90),*(undefined4 *)(iVar2 + 0x70));
    sub_main_002AE174(*(undefined4 *)(iVar4 + 0x1a4),*(undefined4 *)(iVar4 + 0x2b0));
    sub_main_002AE174(*(undefined4 *)(iVar4 + 0x1a0),*(undefined4 *)(iVar4 + 0x2b0));
    sub_main_002AE1D0(*(undefined4 *)(iVar4 + 0x1a0),*(undefined4 *)(*(int *)(iVar4 + 0x1a4) + 0x78)
                     );
  }
  sub_main_0029F72C(iVar4);
  auStack_28[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_28);
  return;
}

