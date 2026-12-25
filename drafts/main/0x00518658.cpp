//@flags: fpreg
//! 0x00518658 sub_main_00518658
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_001CA078(...);
extern "C" int sub_main_001CA1C8(...);
extern "C" int sub_main_001CACAC(...);
extern "C" int sub_main_001CAE9C(...);
extern "C" int sub_main_001CD3EC(...);
extern "C" void sub_main_001CDECC(...);
extern "C" undefined4 sub_main_001CDFA8(...);
extern "C" int sub_main_001CE1BC(...);
extern "C" int sub_main_001CE498(...);
extern "C" int sub_main_001CE960(...);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(...);
extern "C" void sub_main_001D1208(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern int data_005189CC;
extern int data_005189D0;
extern int data_005189D4;
extern int data_005189D8;
extern int data_005189DC;
extern "C" int sub_main_00518658(u8 *param_1,int *param_2,uint param_3)
{
  int *param_2_c = param_2;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 uStack_44;
  
  {
    undefined4 uStack_70;
    undefined4 auStack_60 [2];
    undefined4 uStack_50;
    int iVar1;
    uint auStack_6c [2];
    uint uStack_64;
    undefined4 auStack_58 [2];
    undefined1 auStack_4c [8];
    undefined1 auStack_2c [8];
    uStack_70 = 0;
    piVar5 = *(int **)(param_1 + 0xc);
    auStack_60[0] = 0;
    uStack_50 = 0;
    iVar8 = param_2_c[4];
    iVar2 = data_005189CC;
    if (((param_3 & 1) != 0) && ((param_3 & 0xff000) == 0x4000)) {
      if (piVar5[7] != 0) {
        iVar1 = piVar5[8];
      } else {
        iVar1 = 0;
      }
      iVar2 = data_005189D0;
      if (piVar5[7] != 0 && iVar1 != 0) {
        iVar2 = sub_main_001CA1C8(&uStack_50,*(undefined4 *)(param_1 + 8), param_3);
        if (((iVar2 == 0) &&
            (iVar2 = sub_main_001CE1BC(&uStack_70,piVar5[7],*(undefined4 *)(param_1 + 8)), iVar2 == 0)
            ) && (iVar2 = sub_main_001CE498(0,uStack_70,5,&uStack_64,0), iVar2 == 0)) {
          auStack_6c[0] = iVar8 + uStack_64 * 2 + 2;
          iVar2 = data_005189D4;
          if (((auStack_6c[0] <= (uint)piVar5[2]) &&
              ((*piVar5 != 0 || (iVar2 = data_005189D8, uStack_64 <= (uint)piVar5[6])))) &&
             (iVar2 = data_005189DC, (uint)piVar5[2] <= (uint)param_2_c[1])) {
            iVar8 = *param_2_c;
            if (!((uint)piVar5[6] < uStack_64)) {
              sub_main_00300CDC(iVar8,piVar5[5], uStack_64, *(u32 *)((u8 *)param_2_c + 0x4));
            }
            else {
              sub_main_001D1208(*piVar5,iVar8,auStack_2c,uStack_64);
            }
            iVar1 = iVar8 + uStack_64;
            sub_main_001CDECC(uStack_70,piVar5[3],piVar5[4],iVar1);
            puVar7 = (undefined1 *)(iVar1 + uStack_64);
            auStack_6c[0] = piVar5[2] - auStack_6c[0];
            if (auStack_6c[0] != 0) {
              sub_main_0015EBE0(puVar7);
              puVar7 = puVar7 + auStack_6c[0];
            }
            *puVar7 = 1;
            sub_main_00300CDC(puVar7 + 1,param_2_c[3],param_2_c[4]);
            if (((piVar5[7] == piVar5[8]) ||
                (iVar2 = sub_main_001CE1BC(&uStack_70,piVar5[8],*(undefined4 *)(param_1 + 8)),
                iVar2 == 0)) &&
               ((iVar2 = sub_main_001CE498(0, uStack_70, 5, auStack_58), iVar2 == 0 &&
                ((((iVar2 = sub_main_001CF648(auStack_60,auStack_58[0],*(undefined4 *)(param_1 + 8),0)
                   , iVar2 == 0 &&
                   (iVar2 = sub_main_001CE960(uStack_70,iVar1,(piVar5[2] - uStack_64) + -1,iVar8,
                                              uStack_64,auStack_60[0]), iVar2 == 0)) &&
                  (iVar2 = sub_main_001CE960(uStack_70,iVar8,uStack_64,iVar1,
                                             (piVar5[2] - uStack_64) + -1,auStack_60[0]), iVar2 == 0))
                 && ((iVar2 = sub_main_001CACAC(auStack_4c,*param_2_c,piVar5[2] + -1,uStack_50,
                                                param_2_c[5]), iVar2 == 0 &&
                     (iVar2 = (**(code **)**(undefined4 **)(param_1 + 4))
                                        (*(undefined4 **)(param_1 + 4),auStack_4c,
                                         param_3 & 0xffffbfff | 0x10000), iVar2 == 0)))))))) {
              iVar2 = sub_main_001CD3EC(uStack_44);
              puVar7 = (undefined1 *)*param_2_c;
              uVar6 = piVar5[2] - ((int)(iVar2 + 7 + ((uint)(iVar2 + 7 >> 0x1f) >> 0x1d)) >> 3);
              auStack_6c[0] = 0;
              if (uVar6 != 0) {
                puVar3 = puVar7 + -1;
                if ((uVar6 & 1) != 0) {
                  *puVar7 = 0;
                  puVar3 = puVar7;
                }
                for (uVar4 = uVar6 >> 1; auStack_6c[0] = uVar6, uVar4 != 0; uVar4 = uVar4 - 1) {
                  puVar3[1] = 0;
                  puVar3 = puVar3 + 2;
                  *puVar3 = 0;
                }
              }
              iVar2 = sub_main_001CAE9C(auStack_6c,puVar7 + uVar6,param_2_c[1] - uVar6,uStack_44,
                                        uStack_50);
              *(uint *)param_2_c[2] = auStack_6c[0] + uVar6;
            }
          }
        }
        sub_main_001CF630(auStack_60[0],*(undefined4 *)(param_1 + 8));
        sub_main_001CA078(uStack_50,0);
        sub_main_001CDFA8(uStack_70);
        return iVar2;
      }
    }
  }
  return iVar2;
}

