//! 0x002253F4 sub_main_002253F4
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D59AC.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0018A734(int param_1,undefined4 param_2);
extern "C" int sub_main_0018ED28(int param_1, undefined1 *param_2, undefined1 *, uint param_4);
extern "C" int sub_main_00191010(byte *param_1,short *param_2,int param_3);
extern "C" int sub_main_002176C0(Unk_main_vtable_005D59AC *);
extern "C" void sub_main_00217890(int param_1);
extern "C" Unk_main_vtable_005D59AC * sub_main_00217A20(Unk_main_vtable_005D59AC *, short *);
extern int data_0059E130;
extern int data_0059E140;
extern int data_005D4EF0;
extern "C" bool sub_main_002253F4(Unk_main_vtable_005D50E0 *param_1,undefined4 param_2, Unk_main_vtable_005D59AC *param_3,Unk_main_vtable_005D59AC *param_4)
{
  Unk_main_vtable_005D59AC *pUVar1;
  bool bVar2;
  int *puStack_150;
  undefined4 uStack_14c;
  uint auStack_148 [6];
  short asStack_130 [128];
  undefined1 auStack_30 [20];
  
  if (param_3 != (Unk_main_vtable_005D59AC *)0x0 && param_4 != (Unk_main_vtable_005D59AC *)0x0) {
    puStack_150 = &data_005D4EF0;
    auStack_148[0] = 0;
    uStack_14c = 0x200;
    sub_main_0018A734((int)(&puStack_150), 0);
    uStack_14c = uStack_14c & 0xffff;
    bVar2 = (((auStack_148[0] & 0xff) != 0 || (auStack_148[0] >> 8 & 0xff) != 0) ||
            (auStack_148[0] >> 0x10 & 0xff) != 0) || auStack_148[0] >> 0x18 != 0;
    if (bVar2) {
      asStack_130[0] = 0;
      sub_main_0018ED28(2,(undefined1 *)auStack_148,auStack_30,0x14);
      sub_main_00191010((byte *)((Unk_main_vtable_005DAC48 *)auStack_30),asStack_130,0x100);
      sub_main_00217890((int)(*(Unk_main_vtable_005D59AC **)param_1->m_114));
      pUVar1 = sub_main_00217A20(*(Unk_main_vtable_005D59AC **)param_1->m_114,(short *)&data_0059E140
                                );
      pUVar1 = sub_main_00217A20(pUVar1,asStack_130);
      pUVar1 = sub_main_00217A20(pUVar1,(short *)&data_0059E130);
      sub_main_002176C0(pUVar1);
      uStack_14c = ((u32)((ushort)(((uint)param_4 & 0xff) << 8) |
                            (ushort)((uint)param_4 >> 8) & 0xff) << 16 | (u32)(u16)((undefined2)uStack_14c));
      asStack_130[0] = 0;
      sub_main_0018ED28(2,(undefined1 *)auStack_148,auStack_30,0x14);
      sub_main_00191010((byte *)((Unk_main_vtable_005DAC48 *)auStack_30),asStack_130,0x100);
      sub_main_00217890((int)(*(Unk_main_vtable_005D59AC **)((int)param_1->m_114 + 4)));
      pUVar1 = sub_main_00217A20(*(Unk_main_vtable_005D59AC **)((int)param_1->m_114 + 4),
                                 (short *)&data_0059E140);
      pUVar1 = sub_main_00217A20(pUVar1,asStack_130);
      pUVar1 = sub_main_00217A20(pUVar1,(short *)&data_0059E130);
      sub_main_002176C0(pUVar1);
    }
    return bVar2;
  }
  return false;
}

