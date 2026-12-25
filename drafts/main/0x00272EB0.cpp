//! 0x00272EB0 sub_main_00272EB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(uint * *);
extern "C" undefined4 *sub_main_001736A0(uint * *, int);
extern "C" void sub_main_0024775C(int, int, int);
extern "C" undefined4 sub_main_002B0F3C(void);
extern "C" void sub_main_005624E8(...);
extern u8 data_005DAC48[];
extern uint data_0060EF28[];
extern int data_0066AB78;
extern "C" void sub_main_00272EB0(u8 *param_1)
{
  uint *puVar1;
  char *pcVar2;
  uint *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  uint *puStack_48;
  char *pcStack_44;
  char *pcStack_40;
  undefined1 uStack_3c;
  uint auStack_38 [2];
  char *pcStack_30;
  char *apcStack_2c [2];
  
  puVar3 = data_0060EF28;
  iVar6 = *(int *)(data_005DAC48 + 0x74);
  puVar1 = puStack_48;
  do {
    if (iVar6 == 0) {
      return;
    }
    auStack_38[0] = *(uint *)(iVar6 + 4);
    puStack_48 = auStack_38;
    auStack_38[1] = 0;
    pcVar5 = *(char **)(param_1 + 0x24);
    bVar8 = true;
    pcVar2 = pcVar5;
    pcVar7 = *(char **)(pcVar5 + 4);
    while (pcVar7 != (char *)0x0) {
      bVar8 = auStack_38[0] < *(uint *)(pcVar7 + 0x10);
      pcVar2 = pcVar7;
      if (bVar8) {
        pcVar7 = *(char **)(pcVar7 + 8);
      }
      else {
        pcVar7 = *(char **)(pcVar7 + 0xc);
      }
    }
    if (*(char *)(param_1 + 0x18) == '\0') {
      pcVar7 = pcVar2;
      if (bVar8) {
        if (pcVar2 == *(char **)(pcVar5 + 8)) {
          sub_main_005624E8(&pcStack_30);
          pcStack_40 = pcStack_30;
          uStack_3c = 1;
          goto LAB_00272e44;
        }
        if ((*pcVar2 == '\0') && (*(char **)(*(int *)(pcVar2 + 4) + 4) == pcVar2)) {
          pcVar7 = *(char **)(pcVar2 + 0xc);
        }
        else {
          pcVar7 = *(char **)(pcVar2 + 8);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = *(char **)(pcVar2 + 4);
            pcVar5 = pcVar7;
            if (pcVar2 == *(char **)(pcVar7 + 8)) {
              do {
                pcVar7 = *(char **)(pcVar5 + 4);
                bVar8 = pcVar5 == *(char **)(pcVar7 + 8);
                pcVar5 = pcVar7;
              } while (bVar8);
            }
          }
          else {
            for (pcVar2 = *(char **)(pcVar7 + 0xc); pcVar2 != (char *)0x0;
                pcVar2 = *(char **)(pcVar2 + 0xc)) {
              pcVar7 = pcVar2;
            }
          }
        }
      }
      if (*(uint *)(pcVar7 + 0x10) < auStack_38[0]) {
        sub_main_005624E8(apcStack_2c);
        pcStack_40 = apcStack_2c[0];
        uStack_3c = 1;
      }
      else {
        uStack_3c = 0;
        puStack_48 = puVar1;
        pcStack_40 = pcVar7;
      }
    }
    else {
      sub_main_005624E8(&pcStack_44);
      pcStack_40 = pcStack_44;
      uStack_3c = 1;
    }
LAB_00272e44:
    *(int *)(pcStack_40 + 0x14) = iVar6;
    uVar4 = sub_main_00171F48();
    sub_main_001712AC(data_0066AB78,3,uVar4);
    uVar4 = sub_main_002B0F3C();
    sub_main_001736A0(&puStack_48,uVar4);
    if (*(int *)(iVar6 + 0xc) == 0) {
      sub_main_0024775C(iVar6,iVar6 + 0x10,4);
      sub_main_0024775C(iVar6,iVar6 + 0x14,1);
      sub_main_0024775C(iVar6,iVar6 + 0x1c,1);
      sub_main_0024775C(iVar6,iVar6 + 0x18,2);
      sub_main_0024775C(iVar6,iVar6 + 0x1c,2);
    }
    *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
    puStack_48 = puVar3;
    sub_main_0017363C(&puStack_48);
    iVar6 = *(int *)(iVar6 + 8);
    puVar1 = puStack_48;
  } while( true );
}

