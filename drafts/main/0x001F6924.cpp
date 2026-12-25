//@flags: fpreg
//! 0x001F6924 sub_main_001F6924
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D4B80.h"
#include "Unk_main_vtable_005D4CA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_005D4B1C[];
extern "C" undefined4 *sub_main_00143E94(Unk_main_vtable_005D4CA4 *);
extern "C" int sub_main_001F76F4(...);
extern "C" undefined4 sub_main_004A7B64(Unk_main_vtable_005D4B80 *);
extern int data_005D492C;
extern "C" int sub_main_001F6924(Unk_main_vtable_005D4B80 *param_1,undefined4 *param_2,undefined4 *param_3, undefined4 param_4)
{
  int iVar1;
  uint auStack_20 [2];
  
  if ((uint)param_3[2] < 0x201) {
    undefined4 uStack_24;
    uStack_24 = 0;
    auStack_20[0] = sub_main_004A7B64(param_1);
    iVar1 = sub_main_001F76F4(auStack_20,&uStack_24,0,param_3[2],(int)param_1->m_8,
                              *(undefined4 *)((int)&param_1->m_8 + 4),*param_3,param_3[1],param_3[2]
                              ,param_4,0);
    if (-1 < iVar1) {
      undefined4 *puVar2;
      puVar2 = sub_main_00143E94((Unk_main_vtable_005D4CA4 *)data_005D4B1C);
      if (puVar2 != (undefined4 *)0x0) {
        *(int * *)puVar2 = &data_005D492C;
        puVar2[1] = uStack_24;
      }
      *(undefined4 * *)param_2 = puVar2;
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

