//! 0x0026B310 sub_main_0026B310
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_0018490C(...);
extern "C" undefined4 sub_main_0018A734(...);
extern "C" undefined4 sub_main_0020343C(...);
extern "C" byte * sub_main_00203840(...);
extern "C" void sub_main_00206998(...);
extern "C" undefined1 * sub_main_0026ACE8(...);
extern "C" void sub_main_004AA9EC(...);
extern "C" undefined4 sub_main_004AABD0(...);
extern "C" undefined4 sub_main_004AAEB8(...);
extern "C" undefined4 sub_main_004AE330(...);
extern "C" void sub_main_004AE46C(...);
extern "C" undefined4 sub_main_0052B818(...);
extern u8 data_0060EF28[];
extern "C" Unk_main_vtable_005D50E0 * sub_main_0026B310(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_2_c = param_2;
  undefined4 param_3_c = param_3;
  Unk_main_vtable_005D50E0 *pUVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  
  pUVar1 = *(Unk_main_vtable_005D50E0 **)(param_1 + 8);
  {
    undefined4 auStack_858 [522];
    Unk_main_vtable_005DA894 UStack_30;
    void *pvStack_28;
    void *apvStack_24 [2];
    undefined1 auStack_1c [4];
    if ((pUVar1->unk_E8[1] != 0) &&
       (pbVar6 = pUVar1->unk_E8, pUVar1 = (Unk_main_vtable_005D50E0 *)0x0,
       *pbVar6 != 0 || *(char *)(data_0060EF28 + 0xd) != '\0')) {
      sub_main_0052B818(param_2_c,&pvStack_28, 0, 0);
      auStack_858[0] = 2;
      iVar2 = 0x10;
      apvStack_24[0] = pvStack_28;
      sub_main_0018490C();
      if (iVar2 == 0) {
        pbVar6 = (byte *)0x0;
      }
      else {
        pbVar6 = (byte *)sub_main_00203840(0);
      }
      _ZN12Unk_main_Buf5WriteEPKvj(pbVar6,(uint)auStack_858,4);
      _ZN12Unk_main_Buf5WriteEPKvj(pbVar6,(uint)apvStack_24,4);
      iVar2 = *(int *)(param_1 + 8);
      iVar5 = iVar2 + 0x88;
      auStack_1c[0] = 1;
      _ZN12Unk_main_Buf5WriteEPKvj(pbVar6,(uint)auStack_1c,1);
      sub_main_004AE46C(iVar5,pbVar6,iVar2 + 0x9c);
      sub_main_004AE46C(iVar5,pbVar6,iVar2 + 0xb8);
      _ZN12Unk_main_Buf5WriteEPKvj(pbVar6,iVar2 + 0xb0,4);
      _ZN12Unk_main_Buf5WriteEPKvj(pbVar6,iVar2 + 0xb4,4);
      _ZN12Unk_main_Buf5WriteEPKvj(pbVar6,iVar2 + 0xa4,4);
      _ZN12Unk_main_Buf5WriteEPKvj(pbVar6,iVar2 + 0xc0,4);
      sub_main_004AE46C(iVar5,pbVar6,iVar2 + 0x8c);
      sub_main_004AE46C(iVar5,pbVar6,iVar2 + 0x94);
      sub_main_004AE46C(iVar5,pbVar6,iVar2 + 0x20);
      sub_main_004AE330(iVar5,auStack_858,0x400);
      sub_main_0020343C(pbVar6,auStack_858);
      pUVar1 = (Unk_main_vtable_005D50E0 *)(auStack_858 + 0x202);
      sub_main_00206998(pUVar1);
      sub_main_004AA9EC(&UStack_30,param_3_c);
      sub_main_0018A734(pUVar1, UStack_30.field_4);
      _ZN21Unk_main_Member18627CD1Ev(&UStack_30);
      uVar3 = sub_main_004AABD0(param_3_c);
      uVar4 = sub_main_004AAEB8(pUVar1);
      sub_main_0026ACE8(param_1,*(undefined4 *)(pbVar6 + 8),uVar4,uVar3);
      if (pbVar6 != (byte *)0x0) {
        (**(code **)(*(int *)pbVar6 + 4))(pbVar6);
      }
    }
  }
  return pUVar1;
}

