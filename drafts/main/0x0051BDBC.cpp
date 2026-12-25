//! 0x0051BDBC sub_main_0051BDBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CE1BC(...);
extern "C" undefined4 sub_main_001D1CA8(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" undefined4 * sub_main_001D1EB0(...);
extern "C" int sub_main_0051BFF0(...);
extern "C" int sub_main_0051BDBC(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 *a0;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uStack_20;
  
  iVar4 = 0x271a;
  uStack_20 = 0;
  uVar1 = sub_main_001D1CA8();
  pcVar3 = (code *)**(undefined4 **)(param_1 + 0x2c);
  if ((pcVar3 != (code *)0x0) && (a0 = (undefined4 *)sub_main_001D1EB0(8), a0 != (undefined4 *)0x0))
  {
    uVar2 = (*pcVar3)();
    sub_main_001CE1BC(&uStack_20,uVar2,uVar1);
    if ((iVar4 = sub_main_0051BFF0()) == 0) {
      *a0 = uStack_20;
      a0[1] = 0;
      *(undefined4 **)(param_1 + 0x30) = a0;
    }
    else {
      sub_main_001D1DC8((uint)a0);
    }
  }
  return iVar4;
}

