//@flags: fpreg
//! 0x00389DA8 sub_main_00389DA8
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DECDC.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011CEB0(...);
extern "C" int sub_main_0013EFB8(...);
extern "C" void sub_main_00175C90(...);
extern "C" void sub_main_00176C10(...);
extern "C" void sub_main_0038C070(...);
extern "C" void sub_main_0038CFE0(...);
extern "C" void sub_main_00392098(...);
extern "C" void sub_main_00389DA8(Unk_main_vtable_005DECDC *param_1,Unk_main_vtable_005DECDC *param_2, Unk_main_vtable_005E1930 *param_3,Unk_DllField_vtable_00107604 *param_4,int param_5 ,undefined4 param_6)
{
  undefined4 param_6_c = param_6;
  int *piVar1;
  int iVar2;
  Unk_main_vtable_005DECDC *pUVar3;
  int iVar4;
  
  piVar1 = *(int **)param_1->unk_48;
  pUVar3 = param_2;
  if (piVar1 != (int *)0x0) {
    pUVar3 = *(Unk_main_vtable_005DECDC **)&param_1->m_4c;
  }
  if ((piVar1 != (int *)0x0 && pUVar3 != (Unk_main_vtable_005DECDC *)0x0) &&
     (pUVar3->m_c != 0 && param_3 != (Unk_main_vtable_005E1930 *)0x0)) {
       int aiStack_40 [2];
       int iStack_44;
    if (param_5 == -1) {
      param_5 = *piVar1;
    }
    sub_main_0038C070(param_1,param_4,param_5,&iStack_44,aiStack_40);
    iVar4 = *(int *)(*(int *)param_1->unk_48 + 0x10fc);
    if ((iVar4 != 0) &&
       (iVar2 = sub_main_0013EFB8(*(undefined4 *)(param_2->unk_C8 + 0xb3),*(undefined4 *)(iVar4 + 8)
                                 ), iVar2 != 0)) {
                                   float auStack_38[4];
                                   undefined4 uStack_48;
                                   undefined4 uStack_4c;
                                   undefined4 uStack_50;
                                   undefined4 uStack_54;
      auStack_38[0] = 0.5f;
      auStack_38[3] = 1.0f;
      auStack_38[1] = 0.5f;
      float const &c0 = 0.0f; auStack_38[2] = c0;
        uStack_54 = 0xff;
      sub_main_0011CEB0(iVar4,1,auStack_38,1,1);
      sub_main_00176C10(param_3,&uStack_54,&uStack_48,&uStack_4c,&uStack_50);
      sub_main_00175C90(uStack_54,uStack_50,uStack_4c,uStack_48,iVar4);
      iVar2 = *(int *)param_1->unk_48;
      *(undefined4 *)(iVar2 + 0x1140) = 1;
      *(undefined4 *)(iVar2 + 0x1158) = 1;
      uStack_54 = param_6_c;
      sub_main_00392098(param_1,param_2,param_4,iVar4,param_5);
      iVar4 = *(int *)param_1->unk_48;
      *(undefined4 *)(iVar4 + 0x1140) = 0;
      *(undefined4 *)(iVar4 + 0x1158) = 0;
    }
    sub_main_0038CFE0(param_1,param_4,param_5,iStack_44,aiStack_40[0]);
  }
  return;
}

