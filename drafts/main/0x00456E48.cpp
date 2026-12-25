//! 0x00456E48 sub_main_00456E48
#include "types.h"
#include <new>
#include "main/Unk_main_flow_00492E68_A3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int _ZdaPv(...);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" int sub_main_00499B10(byte *);
extern "C" void sub_main_0049EFB0(Unk_main_flow_00492E68_A3 *);
extern "C" void sub_main_0049EFE8(void);
extern "C" void sub_main_0049F038(Unk_main_flow_00492E68_A3 *);
extern "C" int sub_main_004CD168(void);
extern int data_00000001;
extern "C" int sub_main_00456E48(int *param_1,char param_2,undefined4 param_3,uint param_4)
{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *a0;
  code *pcVar7;
  code *xo_r2;
  int ua_r4;
  Unk_main_flow_00492E68_A3 *pUVar8;
  ushort *ua_r5;
  char *pcVar9;
  int ua_r6;
  Unk_main_flow_00492E68_A3 *pUVar10;
  int *ua_r7;
  int ua_r8;
  int ua_r9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  if (ua_r6 != 0) {
    iVar3 = *param_1;
    coprocessor_function(0,0xb,0,in_cr1,in_cr0,in_cr0);
    *(short *)param_1[1] = (short)ua_r4;
    data_00000001 = 0;
    if (SBORROW4(iVar3,iVar3)) {
      ua_r7 = (int *)((int)ua_r7 << 3);
    }
    pUVar8 = (Unk_main_flow_00492E68_A3 *)0x0;
    iVar3 = 0;
    do {
      pUVar10 = 0x10;
      if (*(char *)((int)ua_r7 + 3) == '\x01') {
        pUVar10 = (Unk_main_flow_00492E68_A3 *)0x3c;
      }
      else if (*(char *)((int)ua_r7 + 3) == '\x02') {
        pUVar10 = 0x1C;
      }
      if (ua_r7[iVar3 + 10] != 0) {
        pUVar8 = (Unk_main_flow_00492E68_A3 *)0x0;
        if (pUVar10 != (Unk_main_flow_00492E68_A3 *)0x0) {
          do {
            piVar6 = *(int **)(ua_r7[iVar3 + 10] + (int)pUVar8 * 4);
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))(piVar6);
              *(int *)(ua_r7[iVar3 + 10] + (int)pUVar8 * 4) = ua_r9;
            }
            pUVar8 = (Unk_main_flow_00492E68_A3 *)((int)&pUVar8->m_0 + 1);
          } while (pUVar8 < pUVar10);
        }
        _ZdaPv(ua_r7[iVar3 + 10]);
        ua_r7[iVar3 + 10] = ua_r9;
      }
      if (ua_r7[iVar3 + 8] != 0) {
        pUVar8 = (Unk_main_flow_00492E68_A3 *)0x0;
        if (pUVar10 != (Unk_main_flow_00492E68_A3 *)0x0) {
          do {
            piVar6 = *(int **)(ua_r7[iVar3 + 8] + (int)pUVar8 * 4);
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))(piVar6);
              *(int *)(ua_r7[iVar3 + 8] + (int)pUVar8 * 4) = ua_r9;
            }
            pUVar8 = (Unk_main_flow_00492E68_A3 *)((int)&pUVar8->m_0 + 1);
          } while (pUVar8 < pUVar10);
        }
        _ZdaPv(ua_r7[iVar3 + 8]);
        ua_r7[iVar3 + 8] = ua_r9;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    if (ua_r7[6] != 0) {
      sub_main_00139DA4(0);
      ua_r7[6] = ua_r9;
    }
    if (ua_r7[5] != 0) {
      sub_main_00139DA4(0);
      ua_r7[5] = ua_r9;
    }
    a0 = (byte *)ua_r7[4];
    if (a0 != (byte *)0x0) {
      if (*(char *)((int)ua_r7 + 2) == '\0') {
        if ((ua_r7[0x23] == 0) || (*(char *)(ua_r7[0x23] + 0x18) != '\x06')) {
          a0 = (byte *)0x0;
        }
        if (a0 != (byte *)0x0) {
          (**(code **)(*(int *)a0 + 4))((int *)a0);
        }
        ua_r7[4] = ua_r9;
        if ((int *)ua_r7[3] != (int *)0x0) {
          (**(code **)(*(int *)ua_r7[3] + 4))((int *)ua_r7[3]);
          ua_r7[3] = ua_r9;
        }
        if (ua_r7[2] != 0) {
          sub_main_00139DA4(0);
          ua_r7[2] = ua_r9;
        }
      }
      else if (*(char *)((int)ua_r7 + 2) == '\x01') {
        if ((ua_r7[0x23] == 0) || (*(char *)(ua_r7[0x23] + 0x18) != '\x06')) {
          a0 = (byte *)0x0;
        }
        sub_main_00499B10(a0);
        ua_r7[4] = ua_r9;
        iVar3 = ua_r7[0x23];
        if (iVar3 != 0) {
          pUVar8 = *(Unk_main_flow_00492E68_A3 **)(iVar3 + 8);
        }
        if (iVar3 != 0 && pUVar8 != (Unk_main_flow_00492E68_A3 *)0x0) {
          if (*(char *)((int)ua_r7 + 2) != '\x01') {
            pUVar8 = (Unk_main_flow_00492E68_A3 *)0x0;
          }
          sub_main_0049F038(pUVar8);
          sub_main_0049EFE8();
          sub_main_0049EFB0(pUVar8);
          operator delete(pUVar8);
          *(int *)(ua_r7[0x23] + 8) = ua_r9;
        }
      }
    }
    if ((int *)ua_r7[7] != (int *)0x0) {
      (**(code **)(*(int *)ua_r7[7] + 4))((int *)ua_r7[7]);
      ua_r7[7] = ua_r9;
    }
    if (ua_r7[0x23] != 0) {
      operator delete(ua_r7[0x23]);
      ua_r7[0x23] = ua_r9;
    }
    uVar2 = (undefined2)ua_r9;
    *(undefined2 *)ua_r7 = uVar2;
    uVar1 = (undefined1)ua_r9;
    *(undefined1 *)((int)ua_r7 + 2) = uVar1;
    *(undefined1 *)((int)ua_r7 + 3) = uVar1;
    *(undefined1 *)(ua_r7 + 1) = uVar1;
    ua_r7[2] = ua_r9;
    ua_r7[3] = ua_r9;
    ua_r7[4] = ua_r9;
    ua_r7[5] = ua_r9;
    ua_r7[6] = ua_r9;
    ua_r7[7] = ua_r9;
    ua_r7[0xc] = ua_r9;
    ua_r7[0xd] = ua_r9;
    ua_r7[0x14] = ua_r9;
    *(undefined1 *)(ua_r7 + 0x1e) = uVar1;
    ua_r7[0x1f] = ua_r9;
    ua_r7[0x24] = ua_r9;
    ua_r7[8] = ua_r9;
    ua_r7[10] = ua_r9;
    ua_r7[9] = ua_r9;
    ua_r7[0xb] = ua_r9;
    ua_r7[0xe] = ua_r9;
    ua_r7[0xf] = ua_r9;
    ua_r7[0x10] = ua_r9;
    ua_r7[0x11] = ua_r9;
    ua_r7[0x12] = ua_r9;
    ua_r7[0x13] = ua_r9;
    ua_r7[0x19] = ua_r9;
    ua_r7[0x1a] = ua_r9;
    ua_r7[0x1b] = ua_r9;
    ua_r7[0x15] = -1;
    ua_r7[0x1c] = ua_r9;
    ua_r7[0x16] = -1;
    ua_r7[0x17] = -1;
    ua_r7[0x18] = -1;
    *(undefined2 *)(ua_r7 + 0x1d) = uVar2;
    *(undefined2 *)((int)ua_r7 + 0x76) = uVar2;
    return -1;
  }
  *(int **)((int)param_1 + ua_r4) = ua_r7;
  *(ushort **)(*ua_r5 + 0x40) = ua_r5;
  pcVar9 = (char *)(param_4 >> 9);
  pcVar9[1] = param_2;
  pcVar9[1] = (char)(short)ua_r7[0xc];
  *pcVar9 = (char)param_1 + '\x1d';
  coprocessor_function(0,0xb,0,in_cr1,in_cr0,in_cr0);
  pcVar7 = (code *)0xe58d9f55;
  iVar3 = 0;
  do {
    *(undefined2 *)(iVar3 + 2) = 0;
    while( true ) {
      iVar4 = (*pcVar7)();
      iVar5 = 0;
      if ((iVar4 != 0) && (iVar5 = sub_main_004CD168(), pcVar7 = xo_r2, 0 < iVar5)) break;
      iVar3 = iVar3 + 1;
      if (ua_r8 <= iVar3) {
        return iVar5;
      }
      pcVar7 = *(code **)(*ua_r7 + 0x70);
    }
  } while( true );
}

