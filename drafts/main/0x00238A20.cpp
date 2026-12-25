//@flags: O2
//! 0x00238A20 sub_main_00238A20
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" int _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" int sub_main_00185DB8(...);
extern "C" int sub_main_0018B374(...);
extern "C" int sub_main_0018B934(...);
extern "C" int sub_main_0018E400(...);
extern "C" int sub_main_00212140(...);
extern "C" int sub_main_00212F24(...);
extern "C" int sub_main_002A4134(...);
extern int data_005D4BD0;
extern "C" undefined4 sub_main_00238A20(u8 *param_1,undefined4 param_2)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_50[60];
  int iStack_44;
  int iStack_40;
  int *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(param_1_c + 0xc) == -1) {
    if ((*(char *)(param_1_c + 4) == '\t') &&
       (iVar2 = sub_main_002A4134(param_1_c), *(char *)(iVar2 + 0xa8) != '\0')) {
      iVar2 = sub_main_0018E400(*(undefined1 *)(param_1_c + 4));
      puStack_38 = &data_005D4BD0;
      uStack_34 = *(undefined4 *)(iVar2 + 0xb0);
      uStack_30 = *(undefined4 *)(iVar2 + 0xb4);
      uStack_2c = *(undefined4 *)(iVar2 + 0xb8);
      uStack_28 = *(undefined4 *)(iVar2 + 0xbc);
      uStack_24 = *(undefined4 *)(iVar2 + 0xc0);
      uStack_20 = *(undefined4 *)(iVar2 + 0xc4);
      uStack_1c = *(undefined4 *)(iVar2 + 200);
      uStack_18 = *(undefined4 *)(iVar2 + 0xcc);
      uStack_14 = *(undefined4 *)(iVar2 + 0xd0);
      sub_main_00185DB8(auStack_50,&uStack_30,uStack_34);
      if (iStack_40 == iStack_44) {
        _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_50);
        return 0;
      }
      puVar3 = _Z12sub_00184910j((Unk_main_vtable_005D66D0 *)0x6c);
      iVar2 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = sub_main_00212F24();
      }
      *(int *)(param_1_c + 0x14) = iVar2;
      sub_main_0018B934(iVar2 + 0x20,auStack_50);
      sub_main_00212140(iVar2,iVar2 + 0x20, 0xE28DD048, 0xEBFD3552,iVar2 + 0x38);
      sub_main_00212140(iVar2,iVar2 + 0x20, 0xE8BD8070, 0xE3A00000,iVar2 + 0x50);
      _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_50);
    }
    iVar2 = sub_main_0018B374(*(int *)(param_1_c + 8) + 0xa4,param_1_c,param_2,0);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 1;
      *(char *)(param_1_c + 0xc) = (char)param_2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

