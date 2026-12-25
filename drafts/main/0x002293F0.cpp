//! 0x002293F0 sub_main_002293F0
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00163BAC(void);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_002AAED8(Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_002293F0(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  u8 uVar4;
  int xo_r0;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    uVar1 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    iVar3 = *(int *)(iVar3 + 0x2c);
  }
  uVar4 = *(uint *)(iVar3 + 8);
  if (uVar4 != 0) {
    if ((int)uVar4 < 0) {
      uVar5 = *(uint *)(param_1 + 0x40);
      uVar6 = *(int *)(param_1 + 0x44) - (((int)-uVar4 >> 0x1f) + (uint)(uVar5 < -uVar4));
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x40);
      uVar6 = *(int *)(param_1 + 0x44) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
    }
    sub_main_00163BAC();
    bVar7 = uVar5 + uVar4 <= uStack_20;
    iVar3 = uStack_1c - (uVar6 + !bVar7);
    if (uVar6 < uStack_1c || uStack_1c - uVar6 < (uint)bVar7) {
      sub_main_002AAED8((Unk_main_vtable_005DAC48 *)0x1);
      sub_main_00163BAC();
      *(int *)(param_1 + 0x40) = iStack_18;
      *(undefined4 *)(param_1 + 0x44) = uStack_14;
      iVar3 = iStack_18;
    }
    return iVar3;
  }
  return sub_main_002AAED8((Unk_main_vtable_005DAC48 *)0x0);
}

