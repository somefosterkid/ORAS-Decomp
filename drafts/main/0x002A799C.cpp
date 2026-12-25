//! 0x002A799C sub_main_002A799C
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" undefined4 * sub_main_002410D4(...);
extern "C" undefined4 * sub_main_00241194(...);
extern "C" Unk_main_vtable_005DAC48 * sub_main_002A6A20(...);
extern "C" void sub_main_002A8FB4(...);
extern "C" int sub_main_004B1C2C(...);
extern "C" int sub_main_004B1F74(...);
extern int data_0066AB78;
extern u8 data_0060EF28[];
extern u32 data_0060F020[];
extern "C" undefined4 sub_main_002A799C(void)
{
  undefined4 uVar1;
  int iVar2;
  Unk_main_vtable_005DAC48 *pUVar3;
  Unk_main_vtable_005DAC48 *pUVar3_c;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_20[20];
  char cStack_14;
  uint uStack_10;
  uint uStack_c;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  sub_main_002410D4(auStack_20,*(undefined4 *)(iVar2 + 0x3c),0);
  if (cStack_14 != '\0') {
    pUVar3 = sub_main_002A6A20();
    pUVar3_c = pUVar3;
    sub_main_002A8FB4();
    if (pUVar3_c == (Unk_main_vtable_005DAC48 *)0x1) {
      sub_main_00163BAC(&uStack_10);
      uVar4 = *data_0060F020;
      uVar6 = data_0060F020[1];
      if (uVar4 != 0 || uVar6 != 0) {
        uVar7 = *(uint *)(data_0060EF28 + 0x3c);
        if ((int)uVar7 < 0) {
          uVar6 = uVar6 - (((int)-uVar7 >> 0x1f) + (uint)(uVar4 < -uVar7));
        }
        else {
          uVar6 = uVar6 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar4,uVar7);
        }
        bVar8 = uVar4 + uVar7 <= uStack_10;
        uVar4 = uStack_c - (uVar6 + !bVar8);
        if (uStack_c <= uVar6 && (uint)bVar8 <= uStack_c - uVar6) goto LAB_002a78c0;
      }
      uVar1 = sub_main_00171F48(uVar4);
      iVar5 = sub_main_001712AC(&data_0066AB78,3,uVar1);
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = *(int *)(iVar5 + 0xc);
      }
      if (iVar5 != 0 && iVar2 != 0) {
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
      }
      else {
        uVar1 = 0;
      }
      iVar2 = sub_main_004B1F74(uVar1);
      if (iVar2 != 0) {
        uVar1 = sub_main_00171F48();
        iVar5 = sub_main_001712AC(&data_0066AB78,3,uVar1);
        iVar2 = 0;
        if (iVar5 != 0) {
          iVar2 = *(int *)(iVar5 + 0xc);
        }
        if (iVar5 != 0 && iVar2 != 0) {
          uVar1 = *(undefined4 *)(iVar2 + 0xc);
        }
        else {
          uVar1 = 0;
        }
        iVar2 = sub_main_004B1C2C(uVar1);
        if (iVar2 != 0) goto LAB_002a78c0;
      }
      sub_main_00241194(auStack_20);
      return 1;
    }
  }
LAB_002a78c0:
  sub_main_00241194(auStack_20);
  return 0;
}

