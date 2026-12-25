//@flags: fpreg
//! 0x0024A19C sub_main_0024A19C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_0016F8D0(...);
extern "C" int sub_main_00171FCC(int, int);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018BF44(void);
extern undefined4 data_005D50E0;
extern int data_0059B3E8;
#include "Unk_main_vtable_005D50E0.h"
extern "C" void sub_main_00249D6C(...);
extern "C" void sub_main_00249DC8(...);
extern int data_005D4EF0;
extern u32 data_0059B3F0[];
extern undefined4 data_0024A2C8;
extern u32 data_0024A2CC[];
extern int data_0024A2D0;
extern int data_0024A2D4;
extern u32 data_0024A2D8[];
extern "C" void sub_main_0024A19C(u8 *param_1)
{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [20];
  undefined4 uStack_20[3];
  uint uStack_28_s;
  
  iVar1 = sub_main_0018BF44();
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
    if (iVar1 != 0) {
      iVar1 = sub_main_0018BF44();
      piVar2 = *(int **)(*(int *)(iVar1 + 0xd0) + 8);
      if (piVar2 != (int *)0x0) {
        uStack_40 = 0;
        uStack_48 = data_005D50E0;
        uStack_44 = 0x200;
        (**(code **)(*piVar2 + 0x10))(piVar2,param_1 + 0x70,&uStack_48,1);
        iVar1 = sub_main_0017F058();
        uStack_58 = *(undefined4 *)(param_1 + 0x68);
        uStack_54 = *(undefined4 *)(param_1 + 0xb4);
        sub_main_0016F8D0(auStack_20,*(int *)(iVar1 + 0x10) + 0x3c,&uStack_58);
        uVar4 = *data_0024A2CC;
    sub_main_00178848(&uStack_20[0]);
    *(undefined4 *)(param_1 + 0x40) = uStack_20[0];
    *(undefined4 *)(param_1 + 0x44) = uStack_28;
    u8 * param_1_t77 = param_1;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
        *(int * *)(param_1 + 0x58) = ((int *)"");
        sub_main_00178848(&uStack_50);
        iVar1 = (int)data_0059B3E8 >> 0x1f;
        bVar3 = CARRY4(data_0059B3E8,uStack_50);
        *(uint *)(param_1 + 0xd0) = data_0059B3E8 + uStack_50;
        *(uint *)(param_1 + 0xd4) = iStack_4c + iVar1 + (uint)bVar3;
        return;
      }
    }
  }
  uVar4 = *((u32 *)&data_0059B3E8);
  sub_main_00178848(&uStack_28);
  *(undefined4 *)(param_1 + 0x40) = uStack_28;
  *(undefined4 *)(param_1 + 0x44) = uStack_24;
  *(int *)(param_1 + 0x50) = (int)uVar4;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
  *(int * *)(param_1 + 0x58) = ((int *)"");
  return;
}

