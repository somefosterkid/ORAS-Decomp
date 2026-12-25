//! 0x0013BB30 sub_main_0013BB30
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005E02A4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0013B9B0(Unk_main_vtable_005E02A4 *, int, Unk_main_vtable_005D79E8 *, Unk_main_vtable_005D79E8 *);
extern "C" int sub_main_0013C1A8(Unk_main_vtable_005E02A4 *);
extern "C" undefined4 sub_main_0013C424(Unk_main_vtable_005E02A4 *);
extern "C" undefined4 sub_main_0013C594(int);
extern "C" undefined4 sub_main_0013C724(Unk_main_vtable_005E02A4 *);
extern "C" int sub_main_0013C894(Unk_main_vtable_005E02A4 *);
extern "C" int sub_main_0015029C(...);
extern "C" void sub_main_0015E858(void);
extern int data_00595C10;
extern int data_00595C38;
extern "C" void sub_main_0013BB30(Unk_main_vtable_005E02A4 *param_1)
{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 xo_r1;
  uint *puVar4;
  Unk_main_vtable_005D79E8 *xo_r2;
  Unk_main_vtable_005D79E8 *xo_r3;
  int *piVar5;
  uint *puVar6;
  
  if (((((param_1->m_b != 0) && (param_1->m_8 == 0)) && (param_1->m_9 == 0)) &&
      ((iVar1 = sub_main_0013C894(param_1), iVar1 == 0 &&
       (iVar1 = sub_main_0013B9B0(param_1,xo_r1,xo_r2,xo_r3), iVar1 == 0)))) &&
     (iVar1 = sub_main_0013C1A8(param_1), iVar1 == 0)) {
    if (param_1->m_c == 0) {
      if (param_1->m_d != 0) {
        sub_main_0013C724(param_1);
        param_1->m_d = 0;
        return;
      }
      if (param_1->m_e != 0) {
        sub_main_0013C594((int)param_1);
        param_1->m_e = 0;
        return;
      }
      puVar2 = (uint *)(*(undefined4 **)param_1->unk_18)[1];
      puVar6 = (uint *)**(undefined4 **)param_1->unk_18;
      if ((int)puVar2 - (int)puVar6 >> 2 != 0 && puVar2 != puVar6) {
        do {
          iVar1 = sub_main_0015029C(*(int *)(param_1->unk_2C + 8),*puVar6,
                                    (Unk_main_vtable_005D66D0 *)&data_00595C10,
                                    (Unk_main_vtable_005D66D0 *)&data_00595C38);
          if (iVar1 != 0) {
            piVar5 = *(int **)param_1->unk_18;
            puVar2 = (uint *)piVar5[1];
            if ((uint *)*piVar5 != puVar2) {
              puVar3 = puVar6 + 1;
              if ((puVar2 != puVar3) && (iVar1 = (int)puVar2 - (int)puVar3, 0 < iVar1 >> 2)) {
                puVar2 = puVar6;
                puVar4 = puVar6 + -1;
                if (iVar1 * 0x20000000 < 0) {
                  *puVar6 = *puVar3;
                  puVar2 = puVar3;
                  puVar4 = puVar6;
                }
                for (iVar1 = iVar1 >> 3; iVar1 != 0; iVar1 = iVar1 + -1) {
                  puVar4[1] = puVar2[1];
                  puVar2 = puVar2 + 2;
                  puVar4 = puVar4 + 2;
                  *puVar4 = *puVar2;
                }
              }
              piVar5[1] = piVar5[1] + -4;
            }
            break;
          }
          puVar6 = puVar6 + 1;
        } while (*(uint **)(*(int *)param_1->unk_18 + 4) != puVar6);
        if ((*(int **)param_1->unk_18)[1] - **(int **)param_1->unk_18 >> 2 == 0) {
          sub_main_0015E858();
        }
      }
      return;
    }
    sub_main_0013C424(param_1);
    param_1->m_c = 0;
  }
  return;
}

