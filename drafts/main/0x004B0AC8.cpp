//! 0x004B0AC8 sub_main_004B0AC8
#include "types.h"
#include "Unk_main_vtable_005D888C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_00163B9C(int);
extern "C" int sub_main_00163E00(undefined4 *, int, int);
extern "C" int sub_main_00179C10(...);
extern "C" int sub_main_0018490C(int);
extern int data_005D869C;
extern int data_005D9A28;
extern "C" undefined4 * sub_main_004B0AC8(Unk_main_vtable_005D888C *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = sub_main_0018490C(0x2c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)sub_main_00163B9C(iVar1);
    *(int * *)puVar2 = &data_005D869C;
    iVar1 = sub_main_00163E00(puVar2 + 2,0, 0);
    puVar2 = (undefined4 *)(iVar1 + -8);
    *(undefined4 *)(iVar1 + -4) = 0;
    *(int * *)puVar2 = &data_005D9A28;
  }
  puVar2[1] = param_1->m_4;
  sub_main_00179C10(puVar2 + 2,&param_1->m_8);
  *(char *)(puVar2 + 10) = (char)param_1->m_28;
  return puVar2;
}

