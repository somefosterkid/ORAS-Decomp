//@flags: O2
//! DllGts:0x00007C3C sub_DllGts_00007C3C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000204C8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000031C(u8 *);
extern "C" int sub_DllGts_000006F4(int, int);
extern "C" int sub_DllGts_000006FC(int);
extern "C" bool sub_DllGts_00007C3C(Unk_DllGts_vtable_000204C8 *param_1)
{
  int iVar1;
  
  iVar1 = param_1->m_50;
  if (iVar1 == 0) {
    iVar1 = (*(int *)&param_1->m_20);
    *(undefined1 *)(iVar1 + 0x141) = 1;
    if (*(char *)(iVar1 + 0x140) != '\0') {
      sub_DllGts_000006F4(iVar1 + 0xac,0);
      *(undefined1 *)(iVar1 + 0x140) = 0;
    }
    iVar1 = sub_DllGts_000006FC(*(undefined4 *)(iVar1 + 0xa8));
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = param_1->m_50 + 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        *(undefined2 *)((*(int *)&param_1->m_c) + 0x224) =
             *(undefined2 *)((*(int *)&param_1->m_20) + 0x724);
        *(char *)((*(int *)&param_1->m_c) + 0x226) =
             (char)*(undefined4 *)((*(int *)&param_1->m_20) + 0x728);
        *(char *)((*(int *)&param_1->m_c) + 0x227) =
             (char)*(undefined4 *)((*(int *)&param_1->m_20) + 0x72c);
        if (*(int **)(((u8 *)param_1) + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)(((u8 *)param_1) + 0x20) + 0x18))(*(int **)(((u8 *)param_1) + 0x20));
          (*(undefined4 *)&param_1->m_20) = 0;
        }
        sub_DllGts_0000031C(((u8 *)param_1) + 0x24);
        param_1->m_50 = param_1->m_50 + 1;
      }
      return param_1->m_14;
    }
    iVar1 = 2;
  }
  param_1->m_50 = iVar1;
  return 1;
}

