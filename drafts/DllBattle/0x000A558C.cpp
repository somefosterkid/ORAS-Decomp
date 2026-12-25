//! DllBattle:0x000A558C sub_DllBattle_000A558C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(int, int);
extern "C" int sub_DllBattle_00000798(...);
extern "C" int sub_DllBattle_00001790(...);
extern int data_40007AFC;
extern int data_400095B8;
extern int data_4000AD28;
extern int data_00007B6C;
extern int data_4000AD2C;
extern int data_4000AD30;
extern int data_4000AD34;
extern "C" undefined4 sub_DllBattle_000A558C(uint param_1)
{
  int iVar1;
  int iVar2;
  int *puVar3;
  
  iVar2 = 0;
  do {
    if ((&data_4000AD34)[iVar2 * 0x1780] == param_1) {
      if (iVar2 * 0x1780 != -0x400095b8) {
        return 1;
      }
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 0x1780;
    puVar3 = &data_400095B8 + iVar1;
    if (*(&data_4000AD2C + iVar1) == 0) {
      if (puVar3 != 0x0) {
        iVar2 = sub_DllBattle_00000798
                          (data_40007AFC,&data_4000AD30 + iVar1,puVar3,sub_DllBattle_00001790,4,
                           &data_4000AD28 + iVar1);
        if (iVar2 != 0) {
          *(&data_00007B6C + iVar1) = 4;
          *(&data_4000AD2C + iVar1) = 1;
          (&data_4000AD34)[iVar1] = *puVar3;
        } else {
          if (*(&data_4000AD2C + iVar1) == 0) {
            return 0;
          }
        }
        if ((&data_4000AD34)[iVar1] != param_1) {
                    /* WARNING: Read-only address (ram,0x40007afc) is written */
          return 0;
        }
                    /* WARNING: Read-only address (ram,0x40007afc) is written */
        return 1;
      }
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  sub_DllBattle_000003A8(0,0);
  return 0;
}

