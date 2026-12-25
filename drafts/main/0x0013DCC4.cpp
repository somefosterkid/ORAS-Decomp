//! 0x0013DCC4 sub_main_0013DCC4
#include "types.h"
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014C7A4(...);
extern "C" int sub_main_0014D9D4(int param_1);
extern "C" void sub_main_0014D9F0(int param_1);
extern "C" void sub_main_0014DA0C(int param_1);
extern "C" void sub_main_0014DA28(...);
extern "C" void sub_main_0014DA54(int param_1,uint param_2,uint param_3);
extern "C" void sub_main_001521A0(...);
extern "C" int sub_main_00152F24(int param_1);
extern "C" int sub_main_0019BF58(...);
extern "C" void sub_main_00149850();
extern undefined4 data_0013DEE8;
extern float data_0013DEF0;
extern "C" int sub_main_0013DCC4(u8 *param_1, int param_2, u8 *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, float in_s0, float in_s1)
{
  undefined4 param_6_c = param_6;
  undefined4 param_7_c = param_7;
  u8 *param_1_c = param_1;
  undefined4 param_4_c = param_4;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined1 auStack_88 [8];
  undefined1 auStack_78 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  float fStack_58;
  float fStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  if (param_2 != 0 && param_3 != 0) {
    iVar4 = (int)*(float *)(*(int *)(param_1_c + 0x44) + 0x870);
    iVar1 = sub_main_0019BF58(param_3);
    *(int *)(iVar1 + 0xb70) = iVar4;
    if (iVar4 != 0) {
      uStack_68 = 0;
      uStack_64 = 0;
      uVar9 = data_0013DEE8;
      __aeabi_vec_ctor_nocookie_nodtor(auStack_88,((int *)&sub_main_00149850),8,2);
      sub_main_001521A0(param_1_c,param_2,param_6_c,param_4_c,param_5,&uStack_68,auStack_60,&fStack_58,
                        auStack_50,auStack_88);
      sub_main_001521A0(param_1_c,param_2,param_7_c,param_4_c,param_5,&uStack_64,auStack_5c,&fStack_54,
                        auStack_4c,auStack_78);
      fStack_34 = data_0013DEF0;
      fVar7 = (float)(u32)(uStack_68);
      fVar6 = (float)(u32)(uStack_64);
      fVar8 = fStack_58 * (data_0013DEF0 - in_s1) + fStack_54 * in_s1;
      uVar5 = (u32)(fVar7 * (data_0013DEF0 - in_s1) + fVar6 * in_s1);
      uStack_40 = uVar9;
      uStack_3c = uVar9;
      uStack_38 = uVar9;
      sub_main_0014C7A4(&uStack_40,auStack_88,auStack_78);
      sub_main_0014DA28(param_2,&uStack_40);
      sub_main_0014DA0C(param_2);
      sub_main_0014D9F0(param_2);
      uVar3 = 0;
      iVar1 = sub_main_00152F24(param_2);
      if (iVar1 != 0) {
        do {
          sub_main_0014DA54(param_2,uVar3,uVar5);
          uVar3 = uVar3 + 1;
          uVar2 = sub_main_00152F24(param_2);
      } while (uVar3 < uVar2);
      }
      *(float *)(param_3 + 0x184) = fVar8;
      iVar1 = sub_main_0014D9D4(param_2);
    }
    return iVar1;
  }
  return 0;
}

