//! DllField:0x000A9FBC sub_DllField_000A9FBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "Unk_main_vtable_005DE3BC.h"
extern "C" int sub_DllField_00002C68(u8 *, int, u8 *, int, int);
extern "C" int sub_DllField_00002C88(u8 *, int, int);
extern "C" void sub_DllField_00000330(int, int, int);
extern "C" void sub_DllField_00073D18(u8 *param_1, u8 *param_2, int param_3, u8 *param_4, u8 param_5);

typedef Unk_main_Heap *(*VirtFn)(void *);

extern "C" void sub_DllField_000A9FBC(u8 *param_1, u8 *param_2) {
  u8 *q = param_2 + 0x30;
  u8 *uVar2;
  Unk_main_Heap *uVar1;

  uVar2 = *(u8 **)(*(u8 **)(param_1 + 0x10) + 0xd0);
  sub_DllField_00073D18(param_1, uVar2, 0, param_2 + 0x10, *(param_2 + 0x2d));
  const int &k0 = 1;
  {
    u8 *a = *(u8 **)(*(u8 **)(param_1 + 0x10) + 4);
    u8 *b = *(u8 **)(a + 4);
    VirtFn *vt = *(VirtFn **)b;
    uVar1 = vt[0x34 / 4](b);
  }
  {
    Unk_main_vtable_005DE3BC str(reinterpret_cast<const wchar_t *>(q), uVar1);
    { u8 *text = reinterpret_cast<u8 *>(&str); sub_DllField_00002C68(uVar2, k0, text, 0, 0); }
  }
  sub_DllField_00002C88(uVar2, 2, *(u16 *)(q + 0x44));
  int kHeld91 = 0x91;
  {
    u32 *p = (u32 *)(param_1 + 0x6c);
    u32 *e = (u32 *)(param_1 + 0xe8);
    if (p > e) {
      sub_DllField_00000330(0, 0, 0);
      return;
    }
    *p = kHeld91;
  }
}
