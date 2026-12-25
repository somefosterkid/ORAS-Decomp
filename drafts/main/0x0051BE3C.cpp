//! 0x0051BE3C sub_main_0051BE3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CE05C(...);
extern "C" int sub_main_001CE1BC(...);
extern "C" int sub_main_001CE330(...);
extern "C" undefined4 sub_main_001D1CA8(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" uint sub_main_001D1EB0(...);
extern "C" int sub_main_0051BFF0(...);
extern "C" int sub_main_0051BE3C(u8 *param_1,int param_2,int *param_3)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint a0;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uStack_28;
  
  if (param_2 != 0x57) {
    iVar3 = 0x271b;
  } else {
    iVar5 = *param_3;
    uStack_28 = 0;
    iVar6 = *(int *)(param_1 + 0x2c);
    uVar1 = sub_main_001D1CA8(0, 0);
    iVar3 = 0x2715;
    if (*(int *)(param_1 + 0x30) != 0) {
      pcVar4 = *(code **)(iVar6 + 4);
      iVar3 = 0x271a;
      if (pcVar4 != (code *)0x0) {
        piVar2 = (int *)(*pcVar4)(0);
        while( true ) {
          if (piVar2 == (int *)0x0) {
            return 0x271a;
          }
          if (*piVar2 == 0) {
            return 0x271a;
          }
          if (iVar5 <= 0) break;
          iVar5 = iVar5 + -1;
          piVar2 = piVar2 + 1;
        }
        sub_main_001CE05C(**(undefined4 **)(param_1 + 0x30),0,&uStack_28, 0);
        iVar3 = sub_main_0051BFF0();
        if ((iVar3 == 0) && (a0 = sub_main_001D1EB0(uStack_28), iVar3 = 0x2715, a0 != 0)) {
          sub_main_001CE05C(**(undefined4 **)(param_1 + 0x30),a0,&uStack_28,uStack_28);
          iVar3 = sub_main_0051BFF0(0);
          if (iVar3 == 0) {
            sub_main_001CE1BC(*(undefined4 *)(param_1 + 0x30),*piVar2,uVar1);
            iVar3 = sub_main_0051BFF0(0);
            if (iVar3 == 0) {
              sub_main_001CE330(**(undefined4 **)(param_1 + 0x30),a0,0,uStack_28);
              iVar3 = sub_main_0051BFF0(0);
            }
          }
          sub_main_001D1DC8(a0);
        }
      }
    }
  }
  return iVar3;
}

