//@flags: O2
//! 0x001D6878 sub_main_001D6878
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_001D6878(int param_1,int param_2,int param_3,int param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = 0;
  if (0 < param_2) {
    do {
      cVar7 = '\0';
      iVar5 = 0;
      iVar3 = 0;
      if (0 < param_2) {
        do {
          iVar6 = iVar3;
          iVar2 = iVar11;
          if (param_4 != 0) {
            iVar6 = iVar11;
            iVar2 = iVar3;
          }
          cVar4 = (char)iVar5;
          if (iVar3 == 0) {
            if (*(char *)(*(int *)(param_3 + iVar2 * 4) + iVar6) == -1) {
              cVar4 = cVar4 + -1;
            }
            else {
              cVar4 = cVar4 + '\x01';
            }
            iVar5 = (int)cVar4;
            **(undefined4 **)(param_1 + iVar11 * 4) = 1;
          }
          else {
            cVar1 = *(char *)(*(int *)(param_3 + iVar2 * 4) + iVar6);
            if (iVar3 == param_2 + -1) {
              if (cVar1 != cVar7) {
                piVar8 = *(int **)(param_1 + iVar11 * 4);
                piVar8[*piVar8] = iVar5;
                piVar8 = *(int **)(param_1 + iVar11 * 4);
                iVar9 = *piVar8 + 1;
                *piVar8 = iVar9;
                iVar10 = *(int *)(param_1 + iVar11 * 4);
                if (*(char *)(*(int *)(param_3 + iVar2 * 4) + iVar6) == -1) {
                  *(undefined4 *)(iVar10 + iVar9 * 4) = 0xffffffff;
                }
                else {
                  *(undefined4 *)(iVar10 + iVar9 * 4) = 1;
                }
              } else {
                piVar8 = *(int **)(param_1 + iVar11 * 4);
                if (cVar1 == -1) {
                  cVar4 = cVar4 + -1;
                }
                else {
                  cVar4 = cVar4 + '\x01';
                }
                iVar5 = (int)cVar4;
                piVar8[*piVar8] = iVar5;
              }
            }
            else if (cVar1 == cVar7) {
              if (cVar1 == -1) {
                cVar4 = cVar4 + -1;
              }
              else {
                cVar4 = cVar4 + '\x01';
              }
              iVar5 = (int)cVar4;
            }
            else {
              piVar8 = *(int **)(param_1 + iVar11 * 4);
              piVar8[*piVar8] = iVar5;
              piVar8 = *(int **)(param_1 + iVar11 * 4);
              *piVar8 = *piVar8 + 1;
              if (*(char *)(*(int *)(param_3 + iVar2 * 4) + iVar6) == -1) {
                iVar5 = -1;
              }
              else {
                iVar5 = 1;
              }
            }
          }
          iVar3 = iVar3 + 1;
          cVar7 = *(char *)(*(int *)(param_3 + iVar2 * 4) + iVar6);
        } while (iVar3 < param_2);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_2);
  }
  return 1;
}

