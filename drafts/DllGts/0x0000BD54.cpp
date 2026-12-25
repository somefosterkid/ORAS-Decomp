//! DllGts:0x0000BD54 sub_DllGts_0000BD54
#include "types.h"
#include "DllGts/Unk_DllGts_this_0000BD54.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003CC(...);
extern "C" int sub_DllGts_000003DC(int, int, int, int);
extern "C" int sub_DllGts_000003E4(...);
extern "C" int sub_DllGts_0000CFF0(...);
extern "C" void sub_DllGts_0000D130(...);
extern int data_0001E1A0;
extern int data_0001E1A4;
extern int data_0001E1B8;
extern int data_0001E1BC;
extern int data_0001E1C0;
extern int data_0001E1C4;
extern "C" void sub_DllGts_0000BD54(Unk_DllGts_this_0000BD54 *param_1,undefined4 param_2)
{
  int iVar1;
  
  switch(param_2) {
  case 0:
    sub_DllGts_0000D130(param_1->m_24,0x73,(Unk_main_vtable_005DE89C *)0x1, 0x11);
    param_1->m_18 = data_0001E1A0;
    param_1->m_1C = data_0001E1A4;
    break;
  case 1:
    if ((*(short *)((int)param_1->m_24 + 0x688) == 0) &&
       (iVar1 = sub_DllGts_000003E4(*(undefined4 *)((int)param_1->m_10 + 0x208)), iVar1 == 0)) {
      param_1->m_50 = 0x5a;
      param_1->m_18 = 0x19;
    }
    else {
      iVar1 = sub_DllGts_000003E4(*(undefined4 *)((int)param_1->m_10 + 0x208));
      if (iVar1 == 0) {
        iVar1 = sub_DllGts_0000CFF0(param_1,(uint)*(ushort *)((int)param_1->m_24 + 0x688),
                                    (int)param_1->m_10 + 500);
        if (iVar1 == 0) {
          (*(code *)0x0)(param_1->m_24,1);
          return;
        }
        sub_DllGts_0000D130(param_1->m_24,0x73,(Unk_main_vtable_005DE89C *)0x1, 0x17);
        param_1->m_18 = data_0001E1B8;
        param_1->m_1C = data_0001E1BC;
        param_1->m_41 = 1;
        return;
      }
      param_1->m_50 = 0xf;
      param_1->m_18 = 0x19;
    }
    break;
  case 2:
    sub_DllGts_0000D130(param_1->m_24,0x73,(Unk_main_vtable_005DE89C *)0x1, 0x1B);
    param_1->m_18 = data_0001E1C0;
    param_1->m_1C = data_0001E1C4;
    break;
  case 3:
    sub_DllGts_000003CC(param_1->m_24,0);
    param_1->m_41 = 1;
    param_1->m_18 = 0x16;
    *(undefined1 *)((int)param_1->m_10 + 0x4454) = 0;
    return;
  case 4:
    param_1->m_18 = 0x13;
    break;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x0000bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)param_1->m_0 + 4))(param_1);
    return;
  case 6:
    *(undefined4 *)((int)param_1->m_24 + 0x694) = 0;
    param_1->m_48 = 1;
    return;
  case 7:
    *(undefined4 *)((int)param_1->m_24 + 0x694) = 1;
    param_1->m_48 = 1;
    return;
  case 8:
    sub_DllGts_000003DC(0x60003,0,0xffffffff, 0);
    break;
  default:
    return;
  }
  param_1->m_41 = 1;
  return;
}

