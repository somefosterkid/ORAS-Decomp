//! 0x0045C050 sub_main_0045C050
#include "types.h"
#include "Unk_FlagBlock.h"
#include "main/Unk_main_flow_0033BDD8_A1.h"
#include "Unk_main_vtable_005D66D0.h"
extern "C" int * sub_main_00305EC0(const void *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void * _Z12sub_0014E380v(...);
extern "C" int _Z12sub_00151D10jPKv(...);
extern "C" undefined4 sub_main_0016A3CC(...);
//! 0x0045C050 sub_main_0045C050
extern "C" undefined4 sub_main_0045C050(uint *param_1)
{
int k61 = 0x3000;
  uint*param_1_c = param_1;
  uint* param_1_c75 = param_1_c;
  void *pvVar1;
  undefined4 uVar3;
  Unk_FlagBlock *pUVar2;
  undefined4 xo_r3;
  
  pvVar1 = _Z12sub_0014E380v();
  pUVar2 = (Unk_FlagBlock *)
           _Z12sub_00151D10jPKv
                     (*(Unk_main_vtable_005D66D0 **)((int)pvVar1 + 0x38),
                      (Unk_main_flow_0033BDD8_A1 *)param_1_c75);
  if (pUVar2 != (Unk_FlagBlock *)0x0) {
    pvVar1 = _Z12sub_0014E380v(param_1_c75);
    s8 k52 = k61;
    uVar3 = sub_main_0016A3CC(*sub_main_00305EC0((u8 *)((int)pvVar1)) + k52,pUVar2,
                              (uint)pUVar2->m_body[0xc3],xo_r3);
    return uVar3;
  }
  return 0;
}

