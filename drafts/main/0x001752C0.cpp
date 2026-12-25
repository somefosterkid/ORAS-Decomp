//@flags: O2
//! 0x001752C0 sub_main_001752C0
#include "types.h"
#include "Unk_TagOffsetPair.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017CE74(Unk_TagOffsetPair *);
extern "C" void * sub_main_001822C4(Unk_TagOffsetPair *);
extern "C" undefined4 * sub_main_001752C0(undefined4 *param_1,Unk_TagOffsetPair *param_2,int param_3)
{
  void *pvVar1;
  int iVar2;
  Unk_TagOffsetPair *p;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (((param_2 != (Unk_TagOffsetPair *)0x0) && (*(int *)param_2->m_pad == 0x52415743)) &&
     (*(int *)(param_2->m_pad + 8) == 0x1000000)) {
    *(Unk_TagOffsetPair * *)param_1 = param_2;
    pvVar1 = sub_main_001822C4(param_2);
    param_1[1] = (int)pvVar1 + 8;
    *(undefined1 *)(param_1 + 3) = 1;
    param_1[2] = 0;
    if ((param_3 != 0) &&
       (p = (Unk_TagOffsetPair *)*param_1, iVar2 = sub_main_0017CE74(p),
       *(int *)(p->m_pad + iVar2) == 0x54415743)) {
      iVar2 = sub_main_0017CE74((Unk_TagOffsetPair *)*param_1);
      ((u8 * *)param_1)[2] = param_2->m_pad + iVar2 + 4;
    }
  }
  return param_1;
}

