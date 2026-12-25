//@flags: fpregO2
//! 0x00264B80 sub_main_00264B80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int param_1, s32);
extern u8 data_00264C48[];
#include "Unk_main_vtable_005D7358.h"
extern int data_006124E6;
extern int data_0017ECC4;
extern int data_0017ECC8;
extern "C" void sub_main_00264B80(int param_1,int param_2,int param_3)
{
  int iVar1;
  s8 iVar2;
  int iVar3;
  int iVar2_s;
  
  if (*(char *)(data_006124E0 + 6) != '\0') {
    sub_main_0017E9BC(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 8) != iVar2) {
      do {
        while( true ) {
          if (iVar1 != iVar2) {
            param_3 = iVar1;
          }
          if (iVar1 == iVar2 || iVar1 == param_2) break;
          iVar1 = *(int *)(param_3 + 4);
        }
        iVar3 = iVar1;
        if (iVar1 != iVar2_s) {
          iVar3 = *(int *)(iVar1 + 4);
          param_3 = *(int *)(iVar1 + 8);
          if (param_3 != 0) {
            *(int *)(param_3 + 4) = iVar3;
          }
          *(undefined4 *)(iVar1 + 8) = 0;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 8) = param_3;
          }
          *(undefined4 *)(iVar1 + 4) = 0;
          if (*(int *)(param_1 + 8) == iVar1) {
            *(int *)(param_1 + 8) = iVar3;
          }
          if (*(int *)(param_1 + 0xc) == iVar1) {
            *(int *)(param_1 + 0xc) = param_3;
          }
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
        }
        iVar2_s = *(int *)(param_1 + 0x10);
        iVar1 = iVar3;
      } while (iVar3 != iVar2);
    }
    sub_main_0017EA10(param_1 + 0x18, 0);
  }
  return;
}

