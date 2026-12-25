//@flags: fpregO2
//! 0x002787D0 sub_main_002787D0
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_001722D0(byte *, int);
extern "C" void sub_main_00573D84(...);
extern "C" void sub_main_002787D0(u8 *param_1,byte *param_2)
{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [4];
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  
  piVar2 = (int *)sub_main_001722D0(param_2,0);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != piVar2[1]) {
      piVar2[1] = *piVar2;
    }
    iVar3 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar3 + 0x10) - iVar5) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    
    return;
  } else {
      uVar8 = 0;
      puVar4 = (uint *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + iVar5);
      uVar6 = *puVar4;
      bVar1 = *(byte *)((int)puVar4 + 3);
      *(int *)(param_1 + 0xc) = iVar5 + 4;
      while( true ) {
        if ((uVar6 & 0xffffff | (uint)bVar1 << 0x18) <= uVar8) {
          return;
        }
        if (*(char *)(param_1 + 4) != '\0') {
          return;
        }
        iVar3 = *(int *)(param_1 + 8);
        iVar5 = *(int *)(param_1 + 0xc);
        if (*(int *)(iVar3 + 0x10) == iVar5) {
          *(undefined1 *)(param_1 + 4) = 1;
          auStack_48[0] = 0;
        
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar7 = (undefined1 *)piVar2[1];
        if (puVar7 == (undefined1 *)piVar2[2]) {
          sub_main_00573D84(piVar2,puVar7,auStack_48);} else {
          piVar2[1] = (int)(puVar7 + 1);
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = auStack_48[0];
          }}
        
        uVar8 = uVar8 + 1;} else {
          auStack_48[0] = *(undefined1 *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + iVar5);
          *(int *)(param_1 + 0xc) = iVar5 + 1;
        
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar7 = (undefined1 *)piVar2[1];
        if (puVar7 == (undefined1 *)piVar2[2]) {
          sub_main_00573D84(piVar2,puVar7,auStack_48);
        
        uVar8 = uVar8 + 1;
      } else {
          piVar2[1] = (int)(puVar7 + 1);
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = auStack_48[0];
          }
        
        uVar8 = uVar8 + 1;
      }}}
      if (*piVar2 != piVar2[1]) {
        piVar2[1] = *piVar2;
      }
    
    return;
  }}
  __aeabi_vec_ctor_nocookie_nodtor(&puStack_30,((int)0xE585200C),0xc,1);
  if (puStack_30 != puStack_2c) {
    puStack_2c = puStack_30;
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  if (!((uint)(*(int *)(iVar3 + 0x10) - iVar5) < 4)) {
    uVar8 = 0;
    puVar4 = (uint *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + iVar5);
    uVar6 = *puVar4;
    bVar1 = *(byte *)((int)puVar4 + 3);
    *(int *)(param_1 + 0xc) = iVar5 + 4;
    while( true ) {
      if (((uVar6 & 0xffffff | (uint)bVar1 << 0x18) <= uVar8) || (*(byte *)(param_1 + 4) != '\0'))
      goto LAB_00278878;
      iVar3 = *(int *)(param_1 + 8);
      iVar5 = *(int *)(param_1 + 0xc);
      if (*(int *)(iVar3 + 0x10) == iVar5) {
        *(undefined1 *)(param_1 + 4) = 1;
        auStack_34[0] = 0;
      
      if (*(char *)(param_1 + 4) != '\0') break;
      if (puStack_2c == puStack_28) {
        sub_main_00573D84(&puStack_30,puStack_2c,auStack_34);
        puVar7 = puStack_2c;
      
      puStack_2c = puVar7;
      uVar8 = uVar8 + 1;
    } else {
        puVar7 = puStack_2c + 1;
        if (puStack_2c != (undefined1 *)0x0) {
          *puStack_2c = auStack_34[0];
        }
      
      puStack_2c = puVar7;
      uVar8 = uVar8 + 1;
    }} else {
        auStack_34[0] = *(undefined1 *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + iVar5);
        *(int *)(param_1 + 0xc) = iVar5 + 1;
      
      if (*(char *)(param_1 + 4) != '\0') break;
      if (puStack_2c == puStack_28) {
        sub_main_00573D84(&puStack_30,puStack_2c,auStack_34);
        puVar7 = puStack_2c;
      
      puStack_2c = puVar7;
      uVar8 = uVar8 + 1;
    } else {
        puVar7 = puStack_2c + 1;
        if (puStack_2c != (undefined1 *)0x0) {
          *puStack_2c = auStack_34[0];
        }
      
      puStack_2c = puVar7;
      uVar8 = uVar8 + 1;
    }}}
    puVar7 = puStack_30;
    if (puStack_30 != puStack_2c) {
      do {
        puVar7 = puVar7 + 1;
      } while (puVar7 != puStack_2c);
      puStack_2c = puStack_30;
    }
  } else {
    *(undefined1 *)(param_1 + 4) = 1;
  }
LAB_00278878:
  __aeabi_vec_dtor(&puStack_30,((int)0xE5D50004),0xc,1);
  return;
}

