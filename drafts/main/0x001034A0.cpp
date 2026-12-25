//! 0x001034A0 sub_main_001034A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00301454(...);
extern "C" int sub_main_00302BC8(...);
#include "Unk_main_vtable_005DAE24.h"
extern "C" int sub_main_0030291C(...);
extern "C" int sub_main_001034A0(undefined1 *param_1,int param_2,int param_3,u8 *param_4)
{
  bool bVar1;
  u8 iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_30;
  
  iVar3 = param_2 * param_3;
  if (param_2 != 0) {
    iVar4 = *(int *)(param_4 + 8);
    bVar1 = false;
    puStack_30 = param_1;
    while (0 < iVar3) {
      if (iVar4 < 1) {
        if ((*(int *)(param_4 + 0x1c) < iVar3) && (bVar1)) {
          iVar3 = sub_main_00301454(puStack_30,iVar3,param_4);
          if (iVar3 != 0) {
            *(int *)(param_4 + 8) = iVar4;
            return 0;
          }
          if ((*(uint *)(param_4 + 0xc) & 0x7ff) >> 9 == 0) {
            iVar2 = *(int *)(param_4 + 0x1c) - (*(int *)(param_4 + 4) - *(int *)(param_4 + 0x10));
            *(int *)(param_4 + 8) = iVar3;
            if ((int)(*(uint *)(param_4 + 0xc) << 0xf) < 0) {
              return param_3;
            }
            iVar3 = -iVar3;
          }
          else {
            iVar3 = 0;
          }
          *(int *)(param_4 + 8) = iVar3;
          return param_3;
        }
        if (*(int *)(param_4 + 0x1c) < iVar3) {
          *(uint *)(param_4 + 0xc) = *(uint *)(param_4 + 0xc) | 0x800000;
        }
        iVar2 = sub_main_00302BC8(*puStack_30,param_4);
        *(uint *)(param_4 + 0xc) = *(uint *)(param_4 + 0xc) & 0xff7fffff;
        if (iVar2 == -1) {
          return 0;
        }
        iVar4 = *(int *)(param_4 + 8);
        if (iVar2 < 0) {
          bVar1 = true;
        }
        else {
          puStack_30 = puStack_30 + 1;
          iVar3 = iVar3 + -1;
        }
      }
      else {
        iVar2 = iVar4;
        if (iVar3 < iVar4) {
          iVar2 = iVar3;
        }
        sub_main_00300CDC(*(undefined4 *)(param_4 + 4),puStack_30,iVar2);
        iVar4 = iVar4 - iVar2;
        *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + iVar2;
        puStack_30 = puStack_30 + iVar2;
        iVar3 = iVar3 - iVar2;
      }
    }
    *(int *)(param_4 + 8) = iVar4;
  }
  return param_3;
}

