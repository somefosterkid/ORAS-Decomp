//@flags: fpreg
//! DllGift:0x0000230C sub_DllGift_0000230C
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGift_00000198(...);
extern "C" int sub_DllGift_00000330(...);
extern "C" void sub_DllGift_0000493C(...);
//! DllGift:0x0000230C sub_DllGift_0000230C
extern "C" undefined1 sub_DllGift_0000230C(Unk_DllGiftVtable_0000AA00 *param_1)
{
  
  
  
  undefined4 uVar4;
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(0x4b0 + ((u8 *)param_1)) != '\0') {
    param_1->m_4b0 = 0;
    param_1->m_cb = 0xe;
    return 9;
  }
  if (param_1->m_c8 == '\x01') {
    uVar4 = 0;
    iVar3 = *(int *)(((u8 *)param_1) + (uint)param_1->m_61 * 4 + 100) % 4;
    if (iVar3 == 0) {
      uVar4 = 0x3f;
    }
    else if (iVar3 == 1) {
      uVar4 = 0x33;
    }
    else if (iVar3 == 2) {
      uVar4 = 0x4b;
    }
    else if (iVar3 == 3) {
      uVar4 = 0x57;
    }
    uVar2 = sub_DllGift_00000198((*(undefined4 *)&param_1->m_44));
    sub_DllGift_00000330(uVar2,uVar4);
  }
  else if ((param_1->m_c8 == '\x02') &&
          ((*(int *)((*(int *)&param_1->m_44) + 0xa4) == 0 ||
           (*(char *)((*(int *)&param_1->m_44) + 0xa8) != '\0')))) {
    if (*(char *)(((u8 *)param_1) + 0x4b2) != '\0') {
      *(undefined1 *)(((u8 *)param_1) + 0xca) = 7;
      param_1->m_cb = 0xc;
      if (!(*(char *)(((u8 *)param_1) + 0x4b3) == '\0')) {
        *(undefined1 *)(((u8 *)param_1) + 0xc9) = 8;
      } else {
        *(undefined1 *)(((u8 *)param_1) + 0xc9) = 0;
      }
      return 0x15;
    }
    sub_DllGift_0000493C((*(u32 *)&param_1->m_44));
    iVar3 = (*(int *)&param_1->m_44);
    int iVar3_t16 = iVar3;
    *(undefined2 *)(iVar3_t16 + 0xce) = 0;
    *(undefined2 *)(iVar3 + 0xd0) = 0;
    if (*(char *)(0x4b3 + ((u8 *)param_1)) != '\0') {
      uVar1 = 8;
    } else {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 7;
}

