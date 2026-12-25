//@flags: fpreg
//! 0x0021569C sub_main_0021569C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_001464C4(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" void sub_main_00203AA0(...);
extern "C" int sub_main_00204134(...);
extern "C" undefined4 * sub_main_0020422C(...);
extern "C" int sub_main_00204290(...);
extern "C" void sub_main_00216460(...);
extern "C" undefined4 sub_main_0025776C(...);
extern "C" uint sub_main_002667BC(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int * sub_main_004AD130(...);
extern int data_00598E78;
extern int data_0059AAD8;
extern int data_0066AB78;
extern "C" void sub_main_0021569C(Unk_main_vtable_005DAC48 *param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  f32 iVar4;
  undefined4 uStack_8c;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  piVar3 = (int *)sub_main_004AD130(*(undefined4 *)(iVar2 + 0x38));
  if ((piVar3 == (int *)0x0) || (iVar2 = (**(code **)(*piVar3 + 0xc))(piVar3), iVar2 != 7)) {
    piVar3 = (int *)0x0;
  }
  iVar4 = *(f32 *)(piVar3 + 3);
  iVar2 = sub_main_004ACCE8((int)param_1);
  if (iVar2 != 0) {
    Unk_main_vtable_005DA894 UStack_30;
    uint auStack_38 [2];
    int aiStack_40 [2];
    int iStack_44;
    undefined4 uStack_50;
    undefined4 uStack_58;
    undefined4 uStack_60;
    int aiStack_68 [2];
    undefined1 auStack_120 [220];
    sub_main_00216460(&uStack_60,param_1);
    sub_main_00203AA0(aiStack_40);
    iStack_44 = aiStack_40[0] - *(int *)(piVar3[0xd] + 0x20);
    aiStack_68[0] = iVar4;
    sub_main_0020422C(auStack_120,aiStack_68,1);
    sub_main_001464C4(auStack_120,0x1c);
    uStack_58 = *param_2;
    uStack_54 = param_2[1];
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    sub_main_0018E458(&UStack_30,(Unk_main_vtable_005D66D0 *)&data_0059AAD8);
    uVar1 = sub_main_0025776C(uStack_50, param_2, 0, 0);
    auStack_38[0] = param_1->m_58;
    if ((auStack_38[0] & 0x3fffff) == 0) {
      sub_main_001788F4(&data_00598E78,0xd8,0xa000001d,0);
      auStack_38[0] = 0;
    }
    iVar2 = sub_main_00204134(auStack_120,auStack_38,uVar1);
    _ZN21Unk_main_Member18627CD1Ev(&UStack_30);
    if (iVar2 == 1) {
      _ZN12Unk_main_Buf5WriteEPKvj(uStack_8c,&uStack_58,8);
      _ZN12Unk_main_Buf5WriteEPKvj(uStack_8c,&uStack_50,8);
      _ZN12Unk_main_Buf5WriteEPKvj(uStack_8c,&iStack_44,4);
      sub_main_002667BC(auStack_120);
    }
    sub_main_00204290(auStack_120);
  }
  return;
}

