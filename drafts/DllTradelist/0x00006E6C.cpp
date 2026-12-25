//! DllTradelist:0x00006E6C sub_DllTradelist_00006E6C
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000250(int, int, Unk_main_vtable_005DE89C *);
extern "C" int sub_DllTradelist_00000258(int, int);
extern "C" int sub_DllTradelist_000002D8(int, int);
extern "C" int sub_DllTradelist_00000470(...);
extern "C" int sub_DllTradelist_000007A8(int, Unk_main_vtable_005DE89C *);
extern "C" int sub_DllTradelist_000007B0(int, int, int);
extern "C" uint sub_DllTradelist_000007B8(Unk_main_vtable_005DE89C *);
extern "C" int sub_DllTradelist_000007C0(...);
extern int data_00001228;
extern "C" void sub_DllTradelist_00006E6C(int param_1,Unk_main_vtable_005DE89C *param_2)
{
  uint uVar1;
  bool bVar2;
  
  { int sb0 = param_1 + 0x100; if (*(char *)(sb0 + 0x134) != '\0') {
    sub_DllTradelist_00000470(&data_00001228 + param_1,0);
    *(undefined1 *)(sb0 + 0x134) = 0;
    *(undefined1 *)(sb0 + 0x135) = 0;
  }
  sub_DllTradelist_000007A8(*(undefined4 *)(sb0 + 0x12C),param_2);
  sub_DllTradelist_00000250(*(undefined4 *)(sb0 + 0x12C),1,param_2);
  sub_DllTradelist_000007B0(*(undefined4 *)(sb0 + 0x12C),*(undefined4 *)(sb0 + 0x138),2);
  uVar1 = sub_DllTradelist_000007B8(param_2);
  bVar2 = uVar1 == 0;
  if (bVar2) {
    uVar1 = (uint)*(byte *)(sb0 + 0x134);
  }
  if (bVar2 && uVar1 == 0) {
    sub_DllTradelist_000007C0
              (*(undefined4 *)(sb0 + 0x130),param_2,
               *(undefined4 *)(*(int *)(sb0 + 0xB6C) + 0x138));
    sub_DllTradelist_00000258(*(undefined4 *)(sb0 + 0x130),0);
    *(undefined1 *)(sb0 + 0x134) = 1;
  } }
  sub_DllTradelist_000002D8(*(undefined4 *)(param_1 + 0x12e4),1);
  return;
}

