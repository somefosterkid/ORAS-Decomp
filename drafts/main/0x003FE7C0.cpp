//! 0x003FE7C0 sub_main_003FE7C0
#include "types.h"
#include "Unk_main_vtable_005D888C.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_003FB594(...);
extern "C" int sub_main_003FE6AC(...);
extern "C" int sub_main_003FE7C0(Unk_main_vtable_005D888C *param_1,Unk_main_vtable_005DDC08 *param_2, Unk_main_vtable_005E1930 *param_3,Unk_main_vtable_005E1930 *param_4,int param_5)
{
  Unk_main_vtable_005E1930 *param_4_c = param_4;
  Unk_main_vtable_005D888C *param_1_c = param_1;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)
           _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x168,
                               (Unk_main_vtable_005E1930 *)param_1_c->m_8);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = sub_main_003FE6AC(puVar1,param_1_c->m_c,(Unk_main_vtable_005E1930 *)param_1_c->m_8,param_5);
  }
  if (param_4_c != (Unk_main_vtable_005E1930 *)0xffffffff) {
    sub_main_003FB594((undefined1 *)(iVar2 + 0x24),(uint)*(ushort *)&param_1_c->m_38,param_4_c,
                      *(Unk_main_vtable_005E1930 **)(*(int *)(param_1_c->m_c + 0x1c) + 0x28));
  }
  *(Unk_main_vtable_005E1930 **)(iVar2 + 0x10) = param_3;
  *(Unk_main_vtable_005DDC08 **)(iVar2 + 0xc) = param_2;
  if (param_3 != (Unk_main_vtable_005E1930 *)0x0) {
    *(undefined2 *)(iVar2 + 0x96) = *(undefined2 *)&param_3->m_c;
  }
  *(byte *)(iVar2 + 0x148) = param_1_c->unk_5B[0xd];
  *(byte *)(iVar2 + 0x149) = param_1_c->unk_5B[0xe];
  return iVar2;
}

