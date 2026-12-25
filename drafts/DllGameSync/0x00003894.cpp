//@flags: fpreg
//! DllGameSync:0x00003894 sub_DllGameSync_00003894
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000045B8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_000001B0(int, int);
extern "C" int sub_DllGameSync_00000238(void);
extern "C" undefined8 sub_DllGameSync_00000260(...);
extern "C" int sub_DllGameSync_000004F8(undefined4 *, undefined4 *, int, int);
extern "C" undefined4 sub_DllGameSync_00000508(void);
extern "C" undefined4 * sub_DllGameSync_00000518(...);
extern "C" undefined4 sub_DllGameSync_00000520(undefined4 *);
extern "C" undefined4 sub_DllGameSync_00000528(undefined4 *);
extern "C" undefined4 *sub_DllGameSync_00000558(Unk_DllGameSync_vtable_000045B8 *, int, int);
extern "C" int sub_DllGameSync_00000560(undefined4 *, int, int);
extern "C" int sub_DllGameSync_00000568(undefined4 *, int, int, int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllGameSync_00000570(...);
extern "C" int sub_DllGameSync_00000578(...);
extern "C" int sub_DllGameSync_00000580(...);
extern "C" undefined4 sub_DllGameSync_00000588(undefined4 *, int);
extern "C" int sub_DllGameSync_00000590(undefined4 *, int, int, int, int);
extern "C" undefined4 sub_DllGameSync_00000598(int, undefined4 *);
extern "C" int sub_DllGameSync_000005A0(undefined4 *, int);
extern "C" undefined4 * sub_DllGameSync_00003894(Unk_DllGameSync_vtable_000045B8 *param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar1 = (undefined4 *)sub_DllGameSync_00000558(param_1,param_2,0);
  *puVar1 = 0x45b8;
  puVar1[0x1d] = param_2;
  *(undefined1 *)(puVar1 + 0x1e) = 0;
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  *(undefined1 *)(puVar1 + 0x22) = 0;
  *(undefined1 *)((int)puVar1 + 0x89) = 0;
  iVar2 = sub_DllGameSync_00000238();
  uVar3 = (**(code **)(*(int *)(**(int **)(iVar2 + 0x1c) + 0x1fde0) + 0xc))((int *)(**(int **)(iVar2 + 0x1c) + 0x1fde0));
  puVar1[0x23] = uVar3;
  *(undefined1 *)(puVar1 + 0x24) = 0;
  *(undefined1 *)((int)puVar1 + 0x91) = 0;
  puVar1[0x25] = 0;
  *(undefined1 *)(puVar1 + 0x26) = 0;
  *(undefined1 *)((int)puVar1 + 0x99) = 0;
  puVar1[0x28] = 0;
  puVar1[0x29] = 0;
  sub_DllGameSync_00000560(puVar1,param_2,1);
  sub_DllGameSync_00000568(puVar1,param_2,0,2,0x4104,4,0x4154,2,0x7d,1,0,8);
  sub_DllGameSync_00000238();
  uVar3 = sub_DllGameSync_00000508();
  sub_DllGameSync_00000570(puVar1[0x17],uVar3,1,0x4014,puVar1[0x1d],1);
  uVar3 = sub_DllGameSync_00000528(puVar1);
  sub_DllGameSync_00000578(puVar1[0x17],uVar3,1,1,0x401c,puVar1[0x1d],0);
  sub_DllGameSync_00000580(puVar1[0x17],1,0x4228,5);
  uVar3 = sub_DllGameSync_00000588(puVar1,1);
  sub_DllGameSync_00000590(puVar1,param_2,uVar3,0x428c,0xb);
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_28 = 1;
  uStack_34 = 0x10;
  uStack_30 = 1;
  uStack_2c = 0xffffffff;
  uStack_27 = 1;
  uStack_40 = *(undefined4 *)(puVar1[0x1d] + 4);
  uStack_3c = *(undefined4 *)(puVar1[0x1d] + 8);
  uStack_38 = *(undefined4 *)(puVar1[0x1d] + 0x10);
  uStack_78 = sub_DllGameSync_00000528(puVar1);
  uStack_74 = sub_DllGameSync_00000520(puVar1);
  puVar4 = (undefined4 *)sub_DllGameSync_00000518(puVar1[0x17],1);
  uStack_70 = *puVar4;
  uStack_6c = puVar4[1];
  uStack_68 = puVar4[2];
  uStack_64 = puVar4[3];
  uStack_60 = puVar4[4];
  uStack_5c = puVar4[5];
  uStack_58 = puVar4[6];
  uStack_54 = puVar4[7];
  uStack_50 = puVar4[8];
  uStack_34 = 0x10;
  sub_DllGameSync_000004F8(&uStack_24,puVar1,1,0x81);
  uStack_4c = uStack_24;
  uStack_48 = uStack_20;
  uStack_44 = uStack_1c;
  uStack_30 = 0;
  iVar2 = sub_DllGameSync_000001B0(0x80,*(undefined4 *)(puVar1[0x1d] + 4));
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_DllGameSync_00000598(iVar2,&uStack_78);
  }
  puVar1[0x20] = uVar3;
  iVar2 = sub_DllGameSync_00000238();
  uVar5 = sub_DllGameSync_00000260(**(int **)(iVar2 + 0x1c) + 0x129a0);
  *(undefined8 *)(puVar1 + 0x28) = uVar5;
  sub_DllGameSync_000005A0(puVar1,1);
  return puVar1;
}

