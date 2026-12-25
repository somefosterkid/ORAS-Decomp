//! 0x0024A550 sub_main_0024A550
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_00237378(...);
extern "C" void sub_main_00240B78(...);
extern "C" int sub_main_0024A62C(...);
extern "C" void sub_main_0024AECC(...);
extern "C" int sub_main_0029F604(...);
extern int data_005AB870;
extern int data_005D66D0;
extern "C" void sub_main_0024A550(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  undefined4 *xo_r0;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar2;
  
  iVar1 = sub_main_00237378(param_1->m_d4,(Unk_main_vtable_005DAC48 *)&param_1->m_e0,
                            (Unk_main_vtable_005D66D0 *)0x0,
                            (Unk_main_vtable_005DAC48 *)((int *)L"guest"),
                            ((ulonglong)(param_1->m_78) << 32 | (ulonglong)(u32)(param_1->m_70)),(uint)*(ushort *)&param_1->m_7c,
                            &param_1->m_6c,0,0);
  if (iVar1 != 0) {
    sub_main_0029F604((uint)param_1);
    sub_main_0018490C(0x10);
    pUVar2 = xo_r3;
    if (xo_r0 != (undefined4 *)0x0) {
      pUVar2 = (Unk_main_vtable_005DAC48 *)&data_005AB870;
      *(int * *)xo_r0 = &data_005D66D0;
      xo_r0[1] = (undefined4)(sub_main_0024AECC);
      xo_r0[2] = 0;
      ((int * *)xo_r0)[3] = &data_005AB870;
    }
    sub_main_00240B78(param_1,(Unk_main_vtable_005DAC48 *)&param_1->m_e0,xo_r0,pUVar2);
    return;
  }
  sub_main_0024A62C(param_1,param_1->m_118,param_1->m_11c,param_1->m_120);
  return;
}

