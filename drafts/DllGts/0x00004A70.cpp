//! DllGts:0x00004A70 sub_DllGts_00004A70
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003C4(u8 *);
extern "C" int sub_DllGts_000003D4(int, int, int, int);
extern "C" void sub_DllGts_00010984(...);
extern "C" undefined4 sub_DllGts_00004A70(Unk_DllGts_vtable_000203E8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int auStack_b8 [41];
  
  if ((*(char *)&param_1->m_e0) == '\0') {
    if ((*(char *)&param_1->m_388) != '\0') {
      iVar2 = (*(int *)&param_1->m_28);
      if (*(int *)(iVar2 + 0x98) != 0) {
        sub_DllGts_000003C4(((u8 *)param_1));
        if (*(int **)(iVar2 + 0x98) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x98) + 4))(*(int **)(iVar2 + 0x98));
        }
        *(undefined4 *)(iVar2 + 0x98) = 0;
      }
      **(undefined1 **)(((u8 *)param_1) + 0x14) = 2;
      *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x41;
      *(undefined4 *)(((u8 *)param_1) + 0x550) = 0x5c;
      return 0x37;
    }
    if ((*(char *)&param_1->m_4) != '\0') {
      *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x41;
      sub_DllGts_000003D4(2,0,8, 0);
      *(undefined4 *)(((u8 *)param_1) + 0x24) = 1;
      return 2;
    }
    uVar1 = 0x20;
  }
  else {
    sub_DllGts_00010984((*(int *)&param_1->m_14),*(undefined4 *)((*(int *)&param_1->m_14) + 0x446c),
                        auStack_b8);
    param_1->m_538 = auStack_b8[16];
    { u8 *sb0 = ((u8 *)param_1) + 0x52C; *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x21;
    *(undefined4 *)(sb0 + 0x1C) = auStack_b8[36];
    *(undefined4 *)(sb0 + 0x20) = auStack_b8[37]; }
    uVar1 = 0x3c;
  }
  return uVar1;
}

