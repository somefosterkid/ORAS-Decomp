//@flags: fpreg
//! 0x004A8714 sub_main_004A8714
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern uint data_004A86B8;
extern uint data_004A86BC;
//! 0x004A8714 sub_main_004A8714
extern "C" undefined4 * sub_main_004A8714(int *param_1,undefined4 *param_2,int param_3)
{
  
  int* param_1_c65;
  
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  unsigned char *pcVar6;
  uint uVar7;
  bool bVar8;
  
  puVar3 = param_2;
  if (param_3 != 0) {
    *param_2 = 1;
    param_2[1] = 0xf0111;
    puVar3 = param_2 + 4;
    param_2[2] = 1;
    param_2[3] = 0xf0110;
  }
  pcVar6 = (unsigned char *)*param_1;
  if (pcVar6[0x18] != '\0') {
    *puVar3 = 0xf;
    puVar3[1] = 0x10112;
    puVar3[2] = 0xf;
    puVar3[3] = 0x10113;
    puVar3[4] = 0;
    puVar3[5] = 0x10114;
    puVar3[6] = 0;
    puVar3[7] = 0x10115;
    return puVar3 + 8;
  }
  u8 cVar1;
  if (!(pcVar6[0x50] == '\0')) {
    if (pcVar6[0x50] == '\x0f') {
      if (!(*pcVar6 == '\0')) {
        cVar1 = pcVar6[5];
        bVar8 = cVar1 == '\0';
        if (bVar8) {
          cVar1 = pcVar6[6];
        }
        if (((bVar8 && cVar1 == '\0') && (cVar1 = pcVar6[3], cVar1 != '\x04' && cVar1 != '\x05')) &&
           (cVar1 != '\b' && cVar1 != '\t')) {
          bVar8 = cVar1 != '\x0e';
          if (bVar8) {
            cVar1 = pcVar6[4];
          }
          if (((bVar8 && cVar1 != '\x04') && (cVar1 != '\x05' && cVar1 != '\b')) &&
             (cVar1 != '\t' && cVar1 != '\x0e')) goto LAB_004a85ec;
        }
      } else {
LAB_004a85ec:
        if (((pcVar6[0x10] == '\0') || (cVar1 = pcVar6[0x11], cVar1 == '\0' || cVar1 == '\x03')) ||
           (cVar1 == '\x04' || cVar1 == '\x05')) goto LAB_004a861c;
      }
    }
    uVar4 = 0xf;
  } else {
LAB_004a861c:
    uVar4 = 0;
  }
  *puVar3 = uVar4;
  puVar3[1] = uVar7;
  if (*(unsigned char *)(*param_1_c65 + 0x50) != '\0') {
    uVar4 = 0xf;
  } else {
    uVar4 = 0;
  }
  puVar3[2] = uVar4;
  uVar5 = 0;
  puVar3[3] = 0x10113;
  iVar2 = *param_1_c65;
  uVar7 = 0;
  if (*(unsigned char *)(iVar2 + 0x54) != '\0') {
    if (*(unsigned char *)(iVar2 + 0x55) == '\0') {
      if (*(unsigned char *)(iVar2 + 0x50) != '\0') {
        uVar5 = 2;
      }
    }
  }
  if (*(unsigned char *)(iVar2 + 0x38) != '\0') {
    if (*(unsigned char *)(iVar2 + 0x39) == '\0') {
      if (*(unsigned char *)(iVar2 + 0x50) != '\0') {
        uVar5 = uVar5 | 1;
      }
    }
  }
  puVar3[4] = uVar5;
  puVar3[5] = 0x10114;
  puVar3[7] = 0x10115;
  puVar3[6] = uVar7;
  return puVar3 + 8;
}

