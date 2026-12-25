//@flags: fpreg
//! 0x0042BF9C sub_main_0042BF9C
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_00133150_Arg0.h"
#include "gflnet/ErrManager.h"
extern int data_0062F7E4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" int sub_main_00133150(Unk_sub_00133150_Arg0 *);
extern "C" int sub_main_00420A18(...);
extern "C" int sub_main_00421C24(...);
extern "C" bool sub_main_0042B86C(void);
extern int data_00617998;
extern "C" undefined4 sub_main_0042BF9C(u8 *param_1)
{
  int iVar1;
  Unk_main_vtable_005E1930 *xo_r3;
  Unk_main_vtable_005E1930 *pUVar2;
  
  switch ((*(int *)(param_1 + 0xf0))) {
  case 0:
      {
    pUVar2 = *(Unk_main_vtable_005E1930 **)(*(int *)(param_1 + 0x1c) + 0x10);
    if (data_00617998 == 0) {
      data_00617998 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x1094,pUVar2);
      iVar1 = sub_main_00420A18(data_00617998,2,pUVar2,xo_r3);
      if (iVar1 < 0) {
        sub_main_00421C24((gflnet::err::ErrManager *)data_0062F7E4);
      }
    }
    sub_main_00133150((Unk_sub_00133150_Arg0 *)0x686f30);
    sub_main_00133150((Unk_sub_00133150_Arg0 *)0x686f3c);
    sub_main_00133150((Unk_sub_00133150_Arg0 *)0x686f48);
    (*(int *)(param_1 + 0xf0)) = (*(int *)(param_1 + 0xf0)) + 1;
      }
      break;
  case 1:
      {
    sub_main_0042B86C();
    *(undefined4 *)(data_00617998 + 0x108c) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined1 *)(param_1 + 0xfc) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x105) = 1;
    return 1;
      }
      break;
  }
  return 0;
}

