//! 0x001CFC08 sub_main_001CFC08
#include "types.h"
#include "main/CtrFile.h"
#include "main/Unk_main_flow_001C3E24_A1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001CFC08(Unk_main_flow_001C3E24_A1 *param_1,int param_2,int param_3,int *param_4, undefined4 *param_5,uint param_6)
{
  int iVar1;
  undefined1 *puVar2;
  Unk_main_flow_001C3E24_A1 *ua_r4;
  CtrFile *ua_r7;
  undefined1 *puVar3;
  bool bVar4;
  bool bVar5;
  
  bVar4 = param_1 == (Unk_main_flow_001C3E24_A1 *)0x0;
  if (!bVar4) {
    ua_r4 = param_1->m_4;
  }
  bVar5 = ua_r4 == (Unk_main_flow_001C3E24_A1 *)0x0;
  if (!bVar4 && !bVar5) {
    ua_r7 = param_1->m_c;
  }
  if ((bVar4 || bVar5) || ua_r7 == (CtrFile *)0x0) {
    param_1 = (Unk_main_flow_001C3E24_A1 *)0x1;
    *param_5 = 0;
  }
  if ((!bVar4 && !bVar5) && ua_r7 != (CtrFile *)0x0) {
    if (param_4 == (int *)0x0) {
      puVar3 = (undefined1 *)0x0;
    }
    else {
      puVar3 = (undefined1 *)*param_4;
    }
    if ((int)ua_r4 < (int)puVar3) {
      puVar3 = (undefined1 *)((int)&ua_r4[-1].m_14 + 3);
    }
    if ((int)puVar3 < 0) {
      puVar3 = (undefined1 *)0x0;
    }
    bVar4 = param_2 == 0;
    bVar5 = param_3 == 0;
    puVar2 = puVar3;
    if (!bVar4 && !bVar5) {
      do {
        if ((int)ua_r4 <= (int)puVar2) {
          if ((param_6 & 4) == 0) break;
          puVar2 = (undefined1 *)0x0;
          param_6 = 0;
        }
        if (((bVar4) || (**(int **)(ua_r7->m_pad0c + (int)puVar2 * 4 + -0xc) == param_2)) &&
           ((bVar5 || (*(int *)(*(int *)(ua_r7->m_pad0c + (int)puVar2 * 4 + -0xc) + 4) == param_3
                      )))) goto LAB_001cfce8;
        puVar2 = puVar2 + 1;
        if ((puVar2 == puVar3) || (bVar4 || bVar5)) break;
      } while( true );
    }
    if (bVar4 && bVar5) {
LAB_001cfce8:
      iVar1 = (int)puVar2 * 4;
      if (param_4 != (int *)0x0) {
        puVar2 = puVar2 + 1;
      }
      *param_5 = *(undefined4 *)(ua_r7->m_pad0c + iVar1 + -0xc);
      if (param_4 != (int *)0x0) {
        *param_4 = (int)puVar2;
      }
      param_1 = (Unk_main_flow_001C3E24_A1 *)0x0;
    }
    else {
      param_1 = (Unk_main_flow_001C3E24_A1 *)0x1;
      *param_5 = 0;
    }
  }
  return (int)param_1;
}

