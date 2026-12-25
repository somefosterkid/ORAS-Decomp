//! DllGts:0x00010F94 sub_DllGts_00010F94
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(...);
extern "C" int sub_DllGts_00000294(...);
extern "C" int * sub_DllGts_00000354(...);
extern "C" int sub_DllGts_00000404(...);
extern "C" uint sub_DllGts_00000784(...);
extern "C" int sub_DllGts_00000C3C(...);
extern "C" int sub_DllGts_00000C5C(...);
extern "C" void sub_DllGts_00010F94(Unk_main_vtable_005E1930 *param_1,u8 *param_2,undefined4 param_3, undefined4 param_4,uint param_5,uint param_6)
{
  undefined4 param_3_c = param_3;
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  if (param_5 == 0xfe) {
    uVar1 = sub_DllGts_00000784(param_4);
    if (uVar1 <= param_6) goto LAB_0001106c;
    iVar2 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_2 + 4));
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)sub_DllGts_00000354(iVar2,*(undefined4 *)(param_2 + 4),param_1);
    }
    sub_DllGts_00000C5C(param_4,param_6,piVar3);
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00011068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 8))(piVar3);
      return;
    }
  }
  else {
    if (!(((int)param_5 < 0) || (0x1F <= param_5))) {
      sub_DllGts_00000404(param_3_c,param_5,param_6,*(undefined4 *)(param_2 + 4));
      sub_DllGts_00000C3C(param_3_c,param_1,param_5,param_6,*(undefined4 *)(param_2 + 4));
    }
    else {
LAB_0001106c:
      sub_DllGts_000001FC(0,0,0,uVar4);
      return;
    }
  }
  return;
}

