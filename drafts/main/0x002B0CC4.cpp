//@flags: fpreg
//! 0x002B0CC4 sub_main_002B0CC4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAD6C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125618(Unk_main_vtable_005DAD6C *, void *);
extern "C" void sub_main_00143F18(void * *, Unk_main_vtable_005D66D0 *, void *);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" void sub_main_002B0CC4(Unk_main_vtable_005DAD6C *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  void *pvVar1;
  void *pvVar2;
  byte *pbVar3;
  void *pvStack_30;
  void *apvStack_2c [2];
  
  sub_main_0017E9BC(param_1->unk_58 + 0x60, 0, 0);
  pvVar2 = param_2->m_4;
  pvVar1 = (void *)param_2->m_c;
  sub_main_0017EA10(param_1->unk_58 + 0x60, 0);
  if (pvVar2 != pvVar1) {
    while( true ) {
      pvVar1 = pvVar2;
      if (*(char *)((int)pvVar2 + 0x14) == '\0') {
        sub_main_0017E9BC(param_1->unk_58 + 0x60, 0, 0);
        apvStack_2c[0] = pvVar2;
        sub_main_00143F18(&pvStack_30,param_2,apvStack_2c);
        pvVar1 = pvStack_30;
        sub_main_0017EA10(param_1->unk_58 + 0x60, 0);
        sub_main_00125618(param_1,pvVar2);
      }
      pbVar3 = param_1->unk_58 + 0x60;
      sub_main_0017E9BC(pbVar3, 0, 0);
      if (pvVar1 == (void *)param_2->m_c) break;
      sub_main_0017EA10(pbVar3, 0);
      pvVar2 = pvVar1;
    }
    sub_main_0017EA10(pbVar3, 0);
  }
  return;
}

