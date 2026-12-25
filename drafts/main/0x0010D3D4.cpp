//! 0x0010D3D4 sub_main_0010D3D4
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"
extern int data_00630F2C;
extern int data_005F4F88;
struct Unk_MainStateSub;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00115134(int param_1);
extern "C" undefined8 sub_main_00115904(uint param_1);
extern "C" void sub_main_0011BFA0(int param_1);
extern "C" int sub_main_0011BFFC(...);
extern "C" undefined4 sub_main_0044CF64(void);
extern "C" undefined4 sub_main_0044CF6C(int param_1);
extern "C" undefined4 sub_main_0044D0D4(int param_1);
extern "C" undefined4 sub_main_0044D168(void);
extern "C" undefined4 sub_main_0044D170(int param_1);
extern "C" undefined4 sub_main_0044D1FC(void);
extern "C" void sub_main_0010D3D4(void)
{
  int iVar1;
  Unk_MainStateSub *pUVar2;
  byte bVar3;
  int iVar4;
  code **ppcVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  code *pcStack_58;
  uint uStack_54;
  code *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  
  if (data_005F4F88.m_00 != 0) {
    sub_main_00115134(((u32)((ulonglong)(data_005F4F88) >> 32)));
    uVar6 = 0;
    do {
      pbVar7 = (&data_00630F2C)[uVar6];
      pcStack_58 = (code *)sub_main_0044CF64;
      uStack_54 = 0;
      pcStack_50 = (code *)sub_main_0044D168;
      uStack_4c = 0;
      pcStack_48 = (code *)sub_main_0044CF6C;
      uStack_44 = 0;
      pcStack_40 = (code *)sub_main_0044D1FC;
      uStack_3c = 0;
      pcStack_38 = (code *)sub_main_0044D0D4;
      uStack_34 = 0;
      pcStack_30 = (code *)sub_main_0044D170;
      uStack_2c = 0;
      ppcVar5 = &pcStack_58 + (uint)pbVar7[0x18] * 2;
      bVar8 = ((&uStack_54)[(uint)pbVar7[0x18] * 2] & 1) == 0;
      if (bVar8) {
        ppcVar5 = (code **)*ppcVar5;
      }
      if (!bVar8) {
        ppcVar5 = *(code ***)
                   (*ppcVar5 + *(int *)(pbVar7 + ((int)(&uStack_54)[(uint)pbVar7[0x18] * 2] >> 1)));
      }
      bVar3 = (*(code *)ppcVar5)();
      uVar6 = uVar6 + 1;
      pbVar7[0x18] = bVar3;
    } while (uVar6 < 0xc);
    uVar6 = 0;
    do {
      iVar1 = uVar6 * 0x18;
      if (*(char *)(iVar1 + 0x630f60) != '\0') {
        if (*(uint *)(iVar1 + 0x630f64) < *(uint *)(iVar1 + 0x630f68)) {
          iVar4 = *(uint *)(iVar1 + 0x630f64) + 1;
          *(int *)(iVar1 + 0x630f64) = iVar4;
          pUVar2 = data_005F4F88.m_10;
          fVar12 = *(float *)(iVar1 + 0x630f6c);
          fVar10 = (float)(u32)(iVar4);
          fVar11 = (float)(u32)(*(uint *)(iVar1 + 0x630f68));
          fVar9 = *(float *)(iVar1 + 0x630f70);
          sub_main_00115904(*(Unk_main_vtable_005DF63C **)(iVar1 + 0x630f5c));
          sub_main_0011BFA0(fVar12 + (fVar9 - fVar12) * (fVar10 / fVar11));
        }
        if (*(uint *)(iVar1 + 0x630f68) <= *(uint *)(iVar1 + 0x630f64)) {
          *(undefined1 *)(iVar1 + 0x630f60) = 0;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 10);
    sub_main_0011BFFC((data_005F4F88.m_10)->m_04);
    return;
  }
  return;
}

