//! 0x00174144 sub_main_00174144
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160294(u8 *);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" uint sub_main_0016037C(void);
extern "C" void sub_main_00170414(u8 *);
extern int data_0017428C;
extern uint data_00174290;
extern int data_00174294;
extern int data_00174298;
extern "C" void sub_main_00174144(u8 *param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint *puVar12;
  uint ir_r12;
  
  iVar6 = data_00174298;
  iVar5 = data_00174294;
  uVar4 = data_00174290;
  iVar3 = data_0017428C;
  while( true ) {
    armintr_svc36();
    if (*(int *)(param_1 + 0x2c) < 0) {
      sub_main_0016037C();
    }
    armintr_svc25();
    if (*(int *)(param_1 + 0x2c) < 0) {
      sub_main_0016037C();
    }
    if (*(char *)(param_1 + 0x77) != '\0') break;
    while( true ) {
      pbVar7 = *(byte **)(param_1 + 0x34);
      iVar9 = iVar3;
      if ((pbVar7 != (byte *)0x0) && (iVar9 = iVar6, pbVar7[1] != 0)) {
        ir_r12 = (uint)pbVar7[*pbVar7 + 0xc];
        do {
          puVar12 = *(uint **)(param_1 + 0x34);
          uVar11 = *puVar12;
          uVar8 = (uVar11 & 0xff) + 1;
          bVar2 = (bool)((void)(puVar12), 1);
        } while (!bVar2);
        *puVar12 = uVar8 + (uint)((ulonglong)uVar8 * (ulonglong)uVar4 >> 0x24) * -0x34 & 0xff |
                   uVar11 & 0xffff0000 | (((uVar11 & 0xff00) >> 8) - 1) * 0x100 & 0xff00;
        iVar9 = 0;
        if (*(char *)(*(int *)(param_1 + 0x34) + 2) == '\x01') {
          iVar9 = iVar5;
        }
      }
      if (iVar9 == iVar6) break;
      uVar8 = ir_r12 & 0xff;
      sub_main_00160294(param_1);
      pcVar10 = *(code **)(param_1 + uVar8 * 4 + 0x10);
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)();
      }
      cVar1 = *(char *)(param_1 + 0x76);
      *(undefined1 *)(param_1 + 0x76) = 2;
      if (cVar1 == '\x01') {
        sub_main_00170414(param_1 + 100);
      }
      sub_main_0016035C(param_1);
    }
  }
  return;
}

