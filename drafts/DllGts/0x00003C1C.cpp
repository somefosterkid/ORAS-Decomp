//@flags: fpreg
//! DllGts:0x00003C1C sub_DllGts_00003C1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000214(...);
extern "C" undefined4 sub_DllGts_00000244(...);
extern "C" int sub_DllGts_00000254(...);
extern "C" int sub_DllGts_00000294(...);
extern "C" int sub_DllGts_0000030C(...);
extern "C" int sub_DllGts_0000037C(...);
extern "C" undefined4 * sub_DllGts_00000394(u32 size);
extern "C" undefined4 sub_DllGts_0000039C(...);
extern "C" int sub_DllGts_000003A4(...);
extern "C" undefined4 sub_DllGts_000003AC(...);
extern "C" int sub_DllGts_000003B4(...);
extern "C" int sub_DllGts_000003BC(...);
extern "C" int sub_DllGts_00009E94(...);
extern "C" undefined4 sub_DllGts_00010E2C(...);
extern int data_0001DAF4;
extern int data_00003E74;
extern int data_00003E78;
extern undefined4 data_00003E7C;
extern undefined4 data_00003E80;
extern "C" undefined4 sub_DllGts_00003C1C(u8 *param_1)
{
  char cVar1;
  int iVar2;
  int iVar2_c;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  sub_DllGts_0000037C(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),1);
  uStack_38 = 0x1000000;
  sub_DllGts_0000030C(param_1 + 0x2c,data_0001DAF4 + -1,0x300000);
  iVar2 = sub_DllGts_00000294(0xc0,*(undefined4 *)(param_1 + 0x30));
  iVar2_c = iVar2;
  if (iVar2_c != 0) {
    iVar3 = sub_DllGts_00009E94(iVar2_c,param_1 + 0x2c);
  } else {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x28) = iVar3;
  *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(param_1 + 0x10);
  *(u8 * *)(*(int *)(param_1 + 0x28) + 0x90) = param_1;
  puVar4 = (undefined4 *)sub_DllGts_00000394(0xc);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  *(undefined4 **)(param_1 + 0xe4) = puVar4;
  puVar4 = (undefined4 *)sub_DllGts_00000394(0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  *(undefined4 **)(param_1 + 0xe8) = puVar4;
  puVar4 = (undefined4 *)sub_DllGts_00000394(0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  *(undefined4 **)(param_1 + 0xec) = puVar4;
  iVar3 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_1 + 0x30));
  if (iVar3 != 0) {
    uVar5 = sub_DllGts_0000039C(iVar3,*(undefined4 *)(param_1 + 0x30));
  } else {
    uVar5 = 0;
  }
  *(undefined4 *)(param_1 + 0x554) = uVar5;
  iVar3 = data_00003E74;
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  uVar7 = 0;
  do {
    puVar4 = (undefined4 *)(iVar3 + uVar7 * 8);
    uVar6 = sub_DllGts_000001F4(uVar5);
    sub_DllGts_00000254(uVar6,1,*puVar4,(int)*(char *)(puVar4 + 1));
    uVar7 = uVar7 + 1;
  } while (uVar7 < 8);
  iVar3 = *(int *)(param_1 + 0x28);
  sub_DllGts_000003A4(&uStack_38,iVar3,1,0x44);
  uStack_2c = uStack_38;
  uStack_28 = uStack_34;
  uStack_24 = uStack_30;
  uVar5 = sub_DllGts_00010E2C(param_1 + 0x2c,iVar3,&uStack_2c, &uStack_2c);
  *(undefined4 *)(iVar3 + 0x98) = uVar5;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  iVar3 = sub_DllGts_00000294(data_00003E78,*(undefined4 *)(param_1 + 0x30));
  uVar5 = 0;
  if (iVar3 != 0) {
    uVar5 = sub_DllGts_00000244();
    uStack_38 = 1;
    uStack_34 = 0;
    uVar5 = sub_DllGts_000003AC(iVar3,uVar5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
                                *(undefined4 *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x60) = uVar5;
  sub_DllGts_00000214(*(undefined4 *)(param_1 + 0x28),1,0x26,0);
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 2);
  uVar5 = 4;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      uVar5 = 5;
    }
    else if (cVar1 == '\x02') {
      uVar5 = 0x14;
    }
    else if (cVar1 == '\x03') {
      uVar5 = 0x1c;
    }
    else if (cVar1 == '\x05') {
      uVar5 = 0x35;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      sub_DllGts_000001FC(0, 0, 0);
    }
  }
  uStack_38 = data_00003E80;
  uStack_34 = data_00003E80;
  uStack_30 = data_00003E80;
  uStack_2c = data_00003E7C;
  sub_DllGts_000003B4(2,&uStack_38);
  sub_DllGts_000003BC(2,8);
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  return 2;
}

