//! 0x00166AB0 sub_main_00166AB0
#include "types.h"
#include "main/Unk_main_flow_00134CE4_A0.h"
#include "Unk_main_vtable_005DF63C.h"
#include "main/Unk_sub_0016B2F4_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016AE54(int, Unk_main_vtable_005DF63C *, Unk_sub_0016B2F4_Arg2 *);
extern "C" uint sub_main_0016B2D8(int);
extern "C" void sub_main_00174AA4(...);
extern "C" void sub_main_00174AF0(int);
extern "C" int sub_main_00174B24(int);
extern "C" int sub_main_00174CF8(int, int, int);
extern "C" int sub_main_00174D24(void);
extern "C" undefined4 sub_main_00166AB0(Unk_main_flow_00134CE4_A0 *param_1,int param_2,uint *param_3,int param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int ua_r9;
  int iVar9;
  Unk_sub_0016B2F4_Arg2 UStack_40;
  Unk_main_flow_00134CE4_A0 *pUStack_34;
  int iStack_30;
  uint *puStack_2c;
  int iStack_28;
  
  if ((*param_3 & 0x1f) == 0) {
    pUStack_34 = param_1;
    iStack_30 = param_2;
    puStack_2c = param_3;
    iStack_28 = param_4;
    uVar1 = sub_main_0016B2D8(param_2);
    uVar8 = *param_3;
    uVar2 = (uVar1 * 0x5c + 0x1f & 0xffffffe0) + uVar8;
    if ((int)(uVar2 - param_4) < 1) {
      *param_3 = uVar2;
      *(uint *)(param_1->m_pad1 + 0x10) = uVar1;
      uVar2 = 0;
      *(uint *)(param_1->m_pad1 + 0x14) = uVar8;
      if (uVar1 != 0) {
        do {
          if (uVar8 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = sub_main_00174B24(uVar8);
          }
          UStack_40.m_0 = 0;
          UStack_40.m_4 = 0;
          uVar3 = sub_main_0016AE54(iStack_30,(Unk_main_vtable_005DF63C *)(uVar2 | 0x4000000),
                                    &UStack_40);
          if ((uVar3 != 0) && (sub_main_00174AA4(iVar6,UStack_40.m_0), UStack_40.m_4 != 0)) {
            iVar9 = 0;
            if (0 < (int)UStack_40.m_0) {
              do {
                uVar3 = UStack_40.m_4;
                uVar4 = *param_3;
                if ((uVar4 & 0x1f) != 0) {
                  return 0;
                }
                uVar7 = uVar4 + 0x43 & 0xffffffe0;
                if (0 < (int)(uVar7 - param_4)) {
                  return 0;
                }
                if (uVar4 == 0) {
                  ua_r9 = 0;
                }
                *param_3 = uVar7;
                if (uVar4 != 0) {
                  ua_r9 = sub_main_00174D24();
                }
                uVar4 = *param_3 + 0x1f & 0xffffffe0;
                uVar7 = uVar4 + uVar3 + 0x1f & 0xffffffe0;
                *param_3 = uVar4;
                if (0 < (int)(uVar7 - param_4)) {
                  return 0;
                }
                *param_3 = uVar7;
                iVar5 = sub_main_00174CF8(ua_r9,uVar4,uVar3);
                if (iVar5 == 0) {
                  return 0;
                }
                if (ua_r9 == 0) {
                  return 0;
                }
                sub_main_00174AF0(iVar6);
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)UStack_40.m_0);
            }
            *(uint *)(iVar6 + 0x34) = UStack_40.m_0;
          }
          uVar2 = uVar2 + 1;
          uVar8 = uVar8 + 0x5c;
        } while (uVar2 < uVar1);
      }
      return 1;
    }
  }
  return 0;
}

