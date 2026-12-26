//@flags: fpreg
//! DllBox:0x0000ECCC sub_DllBox_0000ECCC
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllBox_00000340(...);
extern "C" int sub_DllBox_00000390(...);
extern "C" int sub_DllBox_00000398(...);
extern "C" int sub_DllBox_000004F0(...);
extern "C" int sub_DllBox_00012938(Unk_main_vtable_005DF560 *, int);
static inline void TwinHeld(u8 * param_1, float *fStack_38, int kHeld)
{
  sub_DllBox_000004F0(*(undefined4 *)(param_1 + 4),kHeld,0x275,fStack_38);
}

static void sub_DllBox_0000ECCC_body(u8 *param_1, Unk_main_vtable_005DF560 *param_2, s32 k0) {
  Unk_main_vtable_005DF560 *param_2_c = param_2;
  Unk_main_vtable_005DF560 *param_2_c_s = param_2_c;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar8_c;
  undefined8 uVar9;
  undefined8 uVar9_c2;
  undefined8 uVar9_c;
  float fStack_50 [3];
  float fStack_44 [3];
  float fStack_38 [2];
  float fStack_30 [3];
  
  bVar1 = param_2_c->unk_404[0xf1];
  if (bVar1 == 0xfe || bVar1 == 0xfd) {
    uVar7 = 2;
  }
  else {
    uVar7 = k0;
  }
  uVar8 = sub_DllBox_00000340(param_2_c->unk_404[0xf0],uVar7);
  uVar8_c = uVar8;
  iVar6 = (int)((ulonglong)uVar8_c >> 0x20);
  uVar9 = sub_DllBox_00000340(param_2_c_s->unk_404[0xf4],uVar7);
  uVar9_c2 = uVar9;
  uVar9_c = uVar9_c2;
  iVar5 = (int)((ulonglong)uVar9_c >> 0x20);
  if (iVar5 < iVar6) {
    iVar6 = iVar5;
  }
  iVar5 = (int)uVar8_c;
    if ((int)uVar8_c > (int)uVar9_c) {
    iVar5 = (int)uVar9_c;
  }
  byte bVar1_s = bVar1;
  if (bVar1_s == 0xfe || bVar1_s == 0xfd) {
    iVar4 = 2;
  }
  else {
    iVar4 = 6;
  }
  bVar2 = param_2_c_s->unk_404[0xf2];
  iVar6 = iVar5 * iVar4 + iVar6;
  bVar3 = param_2_c_s->unk_404[0xf3];
  if (bVar1_s == 0xfd) {
    iVar5 = sub_DllBox_00012938(param_2_c_s,0);
    iVar4 = 2;
  }
  else if (bVar1_s == 0xfe) {
    iVar5 = sub_DllBox_00012938(param_2_c_s,3);
    iVar4 = 2;
  }
  else {
    iVar5 = sub_DllBox_00012938(param_2_c_s,0);
    iVar4 = 6;
  }
  sub_DllBox_00000390(fStack_50,*(undefined4 *)(param_1 + 4),2,*(undefined4 *)(iVar5 + iVar6 * 8));
  byte bVar3_t79 = bVar3;
  sub_DllBox_00000390(fStack_44,*(undefined4 *)(param_1 + 4),2,
                      *(undefined4 *)(iVar5 + ((bVar3_t79 - 1) * iVar4 + iVar6 + (uint)bVar2) * 8 + -8))
  ;
  fStack_38[0] = (fStack_44[0] - fStack_50[0]) + 40.0;
  fStack_38[1] = (fStack_50[1] - fStack_44[1]) + 30.0;
  TwinHeld(param_1, fStack_38, 2);
  fStack_30[0] = fStack_50[0] + (fStack_44[0] - fStack_50[0]) * 0.5;
  fStack_30[1] = fStack_50[1] - (fStack_50[1] - fStack_44[1]) * 0.5;
  sub_DllBox_00000398(*(undefined4 *)(param_1 + 4),2,0x275,fStack_30);
  return;
}

extern "C" void sub_DllBox_0000ECCC(u8 *param_1,Unk_main_vtable_005DF560 *param_2) {
    sub_DllBox_0000ECCC_body(param_1, param_2, 6);
}

