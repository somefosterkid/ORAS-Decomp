//! 0x001FE1B8 sub_main_001FE1B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012FF84(...);
extern "C" int sub_main_00200A8C(int);
extern "C" uint sub_main_00200B60(int, int);
static int sub_main_001FE1B8_body(int *param_1, s32 k0) {
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iStack_2c;
  int iStack_28;
  
  if (param_1[1] != 0) {
    iStack_28 = 0;
    iStack_2c = 0;
    uVar1 = (**(code **)(*param_1 + 8))(param_1,param_1[1],5,2,&iStack_2c);
    if (((uVar1 & 0x3ff) != 0x3f7) &&
       (((iStack_2c != 0 &&
         ((((uVar1 & 0x3fc00) != 0x4400 || ((uVar1 & 0x3ff) < 100)) || (0xb3 < (uVar1 & 0x3ff)))))
        || (iVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_1[1],0,0,0), -1 < iVar2)))) {
      uVar1 = sub_main_00200B60(800,4);
      if (!(!(!(uVar1 == 0)))) {
        iVar2 = (**(code **)(*param_1 + 0x34))(param_1,uVar1,iStack_2c,&iStack_28,param_1[1],5,0x12)
        ;
        if (-1 < iVar2) {
          if (iStack_28 != 0) {
            sub_main_0012FF84(param_1 + 0x157,uVar1);
          }
          if (!(((short)param_1[0x157] == 0x6767) && (param_1[0x158] == iStack_2c - 8U >> 3))) {
            iVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_1[1],0,0,0);
            if (-1 < iVar2) {
              iVar2 = (**(code **)(*param_1 + 8))(param_1,param_1[1],5,2,&iStack_2c);
              if (-1 < iVar2) {
                iVar2 = (**(code **)(*param_1 + 0x34))
                                  (param_1,uVar1,iStack_2c,&iStack_28,param_1[1],5,k0);
                if (((-1 < iVar2) &&
                    (sub_main_0012FF84(param_1 + 0x157,uVar1), param_1[0x157] == 0x6767)) &&
                   (param_1[0x158] == iStack_2c - 8U >> 3)) goto LAB_001fe1d4;
              }
              param_1[0x158] = 0;
            }
          }
          else {
LAB_001fe1d4:
            uVar3 = 0;
            uVar4 = uVar1;
            while (uVar3 < (uint)param_1[0x158]) {
                uVar4 = uVar4 + 8;
                sub_main_0012FF84(param_1 + uVar3 * 2 + 0x159,uVar4);
                uVar3 = uVar3 + 1;
              }
            sub_main_00200A8C(uVar1);
            return param_1[0x158];
          }
        }
        sub_main_00200A8C(uVar1);
      }
      else {
        param_1[0x158] = 0;
      }
    }
  }
  return 0;
}

extern "C" int sub_main_001FE1B8(int *param_1) {
    return sub_main_001FE1B8_body(param_1, 18);
}

