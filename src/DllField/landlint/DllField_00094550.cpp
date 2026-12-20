//! DllField:0x00094550 sub_DllField_00094550
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000278(...);
extern "C" int sub_DllField_00000290(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" undefined4 sub_DllField_00001208(...);
extern "C" int sub_DllField_00002AC0(...);
extern "C" undefined1 * sub_DllField_00002BF0(...);
extern "C" int sub_DllField_00003400(...);
extern "C" int sub_DllField_00003408(...);
extern "C" int sub_DllField_00003508(...);
extern "C" undefined1 sub_DllField_00003570(...);
extern "C" int sub_DllField_00003650(...);
extern "C" undefined1 sub_DllField_00003658(...);
extern "C" int sub_DllField_00003660(...);
extern "C" int sub_DllField_00003668(...);
extern "C" int sub_DllField_00003670(...);
extern "C" undefined4 sub_DllField_0007E840(undefined4 param_1);
extern "C" undefined4 sub_DllField_00094550(void)
{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  u8 *iVar6;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  iVar3 = sub_DllField_00001048();
  iVar6 = *(u8 **)(iVar3 + 0xc);
  iVar3 = **(int **)(iVar6 + 0x1c) + 0x20400;
  uVar4 = sub_DllField_00001208(iVar3);
  sub_DllField_00003508(auStack_38,iVar3,uVar4);
  iVar3 = sub_DllField_00003400(auStack_38);
  if ((iVar3 == 0) && (iVar3 = sub_DllField_00003650(auStack_38), iVar3 != 0)) {
    uVar4 = sub_DllField_0007E840(*(undefined4 *)(iVar6 + 0x18));
    sub_DllField_00002AC0(uVar4,4);
    puVar5 = (undefined1 *)sub_DllField_00002BF0(uVar4,0x19,0x3c,0,0);
    *puVar5 = 2;
    puVar5[1] = 0;
    puVar5[2] = 1;
    uVar2 = sub_DllField_00003650(auStack_38);
    *(undefined2 *)(puVar5 + 4) = uVar2;
    uVar1 = sub_DllField_00003658(auStack_38);
    puVar5[0x3b] = uVar1;
    uVar4 = sub_DllField_00000278(8);
    sub_DllField_00000290(auStack_30,0xd,uVar4);
    sub_DllField_00003660(auStack_38,auStack_30);
    sub_DllField_00003668(auStack_30,puVar5 + 6,0xd);
    sub_DllField_00000290(auStack_20,0xd,uVar4);
    sub_DllField_00003670(auStack_38,auStack_30);
    sub_DllField_00003668(auStack_30,puVar5 + 0x20,0xd);
    uVar1 = sub_DllField_00003570(auStack_38);
    puVar5[0x3a] = uVar1;
    sub_DllField_000006B8(auStack_20);
    sub_DllField_000006B8(auStack_30);
    sub_DllField_00003408(auStack_38);
    return 0;
  }
  sub_DllField_00000330(0, 0, 0);
  sub_DllField_00003408(auStack_38);
  return 0;
}

