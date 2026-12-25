//! 0x0027C4D8 sub_main_0027C4D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" int sub_main_00173214(...);
extern "C" undefined4 sub_main_00173244(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" void sub_main_00173504(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_00185DB8(...);
extern "C" bool sub_main_0025F748(...);
extern "C" void sub_main_002A4420(...);
extern "C" int * sub_main_002A466C(...);
extern "C" void sub_main_002ADE44(...);
extern "C" void sub_main_002AE070(...);
extern "C" void sub_main_002AF990(...);
extern "C" void sub_main_002AFB94(...);
extern "C" void sub_main_002AFD9C(...);
extern "C" undefined4 * sub_main_002AFDF4(...);
extern "C" undefined4 * sub_main_002AFEB8(...);
extern "C" undefined4 sub_main_002AFF20(undefined4 param_1,int param_2);
extern "C" int sub_main_002AFF70(...);
extern "C" undefined8 sub_main_004B1B60(...);
extern undefined4 data_0027C9A0;
extern bool data_0027C9A4;
extern "C" undefined4 sub_main_0027C4D8(u8 *param_1,undefined4 param_2,u8 *param_3,undefined4 *param_4,undefined4 *param_5)
{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uStack_108;
  char cStack_f4;
  char cStack_dc;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b0;
  undefined4 uStack_68;
  u8 *iStack_34;
  undefined4 uStack_30;
  u8 *iStack_2c;
  undefined4 *puStack_28;
  
  iStack_34 = param_1;
  uStack_30 = param_2;
  iStack_2c = param_3;
  puStack_28 = param_4;
  {
    undefined1 auStack_178 [32];
    undefined1 auStack_f8 [4];
    undefined1 auStack_c8[60];
    undefined1 auStack_a8 [24];
    undefined1 auStack_158 [32];
    undefined4 uStack_180;
    undefined1 auStack_70 [8];
    undefined1 auStack_48 [8];
    undefined1 auStack_40 [12];
    undefined1 auStack_138 [36];
    int iStack_114;
    undefined1 auStack_110 [8];
    undefined1 auStack_e0 [4];
    undefined1 auStack_90 [32];
    int iStack_58;
    undefined4 uStack_54;
    int aiStack_50 [2];
    undefined4 uStack_17c;
    puVar3 = (undefined4 *)sub_main_001792E0(auStack_178);
    uVar6 = data_0027C9A0;
    *puVar3 = data_0027C9A0;
    uVar4 = sub_main_00173244();
    sub_main_00173214(puVar3,uVar4,0);
    sub_main_002AFF70(param_1,auStack_178);
    sub_main_002AFD9C(auStack_f8,auStack_178);
    puVar3 = (undefined4 *)sub_main_001792E0(auStack_c8);
    *puVar3 = uVar6;
    uVar4 = sub_main_00173244();
    sub_main_00173214(puVar3,uVar4,0);
    sub_main_002AFF70(auStack_f8,auStack_c8);
    sub_main_00185DB8(auStack_a8,iStack_b0 + iStack_bc,uStack_b8);
    puVar3 = (undefined4 *)sub_main_001792E0(auStack_158);
    *puVar3 = uVar6;
    uVar4 = sub_main_00173244();
    sub_main_00173214(puVar3,uVar4,0);
    sub_main_002AFF70(auStack_f8,auStack_158);
    cVar1 = *(char *)(param_1 + 4);
    cVar2 = cVar1;
    if (cVar1 == '\0') {
      cVar2 = cStack_f4;
    }
    if (cVar1 != '\0' || cVar2 != '\0') {
      uStack_180 = 0;
      sub_main_002AFDF4(auStack_70);
      sub_main_002AFB94(auStack_70,&uStack_180,4,1);
      sub_main_002AFF20(uStack_30,uStack_68);
      sub_main_002AFEB8(auStack_70);
      sub_main_0017328C(auStack_158);
      _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_a8);
      sub_main_0017328C(auStack_c8);
      sub_main_002AFEB8(auStack_f8);
      sub_main_0017328C(auStack_178);
      return 0;
    }
    if ((iVar5 = sub_main_0018490C(0x58)) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)sub_main_002A466C(iVar5,auStack_158,*(undefined4 *)(param_3 + 0x1c));
    }
    sub_main_002A4420(piVar7,*(undefined4 *)(param_3 + 0x14),auStack_a8);
    sub_main_00173504(auStack_48);
    sub_main_002ADE44(auStack_48);
    sub_main_002AE070(auStack_40,piVar7 + 0x14);
    uVar9 = sub_main_004B1B60(auStack_48,auStack_40);
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    bVar8 = data_0027C9A4 < (uint)uVar9;
    if (((int)-(iVar5 + (uint)bVar8) < 0 == (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)bVar8))) &&
       (*(char *)((int)piVar7 + 9) != '\0')) {
      puVar3 = (undefined4 *)sub_main_001792E0(auStack_138);
      *puVar3 = uVar6;
      uVar4 = sub_main_00173244();
      sub_main_00173214(puVar3,uVar4,0);
      sub_main_002AFF70(param_1,auStack_138);
      puVar3 = (undefined4 *)sub_main_001792E0(auStack_90);
      *puVar3 = uVar6;
      uVar6 = sub_main_00173244();
      sub_main_00173214(puVar3,uVar6,0);
      sub_main_0025F748(*(undefined4 *)(param_3 + 0x14),auStack_138,auStack_90,piVar7 + 0xd);
      sub_main_002AFD9C(auStack_e0,auStack_90);
      sub_main_002AF990(auStack_e0,&iStack_58,4,1);
      sub_main_002AF990(auStack_e0,&uStack_54,4,1);
      sub_main_002AF990(auStack_e0,&iStack_114,4,1);
      if ((cStack_dc == '\0') && (piVar7[0xb] == iStack_58)) {
        *param_4 = uStack_54;
        sub_main_002AFDF4(auStack_110);
        aiStack_50[0] = iStack_114 + 1;
        sub_main_002AFB94(auStack_110,aiStack_50,4,1);
        sub_main_002AFF20(uStack_30,uStack_108);
        *(int * *)param_5 = piVar7;
        sub_main_002AFEB8(auStack_110);
        sub_main_002AFEB8(auStack_e0);
        sub_main_0017328C(auStack_90);
        sub_main_0017328C(auStack_138);
        sub_main_0017328C(auStack_158);
        _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_a8);
        sub_main_0017328C(auStack_c8);
        sub_main_002AFEB8(auStack_f8);
        sub_main_0017328C(auStack_178);
        return 1;
      }
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))(piVar7);
      }
      sub_main_002AFDF4(auStack_70);
      uStack_17c = 0;
      sub_main_002AFB94(auStack_70,&uStack_17c,4,1);
      sub_main_002AFF20(uStack_30,uStack_68);
      sub_main_002AFEB8(auStack_70);
      sub_main_002AFEB8(auStack_e0);
      sub_main_0017328C(auStack_90);
      sub_main_0017328C(auStack_138);
      sub_main_0017328C(auStack_158);
      _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_a8);
      sub_main_0017328C(auStack_c8);
      sub_main_002AFEB8(auStack_f8);
      sub_main_0017328C(auStack_178);
      return 0;
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))(piVar7);
    }
    sub_main_002AFDF4(auStack_70);
    uStack_17c = 0;
    sub_main_002AFB94(auStack_70,&uStack_17c,4,1);
    sub_main_002AFF20(uStack_30,uStack_68);
    sub_main_002AFEB8(auStack_70);
    sub_main_0017328C(auStack_158);
    _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_a8);
    sub_main_0017328C(auStack_c8);
    sub_main_002AFEB8(auStack_f8);
    sub_main_0017328C(auStack_178);
  }
  return 0;
}

