//! 0x002A5BD8 sub_main_002A5BD8
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DDC08.h"
struct Unk_StreamBuf;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001797F0(Unk_StreamBuf *b, u32 data, Unk_main_vtable_005DDC08 *, u32 flag);
extern "C" void sub_main_002A5BD8(u8 *param_1,u8 *param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  sub_main_001797F0((Unk_StreamBuf *)(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8)),
                    (u32)((Unk_main_vtable_005DAC48 *)(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x18) + 4))
                    ,(Unk_main_vtable_005DDC08 *)(*(int *)(iVar1 + 0x10) + -4),0xffffffff);
  return;
}

