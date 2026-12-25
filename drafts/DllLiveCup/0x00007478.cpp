//! DllLiveCup:0x00007478 sub_DllLiveCup_00007478
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BF84.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000258(void);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" int sub_DllLiveCup_00000518(int);
extern "C" int sub_DllLiveCup_00000580(int, int);
extern "C" void sub_DllLiveCup_00005548(Unk_DllHologramMail_vtable_0000F0F4 *, int);
extern "C" void sub_DllLiveCup_00005654(Unk_DllHologramMail_vtable_0000F0F4 *, int, int);
extern "C" void sub_DllLiveCup_00005874(int, int, int);
extern code * data_00000524;
extern "C" void sub_DllLiveCup_00007478(Unk_DllLiveCup_vtable_0000BF84 *param_1)
{
  char cVar1;
  int iVar2;
  
  cVar1 = (*(char *)&param_1->m_5a);
  if (cVar1 == '\0') {
    sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(((u8 *)param_1) + 0x54),2,2);
    iVar2 = *(int *)(((u8 *)param_1) + 0x10);
    *(undefined1 *)(iVar2 + 0xb8) = 1;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),1);
    iVar2 = (*(int *)&param_1->m_54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,0);
    *(undefined1 *)((*(int *)&param_1->m_54) + 0x88) = 1;
    param_1->m_5a = 1;
    return;
  }
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      iVar2 = *(int *)(((u8 *)param_1) + 0x10);
      *(undefined1 *)(iVar2 + 0xb8) = 0;
      sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),0);
      sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(((u8 *)param_1) + 0x54),3);
      sub_DllLiveCup_00005874((*(undefined4 *)&param_1->m_54),0x29,0x2a);
      iVar2 = (*(int *)&param_1->m_54);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,1);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,1);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,1);
      *(undefined1 *)((*(int *)&param_1->m_54) + 0x88) = 0;
      param_1->m_5a = 3;
      return;
    }
    if (cVar1 != '\x03') {
      return;
    }
  }
  sub_DllLiveCup_00000518((*(undefined4 *)&param_1->m_54));
  sub_DllLiveCup_00000258();
                    /* WARNING: Could not recover jumptable at 0x00000520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_00000524)();
  return;
}

