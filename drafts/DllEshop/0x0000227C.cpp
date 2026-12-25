//! DllEshop:0x0000227C sub_DllEshop_0000227C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_00000190(int, int);
extern "C" int sub_DllEshop_000001F0(void);
extern "C" int sub_DllEshop_00000328(int *, int);
extern "C" int sub_DllEshop_00000378(...);
extern "C" int sub_DllEshop_00000390(int *, int, int, s32);
extern "C" int sub_DllEshop_000003A8(int, int, s32);
extern "C" undefined4 * sub_DllEshop_000003F8(...);
extern "C" undefined4 sub_DllEshop_00000400(int *);
extern "C" undefined4 sub_DllEshop_00000408(int *);
extern "C" undefined4 sub_DllEshop_00000410(void);
extern "C" undefined4 sub_DllEshop_00000450(int *, int);
extern "C" int *sub_DllEshop_000004A0(int, int, int, s32);
extern "C" int sub_DllEshop_000004A8(int *, int, int);
extern "C" int sub_DllEshop_000004B0(...);
extern "C" int sub_DllEshop_000004B8(...);
extern "C" int sub_DllEshop_000004C0(...);
extern "C" int sub_DllEshop_000004C8(...);
extern "C" int sub_DllEshop_000004D0(int, int);
extern "C" int sub_DllEshop_000004D8(int, int);
extern "C" int sub_DllEshop_000004E0(...);
extern "C" int sub_DllEshop_000004E8(undefined4 *, int *, int, int);
extern "C" int sub_DllEshop_000004F0(int, undefined4 *);
extern "C" int sub_DllEshop_000004F8(int, int, int, int, int, int);
extern "C" int sub_DllEshop_00000500(int, int, int);
extern "C" int sub_DllEshop_00000508(int, int, int, int, int);
extern "C" int sub_DllEshop_00000510(int, int, int);
extern int data_000025F4;
extern int data_000025F8;
extern undefined4 data_000025FC;
extern "C" int * sub_DllEshop_0000227C(undefined4 param_1,int param_2)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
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
  
  iVar5 = data_000025F4;
  piVar1 = (int *)sub_DllEshop_000004A0(param_1,param_2,0, 0);
  *piVar1 = data_000025F4;
  piVar1[0x1d] = iVar5 + 0x3c;
  piVar1[0x1e] = param_2;
  *(undefined1 *)(piVar1 + 0x1f) = 0;
  piVar1[0x21] = 0;
  piVar1[0x22] = 0;
  *(undefined1 *)(piVar1 + 0x23) = 0;
  *(undefined1 *)((int)piVar1 + 0x8d) = 0;
  piVar1[0x24] = 0;
  piVar1[0x25] = 0;
  *(undefined1 *)(piVar1 + 0x26) = 0;
  piVar1[0x4c] = 0;
  piVar1[0x4d] = 0;
  piVar1[0x7a] = 0;
  piVar1[0x78] = 0;
  piVar1[0x7b] = 0;
  piVar1[0x7c] = 0;
  sub_DllEshop_000003A8((int)piVar1 + 0x9a,0x94, 0);
  sub_DllEshop_00000328(piVar1 + 0x4e,0xa8);
  sub_DllEshop_000004A8(piVar1,param_2,1);
  iVar5 = data_000025F8;
  sub_DllEshop_000004B0(piVar1,param_2,0,2,data_000025F8 + -0x3c,3,data_000025F8,2,0xad,1,0,8);
  sub_DllEshop_000001F0();
  uVar2 = sub_DllEshop_00000410();
  sub_DllEshop_000004B8(piVar1[0x17],uVar2,0,iVar5 + -0x11c,piVar1[0x1e],0);
  uVar2 = sub_DllEshop_00000408(piVar1);
  sub_DllEshop_000004C0(piVar1[0x17],uVar2,0,0,iVar5 + -0x114,piVar1[0x1e],0);
  sub_DllEshop_000004C8(piVar1[0x17],piVar1 + 0x1d);
  uVar2 = sub_DllEshop_00000450(piVar1,1);
  sub_DllEshop_000004D0(uVar2,1);
  uVar2 = sub_DllEshop_00000450(piVar1,0);
  sub_DllEshop_000004D0(uVar2,0);
  uVar2 = sub_DllEshop_00000450(piVar1,1);
  sub_DllEshop_000004D8(uVar2,0);
  uVar2 = sub_DllEshop_00000450(piVar1,0);
  sub_DllEshop_000004D8(uVar2,0);
  sub_DllEshop_000004E0(piVar1[0x17],0,0,1,1);
  sub_DllEshop_00000390(piVar1,0,5, 0);
  sub_DllEshop_00000378(piVar1[0x17],0,8, 0);
  sub_DllEshop_00000378(piVar1[0x17],0,0x25, 0);
  uStack_4c = data_000025FC;
  uStack_48 = data_000025FC;
  uStack_44 = data_000025FC;
  uStack_28 = 1;
  uStack_34 = 0x10;
  uStack_30 = 1;
  uStack_2c = 0xffffffff;
  uStack_27 = 1;
  uStack_40 = *(undefined4 *)(piVar1[0x1e] + 4);
  uStack_3c = *(undefined4 *)(piVar1[0x1e] + 8);
  uStack_38 = *(undefined4 *)(piVar1[0x1e] + 0x10);
  uStack_78 = sub_DllEshop_00000408(piVar1);
  uStack_74 = sub_DllEshop_00000400(piVar1);
  puVar3 = (undefined4 *)sub_DllEshop_000003F8(piVar1[0x17],0);
  uStack_70 = *puVar3;
  uStack_6c = puVar3[1];
  uStack_68 = puVar3[2];
  uStack_64 = puVar3[3];
  uStack_60 = puVar3[4];
  uStack_5c = puVar3[5];
  uStack_58 = puVar3[6];
  uStack_54 = puVar3[7];
  uStack_50 = puVar3[8];
  uStack_34 = 0x10;
  sub_DllEshop_000004E8(&uStack_24,piVar1,0,7);
  uStack_4c = uStack_24;
  uStack_48 = uStack_20;
  uStack_44 = uStack_1c;
  uStack_30 = 0;
  iVar4 = sub_DllEshop_00000190(0x80,*(undefined4 *)(piVar1[0x1e] + 4));
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = sub_DllEshop_000004F0(iVar4,&uStack_78);
  }
  piVar1[0x21] = iVar5;
  if (piVar1[0x4c] == 0) {
    iVar4 = sub_DllEshop_00000190(0x24,*(undefined4 *)(piVar1[0x1e] + 4));
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = sub_DllEshop_000004F8
                        (iVar4,*(undefined4 *)(piVar1[0x1e] + 4),*(undefined4 *)(piVar1[0x1e] + 8),
                         0xe,0,0);
    }
    piVar1[0x4c] = iVar5;
    sub_DllEshop_00000500(iVar5,*(undefined4 *)(piVar1[0x1e] + 4),1);
  }
  if (piVar1[0x4d] == 0) {
    iVar4 = sub_DllEshop_00000190(0x1c,*(undefined4 *)(piVar1[0x1e] + 4));
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = sub_DllEshop_00000508
                        (iVar4,*(undefined4 *)(piVar1[0x1e] + 4),*(undefined4 *)(piVar1[0x1e] + 8),
                         0xe,0);
    }
    piVar1[0x4d] = iVar5;
    sub_DllEshop_00000510(iVar5,*(undefined4 *)(piVar1[0x1e] + 4),1);
  }
  return piVar1;
}

