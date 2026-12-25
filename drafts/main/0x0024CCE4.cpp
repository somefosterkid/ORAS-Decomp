//@flags: fpregO2
//! 0x0024CCE4 sub_main_0024CCE4
#include "types.h"
#include "Unk_main_vtable_005D5160.h"
#include "Unk_main_vtable_005D5640.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D6B90.h"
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
extern "C" void sub_main_0017119C(Unk_main_vtable_005D5160 *);
extern "C" int sub_main_00173214(Unk_sub_00173214_Arg0 *, int, int);
extern "C" uint sub_main_00173244(void);
extern "C" void sub_main_001792E0(...);
extern "C" undefined4 sub_main_001797F0(Unk_StreamBuf *b, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DDC08 *, u32 flag);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_0025349C(...);
extern "C" Unk_main_vtable_005DAC48 *sub_main_004B0BE4(Unk_sub_004B0BE4_Arg0 *);
extern "C" Unk_main_vtable_005DDC08 *sub_main_004B0D0C(Unk_main_vtable_005DA7C0 *);
extern int data_005DA5D0;
extern "C" undefined4 sub_main_0024CCE4(Unk_main_vtable_005DA7C0 *param_1,Unk_main_vtable_005D5640 *param_2, Unk_main_vtable_005D66D0 *param_3,Unk_main_vtable_005DA7C0 *param_4,void *param_5)
{
  Unk_sub_00173214_Arg0 *a0;
  uint a1;
  Unk_main_vtable_005DDC08 *pUVar1;
  Unk_main_vtable_005DAC48 *pUVar2;
  Unk_main_vtable_005D5160 *xo_r0;
  Unk_main_vtable_005DAC48 *xo_r0_00;
  undefined4 uVar3;
  undefined8 uVar4;
  Unk_main_vtable_005DA7C0 UStack_40;
  
  sub_main_001792E0((Unk_main_vtable_005D6B90 *)&UStack_40);
  *(int **)a0->pad_0 = &data_005DA5D0;
  a1 = sub_main_00173244();
  sub_main_00173214(a0,a1,0);
  pUVar1 = (Unk_main_vtable_005DDC08 *)sub_main_004B0D0C(param_4);
  pUVar2 = (Unk_main_vtable_005DAC48 *)sub_main_004B0BE4((Unk_sub_004B0BE4_Arg0 *)param_4);
  sub_main_001797F0((Unk_StreamBuf *)(&UStack_40),pUVar2,pUVar1,0xffffffff);
  uVar4 = ((uint)(param_3) % (uint)(*(Unk_main_vtable_005DAC48 **)param_1->unk_8));
  sub_main_0018490C(0xc);
  pUVar2 = (Unk_main_vtable_005DAC48 *)0x0;
  if (xo_r0 != (Unk_main_vtable_005D5160 *)0x0) {
    sub_main_0017119C(xo_r0);
    pUVar2 = xo_r0_00;
  }
  uVar3 = sub_main_0025349C(param_2,pUVar2,(Unk_main_vtable_005D66D0 *)&UStack_40,
                            (Unk_main_vtable_005DAC48 *)((ulonglong)uVar4 >> 0x20),param_5,
                            (void *)0x0,2);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)&UStack_40);
  return uVar3;
}

