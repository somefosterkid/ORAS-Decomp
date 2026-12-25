//! DllGift:0x00003614 sub_DllGift_00003614
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001B0(...);
extern "C" int sub_DllGift_000001C0(...);
extern "C" int sub_DllGift_00000318(...);
extern "C" int sub_DllGift_00000340(...);
extern "C" int sub_DllGift_00000348(...);
extern "C" int sub_DllGift_00000398(...);
extern "C" undefined4 sub_DllGift_000003A8(...);
extern "C" int sub_DllGift_00000400(...);
extern "C" undefined1 sub_DllGift_00003614(Unk_DllGiftVtable_0000AA00 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if ((*(int *)&param_1->m_fc) == 0) {
    iVar1 = sub_DllGift_000001C0(0x50,param_1->m_30);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = sub_DllGift_000003A8(iVar1, 2);
    }
    (*(undefined4 *)&param_1->m_fc) = uVar2;
    return 0x11;
  }
  iVar1 = sub_DllGift_00000398();
  if (iVar1 == 1) {
    sub_DllGift_00000400((*(undefined4 *)&param_1->m_fc));
    piVar3 = *(int **)(((u8 *)param_1) + 0xfc);
  
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    (*(undefined4 *)&param_1->m_fc) = 0;
  }
  sub_DllGift_000001B0();
  sub_DllGift_00000340();
  sub_DllGift_000001B0();
  sub_DllGift_00000318();
  sub_DllGift_000001B0();
  sub_DllGift_00000348();
  return param_1->m_141;
} else {
    if (iVar1 != 2) {
      return 0x11;
    }
    sub_DllGift_00000400((*(undefined4 *)&param_1->m_fc));
    piVar3 = *(int **)(((u8 *)param_1) + 0xfc);
  
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    (*(undefined4 *)&param_1->m_fc) = 0;
  }
  sub_DllGift_000001B0();
  sub_DllGift_00000340();
  sub_DllGift_000001B0();
  sub_DllGift_00000318();
  sub_DllGift_000001B0();
  sub_DllGift_00000348();
  return param_1->m_141;
}}

