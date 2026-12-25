//! 0x0024CDC0 sub_main_0024CDC0
#include "types.h"
#include "Unk_main_vtable_005D5160.h"
#include "Unk_main_vtable_005D5640.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D6B90.h"
#include "Unk_main_vtable_005DA5B4.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DDC08.h"
#include "main/Unk_sub_00173214_Arg0.h"
#include "main/Unk_sub_004B0BE4_Arg0.h"
struct Unk_StreamBuf;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" void sub_main_0017119C(undefined4 *param_1);
extern "C" int sub_main_00173214(Unk_sub_00173214_Arg0 *, int, int);
extern "C" uint sub_main_00173244(void);
extern "C" void sub_main_001792E0(undefined4 *param_1);
extern "C" undefined4 sub_main_001797F0(Unk_StreamBuf *b, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DDC08 *, u32 flag);
extern "C" void sub_main_002535F4(Unk_main_vtable_005DA5B4 *param_1,int *param_2,Unk_main_vtable_005DAC48 *,uint param_4);
extern "C" Unk_main_vtable_005DAC48 *sub_main_004B0BE4(Unk_sub_004B0BE4_Arg0 *);
extern "C" Unk_main_vtable_005DDC08 * sub_main_004B0D0C(Unk_main_vtable_005DA7C0 *);
extern int data_005DA5D0;
extern "C" void sub_main_0024CDC0(s32 unused, Unk_main_vtable_005DA7C0 *param_1, Unk_main_vtable_005D5640 *param_2, Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005DA7C0 *param_4)
{
  Unk_sub_00173214_Arg0 *a0;
  uint a1;
  Unk_main_vtable_005DDC08 *pUVar1;
  Unk_main_vtable_005DAC48 *pUVar2;
  undefined8 uVar3;
  Unk_main_vtable_005DA7C0 UStack_48;
  Unk_main_vtable_005D5160 UStack_28;
  
  sub_main_001792E0((undefined4 *)((Unk_main_vtable_005D6B90 *)&UStack_48));
  *(int **)a0->pad_0 = &data_005DA5D0;
  a1 = sub_main_00173244();
  sub_main_00173214(a0,a1,0);
  pUVar1 = (Unk_main_vtable_005DDC08 *)sub_main_004B0D0C(param_4);
  pUVar2 = (Unk_main_vtable_005DAC48 *)sub_main_004B0BE4((Unk_sub_004B0BE4_Arg0 *)param_4);
  sub_main_001797F0((Unk_StreamBuf *)(&UStack_48),pUVar2,pUVar1,0xffffffff);
  uVar3 = ((uint)(param_3) % (uint)(*(Unk_main_vtable_005DAC48 **)(param_2->unk_4 + 4)));
  sub_main_0017119C((undefined4 *)(&UStack_28));
  sub_main_002535F4((Unk_main_vtable_005DA5B4 *)param_1,(int *)&UStack_28,
                    (Unk_main_vtable_005DAC48 *)&UStack_48,(uint)((ulonglong)uVar3 >> 0x20));
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)&UStack_48);
  return;
}

