//@flags: fpregO2
//! 0x00263190 sub_main_00263190
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010046E(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F378(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018D110(...);
extern "C" void sub_main_00204958(...);
extern "C" int sub_main_00217A94(...);
extern "C" void sub_main_004AA9EC(...);
extern "C" int sub_main_004AAAA8(...);
extern "C" int sub_main_004AE1F8(...);
extern "C" int sub_main_0056E198(...);
extern "C" void sub_main_0056E3E0(...);
extern int data_00263410;
extern int data_00263414;
extern "C" undefined4 sub_main_00263190(u8 *param_1,u8 *param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int auStack_30 [2];
  int auStack_28 [2];
  
  iVar2 = sub_main_0017F058();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  iVar3 = iVar3 + 0x58;
  sub_main_0017E9BC(iVar3);
  iVar2 = data_00263410;
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar4 = sub_main_004AAAA8(param_2,*(int *)(data_00263410 + 0x164) + 0x34,0), iVar4 != 0)) {
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
    sub_main_00204958(auStack_30,param_2,*(int *)(iVar2 + 0x164) + 100, 0);
    iVar4 = sub_main_004AE1F8(param_1,param_2,0);
    if (iVar4 != 0) {
      sub_main_00204958(auStack_30,param_2,*(int *)(iVar2 + 0x164) + 0x84,1);
      sub_main_0056E198(param_2 + 0x28,*(int *)(iVar2 + 0x164) + 0x74);
      uVar5 = sub_main_0018D110(param_2 + 0x28,*(int *)(iVar2 + 0x164) + 0x74);
      sub_main_0017F424(uVar5,param_1 + 0x110);
      sub_main_00204958(auStack_30,param_2,*(int *)(iVar2 + 0x164) + 0x7c,
                        *(undefined2 *)(param_1 + 0x118));
    }
    piVar7 = (int *)**(int **)(param_1 + 0x2c);
    if (piVar7 != *(int **)(param_1 + 0x2c)) {
      do {
        sub_main_004AA9EC(auStack_30,piVar7 + 2);
        sub_main_004AA9EC(auStack_28,param_2);
        if (auStack_30[1] == auStack_28[1]) {
LAB_0026313c:
          iVar4 = sub_main_004AAAA8(piVar7 + 2,*(int *)(iVar2 + 0x164) + 0x34,0);
          iVar6 = sub_main_004AAAA8(param_2,*(int *)(iVar2 + 0x164) + 0x34,0);
          if (iVar4 != iVar6) goto LAB_00263174;
          bVar1 = true;
        }
        else {
          iVar6 = auStack_28[1];
          iVar4 = data_00263414;
          if ((auStack_30[1] == 0) || (iVar6 = data_00263414, iVar4 = auStack_30[1], auStack_28[1] == 0)) {
            iVar4 = sub_main_0017F378(iVar4,iVar6);
            if (iVar4 != 0) goto LAB_0026313c;
          }
          else {
            iVar4 = sub_main_0010046E();
            if (iVar4 == 0) goto LAB_0026313c;
          }
LAB_00263174:
          bVar1 = false;
        }
        sub_main_0018627C(auStack_28);
        sub_main_0018627C(auStack_30);
      } while ((!bVar1) && (piVar7 = (int *)*piVar7, piVar7 != (int *)*(int *)(param_1 + 0x2c)));
    }
    if ((piVar7 == *(int **)(param_1 + 0x2c)) &&
       ((iVar2 = sub_main_00217A94(param_1 + 0x34,param_2), iVar2 == 0 &&
        (iVar2 = sub_main_00217A94(param_1 + 0x50,param_2), iVar2 == 0)))) {
      sub_main_0056E3E0(param_1 + 0x1c,param_2, 0);
      sub_main_0017EA10(iVar3, 0);
      return 1;
    }
  }
  sub_main_0017EA10(iVar3, 0);
  return 0;
}

