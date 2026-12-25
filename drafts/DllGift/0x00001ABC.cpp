//! DllGift:0x00001ABC sub_DllGift_00001ABC
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000002C8(void);
extern "C" int sub_DllGift_000002F0(...);
extern "C" int sub_DllGift_000002F8(int, int, int);
extern "C" int sub_DllGift_00000300(...);
extern "C" void sub_DllGift_00004998(...);
extern "C" void sub_DllGift_00004E40(Unk_DllGts_vtable_00020780 *);
extern int data_0000A7B0;
extern "C" undefined4 sub_DllGift_00001ABC(Unk_DllGiftVtable_0000AA00 *param_1)
{
  
  if (*(char *)(((u8 *)param_1) + 0xf6) == '\0') {
    *(int *)(((u8 *)param_1) + 0xf8) = *(int *)(((u8 *)param_1) + 0xf8) + -5;
    sub_DllGift_00004998
              ((*(undefined4 *)&param_1->m_44),*(undefined4 *)(((u8 *)param_1) + 0xec),
               *(undefined4 *)(((u8 *)param_1) + 0xf0));
    if (*(int *)(((u8 *)param_1) + 0xf8) == 0) {
      int iVar1;
      iVar1 = sub_DllGift_000002C8();
      sub_DllGift_000002F0
                (**(int **)(iVar1 + 0x1c) + 0x1a420,*(undefined4 *)(((u8 *)param_1) + 0xec),
                 *(undefined4 *)(((u8 *)param_1) + 0xf0));
      sub_DllGift_00004E40(*(Unk_DllGts_vtable_00020780 **)(((u8 *)param_1) + 0x44));
      sub_DllGift_00004998
                ((*(undefined4 *)&param_1->m_44),*(undefined4 *)(((u8 *)param_1) + 0xec),
                 *(undefined4 *)(((u8 *)param_1) + 0xf0),*(undefined4 *)(((u8 *)param_1) + 0xf8));
      iVar1 = (*(int *)&param_1->m_44);
      if (*(int *)(iVar1 + 0xec) != 0) {
        sub_DllGift_000002F8(*(int *)(iVar1 + 0xec),0x10,0);
        sub_DllGift_000002F8(*(undefined4 *)(iVar1 + 0xec),0x11,0);
        sub_DllGift_000002F8(*(undefined4 *)(iVar1 + 0xec),1,0);
        sub_DllGift_00000300(iVar1,1,0x67,&data_0000A7B0);
        sub_DllGift_00000300(iVar1,1,99,&data_0000A7B0);
      }
      *(undefined1 *)(((u8 *)param_1) + 0xf6) = 1;
    }
  }
  else {
    *(int *)(((u8 *)param_1) + 0xf8) = *(int *)(((u8 *)param_1) + 0xf8) + 5;
    sub_DllGift_00004998
              ((*(undefined4 *)&param_1->m_44),*(undefined4 *)(((u8 *)param_1) + 0xec),
               *(undefined4 *)(((u8 *)param_1) + 0xf0), *(u32 *)((u8 *)((u8 *)param_1) + 0xF8));
    if (*(int *)(((u8 *)param_1) + 0xf8) == 0xff) {
      *(undefined1 *)(((u8 *)param_1) + 0x4b3) = 1;
      *(undefined1 *)(((u8 *)param_1) + 0xf6) = 0;
      return 7;
    }
  }
  return 0xc;
}

