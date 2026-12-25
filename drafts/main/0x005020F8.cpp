//! 0x005020F8 sub_main_005020F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0018B1A0(...);
extern "C" undefined4 *sub_main_0020489C(int);
extern "C" undefined4 * sub_main_00237B28(undefined4 *param_1,undefined1 param_2);
extern "C" void sub_main_0028D1F8(...);
extern "C" undefined4 * sub_main_0028D374(...);
extern undefined4 * data_00607D34;
extern int data_005D7420;
extern int data_00237B30;
extern int data_00669490;
extern undefined4 * data_006694C0;
extern int data_005DA340;
extern int data_006126A8;
extern "C" undefined8 sub_main_005020F8(void)
{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  
  puVar3 = data_00607D34;
  *data_00607D34 = ((int)0xEB000007);
  puVar3[1] = 0;
  sub_main_0018B1A0(((int)0xE12FFF1E),0x20000000,&data_005D7420);
  sub_main_0018B1A0(&data_00669490,0x20000000,&data_005D7420);
  puVar3 = (undefined4 *)sub_main_0028D374(((int)0xE3A01001),&data_00237B30);
  *(undefined4 * *)puVar3 = data_006694C0;
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 3,1);
  uVar1 = ((undefined4)0xE92D4070);
  *puVar3 = ((undefined4)0xE92D4070);
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 5,1);
  *puVar3 = uVar1;
  puVar3[-4] = puVar3[1];
  *(undefined1 *)(puVar3 + -3) = *(undefined1 *)(puVar3 + 2);
  puVar3[-2] = puVar3[3];
  *(undefined1 *)(puVar3 + -1) = *(undefined1 *)(puVar3 + 4);
  puVar3[-6] = 0;
  sub_main_0028D1F8(((int)&data_00669490),puVar3 + -8);
  puVar2 = ((uint *)&data_00237B30);
  if ((s32)1 < (s32)(*((uint *)&data_00237B30))) {
    uint uVar6;
    undefined4 uVar5;
    undefined4 *puVar4;
    if ((*((uint *)&data_00237B30) == 0xffffffff) &&
       (puVar4 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x14;
      puVar4[1] = 0xffffffff;
      sub_main_0010018C(puVar4 + 2,&data_005DA340,0x14,0xffffffff);
    }
    uVar5 = sub_main_00184910(*puVar2 * 0x14);
    puVar3[-6] = uVar5;
    uVar5 = ((undefined4)&data_006694C0);
    uVar6 = 0;
    if (*puVar2 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[-6] + uVar6 * 0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uVar5;
          puVar4[1] = puVar3[1];
          *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar3 + 2);
          puVar4[3] = puVar3[3];
          *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(puVar3 + 4);
          *puVar4 = uVar1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *puVar2);
    }
  }
  return ((ulonglong)(&data_006126A8) << 32 | (ulonglong)(u32)(puVar3 + -8));
}

