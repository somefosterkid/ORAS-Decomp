//! DllGift:0x000059F0 sub_DllGift_000059F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_00000218(void);
extern "C" undefined4 sub_DllGift_00000220(void);
extern "C" int sub_DllGift_000002A8(void);
extern "C" int sub_DllGift_000002B0(void);
extern "C" undefined4 sub_DllGift_000004D8(...);
extern "C" undefined8 sub_DllGift_000006D8(void);
extern "C" int sub_DllGift_000006E0(void);
extern "C" undefined4 sub_DllGift_000006E8(void);
extern "C" int sub_DllGift_000006F0(...);
extern "C" int sub_DllGift_000006F8(int, u8 *);
extern "C" int sub_DllGift_00000700(int, u8 *);
extern "C" int sub_DllGift_00000708(bool, u8 *);
extern "C" int sub_DllGift_00000710(int, u8 * *);
extern "C" int sub_DllGift_00000718(int, u8 *);
extern "C" int sub_DllGift_00000720(int, int, u8 *, int);
extern u8 data_DllGift_0000D820[];
extern int data_00005B70;
extern int data_00005B78;
extern undefined8 * data_00005B74;
extern "C" void sub_DllGift_000059F0(s32 unused, u8 *param_1, int param_2)
{
  int param_2_c2 = param_2;
  int param_2_c = param_2_c2;
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  u8 *iStack_20;
  u8 *iStack_1c;
  u8 *iStack_18;
  
  sub_DllGift_00000220();
  iVar2 = sub_DllGift_00000218();
  if ((iVar2 == 0) && (*(char *)(param_1 + 0x10) != '\x05')) {
    sub_DllGift_000002A8();
    iVar2 = sub_DllGift_000002B0();
    if (iVar2 != 0 || param_2_c != 0) {
      uVar3 = sub_DllGift_000004D8(&data_00005B70);
      puVar1 = data_00005B74;
      *(undefined4 *)(data_00005B74 + 1) = uVar3;
      uVar3 = sub_DllGift_000004D8(&data_00005B78);
      *(undefined4 *)((int)puVar1 + 0xc) = uVar3;
      uVar6 = sub_DllGift_000006D8();
      *puVar1 = uVar6;
      if (param_2_c == 2) {
        *(undefined1 *)(puVar1 + 3) = 7;
        *(undefined1 *)((int)puVar1 + 0x1a) = 4;
      }
      else {
        if (param_2_c == 0) {
          *(undefined1 *)(puVar1 + 3) = 5;
        }
        *(undefined1 *)((int)puVar1 + 0x1a) = 7;
      }
      sub_DllGift_000006E0();
      uVar3 = sub_DllGift_000006E8();
      uVar4 = sub_DllGift_00000220();
      sub_DllGift_000006F0(uVar4,((undefined8 *)data_DllGift_0000D820),uVar3,param_2_c);
      uVar3 = sub_DllGift_00000220();
      sub_DllGift_000006F8(uVar3,param_1);
      iStack_20 = 0;
      iStack_1c = 0;
      iStack_18 = 0;
      bVar5 = *(char *)(param_1 + 0x10) == '\x04';
      if (bVar5) {
        iStack_1c = param_1 + 0x22;
      }
      else {
        sub_DllGift_00000700(0,param_1 + 0x2c);
        iStack_18 = param_1 + 0x2c;
      }
      sub_DllGift_00000708(bVar5,param_1 + 0x18);
      iStack_20 = param_1 + 0x18;
      uVar3 = sub_DllGift_00000220();
      sub_DllGift_00000710(uVar3,&iStack_20);
      uVar3 = sub_DllGift_00000220();
      sub_DllGift_00000718(uVar3,param_1 + 4);
      uVar3 = sub_DllGift_00000220();
      sub_DllGift_00000720(uVar3,0x11,param_1 + 8,0);
      *(undefined4 *)(param_1 + 0x43c) = 0;
    }
  }
  return;
}

