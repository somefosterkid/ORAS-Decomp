//@flags: O2
//! DllGift:0x0000355C sub_DllGift_0000355C
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001E8(...);
extern "C" int sub_DllGift_00000308(...);
extern "C" int sub_DllGift_00000310(...);
extern "C" bool sub_DllGift_0000355C(Unk_DllGiftVtable_0000AA00 *param_1)
{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = sub_DllGift_00000308(1);
  if (iVar2 != 0) {
    sub_DllGift_00000310(1);
  }
  if (*(char *)(((u8 *)param_1) + 0x144) == '\0') {
    *(undefined1 *)(((u8 *)param_1) + 0x144) = 1;
    if (*(char *)(((u8 *)param_1) + 0x39e) == '\0') {
      if (*(char *)(((u8 *)param_1) + 0x3f9) != '\0') {
        uVar1 = 1;
      } else {
        uVar1 = 0;
      }
    }
    else if (*(char *)(((u8 *)param_1) + 0x3f9) == '\0') {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
    iVar2 = (*(int *)&param_1->m_44);
    if (*(char *)(iVar2 + 0x120) == '\x06') {
      *(undefined1 *)(iVar2 + 0x121) = uVar1;
      *(undefined1 *)(iVar2 + 0x120) = 0;
    }
  }
  else if (*(char *)((*(int *)&param_1->m_44) + 0x120) == '\x06') {
    *(undefined1 *)(((u8 *)param_1) + 0x144) = 0;
    param_1->m_d4 = 0x16;
    param_1->m_d8 = 5;
    iVar2 = *(int *)((*(int *)&param_1->m_44) + 0x88);
    if (iVar2 != 0) {
      sub_DllGift_000001E8(iVar2);
    }
    return 0x16;
  }
  return 4;
}

