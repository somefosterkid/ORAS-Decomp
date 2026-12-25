//! 0x00133248 sub_main_00133248
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_005B066C[];
extern "C" int sub_main_00145E70(...);
extern "C" undefined4 sub_main_00145EB4(int);
extern "C" int sub_main_00145F38(int);
extern "C" void sub_main_00145F54(void);
extern "C" undefined4 sub_main_00160450(int, int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00133248(int param_1)
{
  byte cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  sub_main_00145F54();
  sub_main_00145EB4(param_1);
  sub_main_00160450(param_1,0,1);
  iVar6 = 0;
  iVar8 = 0;
  iVar7 = 0;
  if (*(int *)(param_1 + 0x80) == ((int)0x304F5243)) {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0xcc)) {
      do {
        piVar2 = (int *)(*(int *)(param_1 + 200) + iVar4 * 0xc);
        if ((*(char *)&piVar2[2]) == '\x02') {
          iVar6 = *piVar2;
          if (iVar6 != 0) {
            iVar7 = sub_main_00145F38(param_1);
            iVar7 = (*(int *)(param_1 + 0xb8) - param_1) + iVar7;
            if (iVar7 != iVar6) {
              iVar8 = *(int *)(param_1 + 0xbc);
            }
          }
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0xcc));
    }
  }
  uVar3 = sub_main_00145F38(param_1);
  iVar4 = sub_main_00145E70(*data_005B066C,param_1,0,uVar3);
  if (-1 < iVar4) {
    if (iVar8 != 0) {
      sub_main_00300CDC(iVar7,iVar6,iVar8);
    }
    iVar7 = sub_main_00145F38(param_1);
    iVar6 = 0;
    if (0 < *(int *)(iVar7 + 0xcc)) {
      do {
        puVar5 = (undefined4 *)(iVar7 + iVar6 * 0xc + *(int *)(iVar7 + 200));
        cVar1 = *(char *)(puVar5 + 2);
        if (cVar1 == '\x02') {
          uVar3 = *(undefined4 *)(iVar7 + 0xb8);
LAB_00132e24:
          *puVar5 = uVar3;
        }
        else if (cVar1 == '\x03') {
          uVar3 = 0;
          goto LAB_00132e24;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(iVar7 + 0xcc));
    }
  }
  return iVar4;
}

