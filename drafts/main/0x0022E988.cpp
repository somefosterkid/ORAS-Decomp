//@flags: fpreg
//! 0x0022E988 sub_main_0022E988
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002392E0(...);
extern "C" int sub_main_0024FB14(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004ACA78(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_0022EB50;
extern undefined4 data_0022EB54[];
extern undefined4 data_006699FC;
extern int data_005D52F4;
extern int data_0022EB60;
extern int data_00598E78;
extern "C" undefined4 sub_main_0022E988(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 auStack_68 [4];
  int iStack_58;
  undefined1 auStack_3c [24];
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  iVar4 = data_0022EB50;
  if (*(char *)(param_1 + 10) == '\0') {
    iVar2 = sub_main_00171F48(0);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)(iVar4 + 0xc);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 8) + iVar2 * 4);
    }
    uStack_24 = *puVar3;
    puVar3 = (undefined4 *)sub_main_002A1348(auStack_20,&uStack_24);
    *(undefined4 * *)puVar3 = data_0022EB54;
    iVar4 = sub_main_0056CDC4(auStack_20);
    if (iVar4 != 0) {
      sub_main_0053B058(auStack_68);
      uVar1 = data_006699FC;
      do {
        if (iStack_58 == 0) {
          sub_main_0053B0D0(auStack_68);
          _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
          return 1;
        }
        iVar4 = sub_main_004ACA78();
        iVar6 = *(int *)(iVar4 + 0x8c);
        iVar2 = sub_main_0056CDC4(auStack_20);
        if (iVar2 != 0) {
          iVar4 = iStack_1c;
        } else {
          iVar4 = 0;
        }
        if (iVar6 == *(int *)(iVar4 + 0x8c)) {
          iVar4 = sub_main_004ACA78(auStack_68);
          uVar7 = *(uint *)(iVar4 + 0x58);
          if ((uVar7 & 0x3fffff) == 0) {
            sub_main_001788F4(data_005D52F4,0xd8,uVar1,0);
            uVar7 = 0;
          }
          iVar2 = sub_main_0056CDC4(auStack_20);
          iVar4 = 0;
          if (iVar2 != 0) {
            iVar4 = iStack_1c;
          }
          uVar5 = *(uint *)(iVar4 + 0x58);
          if ((uVar5 & 0x3fffff) == 0) {
            sub_main_001788F4(data_005D52F4,0xd8,uVar1,0);
            uVar5 = 0;
          }
          if (uVar7 < uVar5) {
            auStack_68[0] = data_0022EB60;
            sub_main_002392E0(auStack_68,0);
            iVar4 = sub_main_0024FB14(auStack_3c);
            *(undefined4 *)(iVar4 + -0x2c) = data_00598E78;
            sub_main_002392E0((undefined4 *)(iVar4 + -0x2c),0);
            uStack_24 = 0;
            sub_main_002A1704(iVar4 + -0x24,&uStack_24);
            _ZN22Unk_main_Base_002A146CD1Ev(iVar4 + -0x24);
            break;
          }
        }
        sub_main_00238F30(auStack_68,0);
      } while( true );
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
  }
  return 0;
}

