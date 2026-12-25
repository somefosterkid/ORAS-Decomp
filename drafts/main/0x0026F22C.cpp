//! 0x0026F22C sub_main_0026F22C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_002ABC84(...);
extern "C" int sub_main_0056CDC4(...);
extern u32 * data_0026F094;
extern int data_0026F098;
extern undefined4 data_00598A44;
//! 0x0026F22C sub_main_0026F22C
extern "C" void sub_main_0026F22C(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  Unk_main_vtable_005D66D0_Poly *pUVar2;
  undefined4 uStack_20[6];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  pUVar2 = (Unk_main_vtable_005D66D0_Poly *)0x0;
  
  Unk_main_vtable_005DAC48** a_72 = &param_1->m_6c;
  iVar1 = sub_main_0056CDC4(a_72, 0);
  if (0 != iVar1) {
    pUVar2 = param_1->m_70;
  }
  Unk_main_vtable_005D66D0_Poly * pUVar2_t31 = pUVar2;
  sub_main_002ABC84(pUVar2_t31);
  uStack_1c = *data_0026F094;
  uStack_18 = data_0026F094[1];
  puStack_14 = &data_0026F098;
  uStack_20[0] = data_00598A44;
  sub_main_00178FC0(param_1,(int)&uStack_20[0], 0, 0);
  return;
}

