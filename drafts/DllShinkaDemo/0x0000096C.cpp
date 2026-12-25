//@flags: fpregO2
//! DllShinkaDemo:0x0000096C sub_DllShinkaDemo_0000096C
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_vtable_000042AC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllShinkaDemo_000001A8(void);
extern "C" int sub_DllShinkaDemo_000001B0(int, int, int);
extern "C" undefined4 sub_DllShinkaDemo_000001B8(int);
extern "C" undefined4 sub_DllShinkaDemo_000001C0(int, int, int, int, int);
extern "C" int sub_DllShinkaDemo_000001C8(void);
extern "C" undefined4 * sub_DllShinkaDemo_000001D0(u32 size, void* heap);
extern "C" undefined4 sub_DllShinkaDemo_000001D8(int);
extern "C" int sub_DllShinkaDemo_000001E0(undefined4 *);
extern "C" int sub_DllShinkaDemo_000001E8(int, int);
extern "C" int sub_DllShinkaDemo_000001F0(undefined4 *);
extern undefined4 data_00004000[];
extern "C" undefined4 sub_DllShinkaDemo_0000096C(Unk_DllShinkaDemo_vtable_000042AC *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *mem;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  
  iVar2 = sub_DllShinkaDemo_000001A8();
  if (iVar2 == 0) {
    sub_DllShinkaDemo_000001B0(0x1002CU,10,0);
    uVar3 = sub_DllShinkaDemo_000001B8(0x16);
    uVar3 = sub_DllShinkaDemo_000001C0(uVar3,300,0x1000,0,0);
    param_1->m_20 = uVar3;
    sub_DllShinkaDemo_000001C8();
    uVar3 = *(undefined4 *)(*(int *)(((u8 *)param_1) + 0x1c) + 0x14);
    mem = (undefined4 *)sub_DllShinkaDemo_000001D0(0x38,*(void **)(((u8 *)param_1) + 0x20));
    if (mem == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      undefined4 *puVar4 = mem;
      *puVar4 = uVar3;
      u8 *sb0 = ((u8 *)param_1) + 0x2C;
      uVar3 = sub_DllShinkaDemo_000001D8(uVar3);
      puVar4[1] = uVar3;
      puVar4[2] = 0;
      iVar2 = sub_DllShinkaDemo_000001E0(puVar4 + 3);
      piVar8 = (int *)(iVar2 + -0xc);
      *(undefined4 **)(iVar2 + 0x18) = (undefined4 *)sb0;
      uVar3 = sub_DllShinkaDemo_000001E8
                        (*(undefined4 *)(sb0 + 0x0),*(undefined4 *)(sb0 + 0x4));
      *(undefined4 *)(((u8 *)piVar8) + 0x28) = uVar3;
      iVar5 = *piVar8;
      *(int *)(((u8 *)piVar8) + 0x2c) = **(int **)(iVar5 + 0x1c) + 0x13648;
      *(int *)(((u8 *)piVar8) + 0x30) = **(int **)(iVar5 + 0x1c) + 0x2d4;
      *(int *)(((u8 *)piVar8) + 0x34) = **(int **)(iVar5 + 0x1c) + 0x1c8d4;
    }
    *(int **)(((u8 *)param_1) + 0x28) = piVar8;
    puVar6 = (undefined4 *)sub_DllShinkaDemo_000001D0(0x70,*(void **)(((u8 *)param_1) + 0x20));
    puVar1 = data_00004000;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      uVar3 = puVar1[0x33];
      puVar6[4] = puVar1[0x32];
      puVar6[5] = uVar3;
      puVar6[6] = 0;
      uVar3 = puVar1[0x35];
      puVar6[7] = puVar1[0x34];
      puVar6[8] = uVar3;
      *(undefined1 *)((int)puVar6 + 0x31) = 0;
      iVar2 = sub_DllShinkaDemo_000001F0(puVar6 + 0x14);
      puVar6 = (undefined4 *)(iVar2 + -0x50);
    }
    *(undefined4 **)(((u8 *)param_1) + 0x24) = puVar6;
    uVar3 = *(undefined4 *)(((u8 *)param_1) + 0x28);
    *puVar6 = *(undefined4 *)(((u8 *)param_1) + 0x1c);
    puVar6[1] = uVar3;
    uVar3 = *puVar1;
    uVar7 = puVar1[1];
    puVar6[2] = 0;
    puVar6[4] = uVar3;
    puVar6[5] = uVar7;
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
