//! 0x001F636C sub_main_001F636C
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D4B80.h"
#include "Unk_main_vtable_005D4CA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_00143E94(Unk_main_vtable_005D4CA4 *);
extern "C" int sub_main_001F71B8(...);
extern "C" undefined4 sub_main_004A7B64(Unk_main_vtable_005D4B80 *);
extern int data_005D4B60;
extern "C" int sub_main_001F636C(Unk_main_vtable_005D4B80 *param_1,undefined4 *param_2,undefined4 *param_3)
{
  undefined4 *param_2_c = param_2;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;
  uint auStack_18 [2];
  
  if ((uint)param_3[2] < 0x201) {
    uStack_1c = 0;
    auStack_18[0] = sub_main_004A7B64(param_1);
    iVar1 = sub_main_001F71B8(auStack_18,&uStack_1c,(int)param_1->m_8,
                              *(undefined4 *)((int)&param_1->m_8 + 4),*param_3,param_3[1],param_3[2]
                             );
    if (-1 < iVar1) {
      puVar2 = sub_main_00143E94((Unk_main_vtable_005D4CA4 *)0x66e45c);
      if (puVar2 != (undefined4 *)0x0) {
        *(int * *)puVar2 = &data_005D4B60;
        puVar2[1] = uStack_1c;
      }
      *(undefined4 * *)param_2_c = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        armintr_svc35();
        iVar1 = -0x279fb9a7;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = -0x1f1fb941;
  }
  return iVar1;
}

