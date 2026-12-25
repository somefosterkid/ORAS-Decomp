//! 0x001E5C48 sub_main_001E5C48
#include "types.h"
#include "main/Unk_0041B738.h"
#include "Unk_main_vtable_005E0374.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int sub_main_0011C448(int);
extern "C" Unk_0041B738 *sub_main_0012BA8C(void);
extern "C" int sub_main_001E5AE8(int);
extern "C" void sub_main_0041B738(Unk_0041B738 *);
extern "C" void sub_main_0043F078(Unk_main_vtable_005E0374 *, int, int);
extern "C" int sub_main_0043F194(Unk_main_vtable_005E0374 *);
//! 0x001E5C48 sub_main_001E5C48
extern "C" void sub_main_001E5C48(u8 *param_1)
{
  Unk_0041B738 *uVar1;
  int iVar2;
  Unk_0041B738 *self;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 100);
  uVar1 = sub_main_0012BA8C();
  iVar2 = sub_main_0043F194(*(Unk_main_vtable_005E0374 **)((Unk_0041B738 *)((u8 *)(uVar1) + 0x24)));
  if (iVar2 != 0) {
    self = (Unk_0041B738 *)sub_main_0012BA8C();
    sub_main_0041B738(self);
    uVar1 = sub_main_0012BA8C();
    sub_main_0043F078(*(Unk_main_vtable_005E0374 **)((Unk_0041B738 *)((u8 *)(uVar1) + 0x24)),1,3);
  }
  if (*(int **)(iVar3 + 0xb80) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0xb80) + 4))(*(int **)(iVar3 + 0xb80));
    int iVar3_t19 = iVar3;
    *(undefined4 *)(iVar3_t19 + 0xb80) = 0;
  }
  sub_main_0011C448(1);
  if (iVar3 != 0) {
    sub_main_001E5AE8(iVar3);
    _ZdlPv();
  }
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}

