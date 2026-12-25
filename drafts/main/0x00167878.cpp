//@flags: fpreg
//! 0x00167878 sub_main_00167878
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0013EFB8(int param_1,uint param_2);
extern "C" void sub_main_0014DA94(undefined4 *param_1);
extern "C" void sub_main_0014DBF0(undefined4 *param_1);
extern "C" void sub_main_00157FF4(void);
extern "C" void sub_main_00175A58(int param_1);
extern "C" void sub_main_00175BDC(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5);
extern "C" void sub_main_00176C10(...);
extern "C" void sub_main_0017C808(...);
extern int data_00167A6C;
extern u32 data_00167A70;
extern u32 data_00167A74;
extern float data_00167A78;
extern "C" void sub_main_00167878(u8 *param_1,uint param_2,float *param_3,int param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfStack_c4;
  undefined4 auStack_c0 [18];
  int iStack_78;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float afStack_30 [2];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  sub_main_0014DBF0(auStack_c0);
  iVar1 = *(int *)(param_1 + 0x178);
  if (param_2 < 3) {
    uVar2 = *(uint *)(iVar1 + param_2 * 4 + 0x28);
    if (((uVar2 < *(ushort *)(*(int **)(iVar1 + 8) + 1)) &&
        (iVar3 = **(int **)(iVar1 + 8) + uVar2 * 0x40, *(char *)(iVar3 + 4) != '\0' && iVar3 != 0))
       && (iVar1 = sub_main_0013EFB8(iVar1,*(undefined4 *)(iVar3 + 8)), iVar1 != 0)) {
      sub_main_00157FF4();
      sub_main_00175A58(iVar3);
      iVar1 = data_00167A6C;
      if (param_4 == 0) {
        sub_main_0014DA94(auStack_c0);
        fVar4 = *param_3;
        fVar5 = param_3[1];
        fVar6 = param_3[2];
        fVar7 = param_3[3];
        sub_main_00176C10(*(undefined4 *)(**(int **)(iVar1 + 0x48) + 0xc),&pfStack_c4,&fStack_6c,
                          &fStack_68,&fStack_64);
        fStack_60 = fVar4;
        fStack_5c = fVar5;
        fStack_58 = fVar6;
        fStack_54 = fVar7;
        sub_main_00175BDC(0,0,(int)(fStack_68 - *(float *)&pfStack_c4),(int)(fStack_64 - fStack_6c),
                          (undefined4 *)(&fStack_60));
        return;
      }
      auStack_c0[0] = 2;
      iStack_78 = param_4;
      sub_main_00176C10(iVar3,&fStack_6c,&fStack_48,&fStack_44,&fStack_3c);
      fStack_64 = (fStack_44 - fStack_6c) * data_00167A70;
      fStack_68 = (fStack_3c - fStack_48) * data_00167A74;
      fStack_5c = (float)data_00167A78;
      fStack_58 = (float)data_00167A78;
      uStack_50 = data_00167A78;
      uStack_4c = data_00167A78;
      fStack_60 = fStack_68;
      fStack_54 = fStack_64;
      sub_main_0014DA94(auStack_c0);
      fVar4 = *param_3;
      fVar5 = param_3[1];
      fVar6 = param_3[2];
      fVar7 = param_3[3];
      sub_main_00176C10(*(undefined4 *)(**(int **)(iVar1 + 0x48) + 0xc),&fStack_38,&fStack_34,
                        afStack_30,&fStack_40);
      pfStack_c4 = &fStack_28;
      fStack_28 = fVar4;
      fStack_24 = fVar5;
      fStack_20 = fVar6;
      fStack_1c = fVar7;
      sub_main_0017C808(0,0,(int)(afStack_30[0] - fStack_38),(int)(fStack_40 - fStack_34),&fStack_68
                       );
    }
  }
  return;
}

