//@flags: fpreg
//! 0x00420A18 sub_main_00420A18
#include "types.h"
#include "Unk_main_vtable_005DAEF0.h"
#include "Unk_main_vtable_005E1930.h"
#include "gflnet/ErrManager.h"
extern int *data_0061E0B8;
extern int data_0062F7E4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" uint sub_main_0012BB4C(Unk_main_vtable_005E1930 *, int);
extern "C" void sub_main_0017EA64(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" bool sub_main_0026D194(void);
extern "C" int sub_main_002BAE14(void);
extern "C" int sub_main_002BAE60(void);
extern "C" int sub_main_002BCFB8(Unk_main_vtable_005DAEF0 *);
extern "C" int sub_main_002BF830(undefined4 *);
extern "C" undefined4 sub_main_002C1BEC(...);
extern "C" int sub_main_002C1F14(void);
extern "C" int sub_main_002C20C4(void);
extern "C" int sub_main_002C2118(int, int, int, Unk_main_vtable_005E1930 *);
extern "C" undefined4 sub_main_002C2D9C(void);
extern "C" int sub_main_002C2ED8(void);
extern "C" int sub_main_003AA238(...);
extern "C" int sub_main_00421C24(...);
extern u32 * data_0061E0AC;
extern "C" int sub_main_00420A18(u8 *param_1,undefined1 param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4)
{
  uint uVar1;
  int iVar2;
  int xo_r0;
  int xo_r0_00;
  Unk_main_vtable_005DAEF0 *xo_r0_01;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined3 uStack_17;
  
  uVar3 = 4;
  uVar1 = sub_main_0012BB4C(param_3,0x20000);
  *(uint *)(param_1 + 0x1088) = uVar1;
  iVar2 = sub_main_002C2118(uVar1,0x20000,uVar3,param_4);
  if (iVar2 < 0) {
    sub_main_00421C24((gflnet::err::ErrManager *)data_0062F7E4);
  }
  else {
    iVar2 = sub_main_002C20C4();
    if (iVar2 < 0) {
      sub_main_002C2ED8();
      return iVar2;
    }
    sub_main_002C2D9C();
    *data_0061E0AC = *data_0061E0AC | 0x23;
    iVar2 = sub_main_002C2ED8();
    if ((-1 < iVar2) && (iVar2 = sub_main_002BAE60(), -1 < iVar2)) {
      iVar2 = sub_main_002BAE14();
      if (iVar2 < 0) {
        sub_main_002C1F14();
        return iVar2;
      }
      sub_main_003AA238((uint)param_3,0x14000);
      *(int *)(param_1 + 0x1080) = xo_r0;
      if (xo_r0 == 0) {
        sub_main_0011F074(0, 0, 0);
      }
      sub_main_003AA238((uint)param_3,0x8000);
      *(int *)(param_1 + 0x1084) = xo_r0_00;
      if (xo_r0_00 == 0) {
        sub_main_0011F074(0, 0, 0);
      }
      uStack_24 = 0x14000;
      uStack_1c = 0x8000;
      uStack_28 = *(undefined4 *)(param_1 + 0x1080);
      uStack_20 = *(undefined4 *)(param_1 + 0x1084);
      uStack_18 = ((u32)(1) << 8 | (u32)(u8)(param_2));
      iVar2 = sub_main_002BF830(&uStack_28);
      if (-1 < iVar2) {
        sub_main_0017EA64();
        sub_main_0018490C(0xdc);
        iVar2 = 0;
        if (xo_r0_01 != (Unk_main_vtable_005DAEF0 *)0x0) {
          iVar2 = sub_main_002BCFB8(xo_r0_01);
        }
        *(int *)(param_1 + 0x1090) = iVar2;
        sub_main_0026D194();
        sub_main_002C1BEC(data_0061E0B8,0);
        iVar2 = (**(code **)(*data_0061E0B8 + 8))(data_0061E0B8,0xd,0);
        if (!(-1 < iVar2)) {
          sub_main_002C1F14();
          return iVar2;
        }
        else {
          iVar2 = sub_main_002C1F14();
          return iVar2;
        }
      }
      sub_main_002C1F14();
      return iVar2;
    }
  }
  return iVar2;
}

