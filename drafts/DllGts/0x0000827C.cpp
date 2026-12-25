//! DllGts:0x0000827C sub_DllGts_0000827C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000204C8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_00000714(int);
extern "C" int sub_DllGts_0000071C(int);
extern "C" int sub_DllGts_00000724(int);
extern "C" int sub_DllGts_0000EED8(int param_1);
extern "C" void sub_DllGts_0000F178(undefined4 param_1,int param_2,int param_3);
extern int data_DllGts_00008394;
extern "C" undefined4 sub_DllGts_0000827C(Unk_DllGts_vtable_000204C8 *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)((*(int *)&param_1->m_20) + 0x16c);
  if (*(int *)(iVar2 + 4) == 0) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  if (*(char *)(iVar2 + 100) == '\0') {
    sub_DllGts_00000714(*(undefined4 *)(iVar2 + 4));
    sub_DllGts_0000071C(*(undefined4 *)(iVar2 + 4));
    *(undefined1 *)(iVar2 + 100) = 1;
  }
  iVar2 = sub_DllGts_00000724(*(undefined4 *)(iVar2 + 4));
  if (iVar2 == 7) {
    iVar2 = sub_DllGts_0000EED8((*(undefined4 *)&param_1->m_20));
    if (iVar2 != 0xb) {
      *(int *)(*(int *)(param_1 + 0x20) + 0x72c) = iVar2;
      sub_DllGts_00000214((*(int *)&param_1->m_20),1,0x1ff,
                          *(undefined4 *)(*(int *)((*(int *)&param_1->m_20) + 0x72c) * 4 + 0x1dac4))
      ;
      *(char *)((*(int *)&param_1->m_c) + 0x227) = (char)iVar2;
    }
    iVar2 = (*(int *)&param_1->m_20);
    piVar1 = *(int **)(iVar2 + 0x16c);
  
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  *(undefined4 *)(iVar2 + 0x16c) = 0;
  param_1->m_18 = 4;
  sub_DllGts_0000F178((*(undefined4 *)&param_1->m_20),0x20a,0);
  return 7;
} else {
    if (iVar2 != 8) {
      return 0x13;
    }
    iVar2 = (*(int *)&param_1->m_20);
    piVar1 = *(int **)(iVar2 + 0x16c);
  
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  *(undefined4 *)(iVar2 + 0x16c) = 0;
  param_1->m_18 = 4;
  sub_DllGts_0000F178((*(undefined4 *)&param_1->m_20),0x20a,0);
  return 7;
}}

