//! 0x00259904 sub_main_00259904
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004AAAA8(...);
extern "C" int sub_main_0018BF44(void);
extern "C" undefined4 sub_main_00263C78(int, int);
extern "C" int sub_main_004AA8A4(...);
extern int data_006124E0;
extern "C" void sub_main_00259904(u8 *param_1,undefined1 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined2 auStack_20 [2];
  
  iVar1 = sub_main_0018BF44();
  if (((iVar1 != 0) && (iVar1 = sub_main_0018BF44(), *(int *)(iVar1 + 0xd0) != 0)) &&
     (*(char *)(param_1 + 0x1b0) == '\0')) {
    iVar2 = sub_main_0018BF44();
    iVar1 = data_006124E0;
    iVar2 = *(int *)(iVar2 + 0xd0);
    iStack_2c = 0;
    piVar4 = (int *)**(int **)(param_1 + 0x1a0);
    if (piVar4 != *(int **)(param_1 + 0x1a0)) {
      do {
        iVar3 = sub_main_004AAAA8(piVar4 + 2, *(int *)(iVar1 + 0x164) + 0x34);
        if (iVar3 != 0) {
          iStack_2c = sub_main_004AAAA8(piVar4 + 2, *(int *)(iVar1 + 0x164) + 0x34);
          break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)*(int *)(param_1 + 0x1a0));
    }
    if ((iVar2 != 0 && iStack_2c != 0) &&
       (uStack_24 = *(undefined4 *)(param_1 + 0x1b8), *(int *)(iVar2 + 8) != 0)) {
      auStack_28[0] = param_2;
      auStack_20[0] = sub_main_00263C78(iVar2,iStack_2c);
      (**(code **)(**(int **)(iVar2 + 8) + 0x24))
                (*(int **)(iVar2 + 8),&iStack_2c,auStack_28,auStack_20,&uStack_24);
    }
  }
  return;
}

