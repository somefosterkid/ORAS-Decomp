//! 0x001FC1F4 sub_main_001FC1F4
#include "types.h"
#include "Unk_main_vtable_005B065C.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005D79E8 * sub_main_001177EC(...);
extern "C" uint sub_main_0016037C(...);
extern "C" void sub_main_001FC4B8(...);
extern "C" uint sub_main_0050DE88(...);
extern "C" int sub_main_0050DF18(...);
extern "C" int sub_main_0050DF28(...);
extern Unk_main_vtable_005D79E8 * data_001FC0A8;
extern "C" int sub_main_001FC1F4(Unk_main_vtable_005B065C *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  Unk_main_vtable_005D79E8 *pUVar1;
  int iVar2;
  byte *a0;
  void *apvStack_38 [2];
  undefined1 auStack_30 [32];
  
  if (param_1->m_8 == 0) {
    pUVar1 = data_001FC0A8;
    apvStack_38[0] = (void *)0x0;
    if ((param_1->m_4 == (void *)0x0) &&
       (pUVar1 = (Unk_main_vtable_005D79E8 *)sub_main_001177EC(apvStack_38, 0), -1 < (int)pUVar1)) {
      param_1->m_4 = apvStack_38[0];
      pUVar1 = (Unk_main_vtable_005D79E8 *)0x0;
    }
    if ((int)pUVar1 < 0) {
      sub_main_0016037C(pUVar1);
    }
    param_1->m_8 = 1;
  }
  sub_main_0050DE88(auStack_30,param_2_c);
  iVar2 = sub_main_0050DF18(auStack_30);
  a0 = (byte *)(iVar2 + -0x18);
  sub_main_0050DF28(a0);
  sub_main_001FC4B8(a0,(int)auStack_30);
  return (int)a0;
}

