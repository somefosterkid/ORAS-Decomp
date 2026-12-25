//! 0x0018C36C sub_main_0018C36C
#include "types.h"
#include "armintr.h"
#include "Unk_ParamBlocks.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005DF63C.h"
extern int data_0068BEF0;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" int sub_main_0017E458(void);
extern "C" byte *sub_main_00186E38(void);
extern "C" void sub_main_0018BFA8(...);
extern "C" int sub_main_0018E4CC(byte *);
extern "C" void sub_main_0018E540(...);
extern "C" void sub_main_0018E574(...);
extern "C" void sub_main_0018E6EC(...);
extern "C" int sub_main_0018E720(...);
extern "C" void sub_main_0018E7A0(int, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *);
extern "C" void sub_main_0018C36C(u8 *param_1)
{
  int iVar1; u8 *iVar1_p;
  byte *pbVar2;
  int iVar3;
  Unk_main_vtable_005DF63C *pUVar4;
  Unk_main_vtable_005DF63C *pUVar5;
  int iVar6;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 != 0) {
    pbVar2 = sub_main_00186E38();
    iVar1_p = param_1 + (uint)*(ushort *)(param_1 + 0x131c) * 8;
    pUVar4 = *(Unk_main_vtable_005DF63C **)((u8 *)iVar1_p + 0x12f0);
    pUVar5 = *(Unk_main_vtable_005DF63C **)((u8 *)iVar1_p + 0x12f4);
    if (*(char *)(param_1 + 0x15ac) != '\0') {
      sub_main_0018BFA8( 0xE8BD87F0,0,pUVar4);
      sub_main_0018BFA8( 0xE8BD87F0,1,pUVar5);
    }
    sub_main_0018E7A0(0x68a89c,(Unk_main_vtable_005DF63C *)0x0,pUVar4);
    sub_main_0018E7A0(0x68a89c,(Unk_main_vtable_005DF63C *)0x1,pUVar5);
    sub_main_0018E540((Unk_SlotHolder *)&data_0068BEF0);
    sub_main_0018E6EC((Unk_SlotHolder *)&data_0068BEF0);
    iVar6 = *(int *)(param_1 + 0x1320);
    iVar1 = sub_main_0018E720( 0xE8BD87F0);
    iVar3 = sub_main_0018E4CC(pbVar2);
    sub_main_0018E574((uint *)&data_0068BEF0,(Unk_main_vtable_005DF63C *)((iVar6 - iVar1) - iVar3),
                      *(Unk_main_vtable_005DF63C **)(param_1 + 0x1324));
    **(undefined2 **)(param_1 + (uint)*(ushort *)(param_1 + 0x131e) * 4 + 0x1098) =
         *(undefined2 *)(param_1 + 0x131a);
    *(short *)(param_1 + 0x131a) = *(short *)(param_1 + 0x131a) + 1;
    armintr_svc24();
    if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 4) < 0) {
      sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 4));
    }
    *(ushort *)(param_1 + 0x131e) = *(ushort *)(param_1 + 0x131a) & 1;
    *(char *)(param_1 + 0x1319) = *(char *)(param_1 + 0x1319) + '\x01';
  }
  return;
}

