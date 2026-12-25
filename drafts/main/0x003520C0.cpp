//! 0x003520C0 sub_main_003520C0
#include "types.h"
#include "Unk_main_vtable_005DECDC.h"
#include "main/Unk_sub_004C8A0C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012FA94(...);
extern "C" void sub_main_0014D098(...);
extern "C" sbyte sub_main_004C8A0C(Unk_sub_004C8A0C_Arg0 *);
extern "C" void sub_main_003520C0(u8 *param_1,Unk_main_vtable_005DECDC *param_2,uint param_3)
{
  Unk_main_vtable_005DECDC* param_2_c54 = param_2;
  sbyte sVar1;
  int iVar2;
  int iVar3;
  int iVar6;
  sVar1 = sub_main_004C8A0C(*(Unk_sub_004C8A0C_Arg0 **)(param_1 + 0x28));
  if (sVar1 == 0) {
    iVar2 = sub_main_0012FA94(param_2_c54,param_3);
    iVar3 = 0;
    if (!param_3) {
      iVar3 = sub_main_0012FA94(param_2_c54,2);
    }
    sub_main_0014D098(*(undefined4 *)(param_1 + 0x28),param_2_c54,param_3,iVar2,iVar3);
  }
  iVar2 = *(int *)(param_1 + 0x6c);
  if (*(int *)(iVar2 + 4) != 0) {
    if (param_3 == 0) {
      iVar3 = sub_main_0012FA94(*(Unk_main_vtable_005DECDC **)(iVar2 + 8),0);
      iVar6 = sub_main_0012FA94(*(Unk_main_vtable_005DECDC **)(iVar2 + 8),2);
      sub_main_0014D098(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),0,iVar3,iVar6);
    } else {
      iVar3 = sub_main_0012FA94(*(Unk_main_vtable_005DECDC **)(iVar2 + 8),1);
      sub_main_0014D098(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),param_3 != 0,iVar3,0);
    }
  }
  return;
}
