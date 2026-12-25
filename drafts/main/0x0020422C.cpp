//! 0x0020422C sub_main_0020422C
#include "types.h"
#include "Unk_main_vtable_005D4E30.h"
#include "Unk_main_vtable_005D5B6C.h"
#include "Unk_main_vtable_005D6A7C.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00219CCC(Unk_main_vtable_005D5B6C *param_1,int *param_2,Unk_main_vtable_005DAC48 *,int param_4);
extern "C" int sub_main_002A1704(Unk_main_vtable_005D6A7C *, int *param_2);
extern int data_005D4C40;
extern "C" undefined4 * sub_main_0020422C(Unk_main_vtable_005D4E30 *param_1,int *param_2,Unk_main_vtable_005DAC48 *param_3)
{
  undefined4 *puVar1;
  
  {
    Unk_main_vtable_005DAC48 *apUStack_14 [2];
    apUStack_14[0] = (Unk_main_vtable_005DAC48 *)*param_2;
    puVar1 = sub_main_00219CCC((Unk_main_vtable_005D5B6C *)param_1,(int *)apUStack_14,param_3,
                               (int)(apUStack_14[0]));
  }
  puVar1[0x25] = 0;
  *(int * *)puVar1 = &data_005D4C40;
  puVar1[0x27] = 0;
  puVar1[0x28] = 0;
  puVar1[0x29] = 0;
  {
    undefined4 uStack_18;
    uStack_18 = 0;
    sub_main_002A1704((Unk_main_vtable_005D6A7C *)(puVar1 + 0x1e),(int *)(&uStack_18));
  }
  *(undefined2 *)(puVar1 + 0x26) = 0;
  puVar1[0x2a] = 0;
  puVar1[0x2b] = 0;
  return puVar1;
}

