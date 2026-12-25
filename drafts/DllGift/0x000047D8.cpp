//! DllGift:0x000047D8 sub_DllGift_000047D8
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000002C8(void);
extern "C" int sub_DllGift_00000320(...);
extern "C" int sub_DllGift_00000338(...);
extern "C" int sub_DllGift_00000550(int, u8 *, int);
extern "C" int sub_DllGift_00000578(...);
extern "C" void sub_DllGift_000047D8(Unk_DllGiftVtable_0000AAD8 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = sub_DllGift_000002C8();
  piVar2 = (int *)(**(int **)(iVar1 + 0x1c) + 0x1c2b8);
  (**(code **)(*piVar2 + 8))(piVar2,param_1->m_4cc);
  iVar1 = sub_DllGift_000002C8();
  iVar1 = (**(code **)(*(int *)(**(int **)(iVar1 + 0x1c) + 0x1a420) + 0xc))((int *)(**(int **)(iVar1 + 0x1c) + 0x1a420));
  if (0 <= (*(int *)&param_1->m_4c4)) {
    *(undefined4 *)(iVar1 + (*(int *)&param_1->m_4c4) * 4) = param_1->m_4c8;
  }
  sub_DllGift_00000550(iVar1 + 0x19c0,((u8 *)param_1) + 0x4d0,200);
  iVar1 = sub_DllGift_000002C8();
  iVar1 = sub_DllGift_00000320(**(int **)(iVar1 + 0x1c) + 0x1a420);
  iVar3 = sub_DllGift_000002C8();
  sub_DllGift_00000578(**(int **)(iVar3 + 0x1c) + 0x1a420,iVar1 + -1);
  iVar3 = sub_DllGift_000002C8();
  sub_DllGift_00000338(**(int **)(iVar3 + 0x1c) + 0x1a420,iVar1 + -1);
  return;
}

