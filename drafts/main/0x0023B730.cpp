//@flags: O2
//! 0x0023B730 sub_main_0023B730
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_005D5104;
extern int data_006699F0;
extern int data_006699F4;
extern int data_006699E8;
extern int data_005D52F4;
extern int data_006699FC;
extern "C" undefined4 sub_main_0023B730(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  
  if (*(char *)(param_1 + 0x74) == '\0') {
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_006699FC,4,uVar1);
    if (*(char *)(iVar2 + 0x58) == '\0') {
      uVar1 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(&data_006699FC,4,uVar1);
      if (*(short *)(*(int *)(iVar2 + 0x40) + 0x14) != 0x40) {
        iVar2 = sub_main_00171F48();
        if (iVar2 == 0) {
          puVar3 = (undefined4 *)&data_005D52F4;
        }
        else {
          puVar3 = (undefined4 *)(data_006699E8 + iVar2 * 4);
        }
        uStack_24 = *puVar3;
        puVar3 = (undefined4 *)sub_main_002A1348(auStack_20,&uStack_24);
        *(int * *)puVar3 = &data_005D5104;
        iVar2 = sub_main_0056CDC4(auStack_20);
        if ((iVar2 != 0) && (iVar2 = sub_main_0056CDC4(param_1 + 0x3c), iVar2 != 0)) {
          iVar2 = sub_main_00171F48();
          if (iVar2 == 0) {
            piVar4 = (int *)&data_006699F4;
          }
          else {
            piVar4 = (int *)(data_006699F0 + iVar2 * 4);
          }
          if (*piVar4 != 3) {
            sub_main_0056CDC4(param_1 + 0x3c);
            _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
            return 0;
          }
        }
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
        return 1;
      }
    }
  }
  return 1;
}

