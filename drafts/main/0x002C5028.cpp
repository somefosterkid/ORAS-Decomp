//! 0x002C5028 sub_main_002C5028
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133D4C(void);
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(void* mutex);
extern "C" void sub_main_00160570(void);
extern "C" uint sub_main_00170680(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5);
extern "C" void sub_main_00170794(int param_1);
extern "C" void sub_main_001707F0(void);
extern "C" int sub_main_00173E20(undefined4 *param_1,undefined4 param_2);
extern "C" void sub_main_00200BDC(undefined4 *param_1);
extern "C" undefined8 sub_main_00200D18(void);
extern "C" int sub_main_002C35F0(void);
extern "C" int sub_main_002C5A9C(...);
extern u8 data_005A3CD3[];
extern u8 data_0066E778[];
extern undefined4 data_002C523C;
extern u32 * data_0066E880;
extern u32 * data_006172A8;
extern u8 data_0066E94C[];
extern "C" int sub_main_002C5028(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)
{
  void *uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_28 [2];
  
  uVar1 = *(void * *)&data_002C523C;
  sub_main_00160294(data_002C523C);
  iVar4 = ((int)0xE06113F9);
  iVar3 = ((int)&data_006172A8);
  if (*(char *)(((int)&data_006172A8) + 1) != '\0') {
    sub_main_0016035C(uVar1);
    return iVar4;
  }
  sub_main_00170680(((int)data_0066E94C),param_2,param_3,0,3);
  iVar2 = sub_main_00133D4C();
  iVar4 = ((int)0xC86113F3);
  if (-1 < iVar2) {
    iVar2 = sub_main_00173E20(data_0066E880,((int)data_005A3CD3));
    if (-1 < iVar2) {
      iVar2 = sub_main_00173E20(data_006172A8,((int)data_005A3CD3));
      if (iVar2 < 0) {
        iVar3 = *data_0066E880;
      }
      else {
        uStack_6c = 0;
        sub_main_001707F0();
        if (param_4 == (undefined4 *)0x0) {
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          sub_main_00200BDC(&uStack_40);
          uStack_60 = uStack_40;
          uStack_5c = uStack_3c;
          uStack_58 = uStack_38;
          uStack_54 = uStack_34;
          uStack_50 = uStack_30;
          uStack_4c = uStack_2c;
        }
        else {
          uStack_60 = *param_4;
          uStack_5c = param_4[1];
          uStack_58 = param_4[2];
          uStack_54 = param_4[3];
          uStack_50 = param_4[4];
          uStack_4c = param_4[5];
        }
        uStack_68 = sub_main_00200D18();
        sub_main_00160570();
        auStack_28[0] = *(undefined4 *)(iVar3 + 0xc);
        iVar4 = sub_main_002C5A9C(auStack_28,&uStack_6c,*(undefined4 *)(data_0066E778 + 0x1e8),
                                  param_3,&uStack_68,0x400);
        if (-1 < iVar4) {
          *param_1 = uStack_6c;
          *(undefined4 **)(iVar3 + 0x10) = param_1;
          *(undefined1 *)(iVar3 + 1) = 1;
          *(undefined4 *)(iVar3 + 4) = 0;
          iVar3 = 8;
          puVar6 = (undefined1 *)(data_0066E94C + -4);
          puVar5 = (undefined4 *)(data_0066E94C + -8);
          do {
            puVar6[0xc] = 0;
            puVar5[3] = 0;
            puVar6 = puVar6 + 0x18;
            *puVar6 = 0;
            iVar3 = iVar3 + -1;
            puVar5 = puVar5 + 6;
            *puVar5 = 0;
          } while (iVar3 != 0);
          goto LAB_002c4fcc;
        }
        if (*data_006172A8 != 0) {
          armintr_svc35();
          *data_006172A8 = 0;
        }
        iVar3 = *data_0066E880;
      }
      if (iVar3 != 0) {
        armintr_svc35();
        *data_0066E880 = 0;
      }
    }
    sub_main_00170794(((int)data_0066E94C));
    sub_main_002C35F0();
  }
LAB_002c4fcc:
  sub_main_0016035C(uVar1);
  return iVar4;
}

