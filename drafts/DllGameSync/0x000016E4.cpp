//@flags: fpreg
//! DllGameSync:0x000016E4 sub_DllGameSync_000016E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_000001C0(int);
extern "C" int sub_DllGameSync_000001C8(int, int);
extern "C" int sub_DllGameSync_000001E8(void);
extern "C" int sub_DllGameSync_000001F0(void);
extern "C" int sub_DllGameSync_00000238(void);
extern "C" int sub_DllGameSync_00000248(...);
extern "C" int sub_DllGameSync_00000250(void);
extern "C" undefined4 sub_DllGameSync_00000258(void);
extern "C" undefined8 sub_DllGameSync_00000260(int);
extern "C" undefined4 sub_DllGameSync_00000268(int);
extern "C" int sub_DllGameSync_00000270(int, int, int, int, int, int);
extern "C" int sub_DllGameSync_00000278(int, int);
extern "C" undefined4 sub_DllGameSync_00000280(void);
extern "C" int sub_DllGameSync_00000290(int);
extern "C" int sub_DllGameSync_00000298(...);
extern "C" int sub_DllGameSync_000002A0(int *, int);
extern "C" int sub_DllGameSync_000002A8(int);
extern "C" int sub_DllGameSync_00000308(int, int);
extern "C" int sub_DllGameSync_00000310(int, int, int);
extern "C" int sub_DllGameSync_00000318(int, int, int);
extern "C" undefined1 sub_DllGameSync_00000320(...);
extern "C" int sub_DllGameSync_00000328(int, int, int, int, int, int, int, int);
extern "C" undefined4 sub_DllGameSync_00001E04(int);
extern "C" void sub_DllGameSync_00001FA4(int, int);
extern "C" void sub_DllGameSync_00002104(int, int, int, int);
extern "C" undefined1 sub_DllGameSync_000016E4(int param_1)
{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar2 = sub_DllGameSync_00000238();
  iVar2 = sub_DllGameSync_00000248(**(int **)(iVar2 + 0x1c) + 0x1fde0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x134);
    *(int *)(param_1 + 0x134) = iVar2 + 1;
    if (0x1d < iVar2) {
      *(undefined4 *)(param_1 + 0x134) = 0;
      iVar2 = *(int *)(param_1 + 0x40);
      if ((*(int *)(iVar2 + 0x80) != 0) && (iVar3 = sub_DllGameSync_000001C0(*(undefined4 *)(iVar2 + 0x80)), iVar3 == 0)) {
        sub_DllGameSync_000001C8(*(undefined4 *)(iVar2 + 0x80),0);
      }
      *(undefined4 *)(param_1 + 0xc4) = 8;
      *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xe0);
      return 0x15;
    }
  } else {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      iVar2 = sub_DllGameSync_00000238();
      piVar7 = *(int **)(iVar2 + 0x1c);
      iVar2 = piVar7[6];
      sub_DllGameSync_00000290(iVar2);
      sub_DllGameSync_00000298(iVar2,*piVar7 + 0xeb0);
      sub_DllGameSync_000002A0(piVar7,*(undefined4 *)(param_1 + 0x2c));
      *(undefined1 *)(param_1 + 0xdb) = 1;
    }
    else {
      iVar2 = sub_DllGameSync_00000238();
      iVar2 = sub_DllGameSync_000002A8(*(undefined4 *)(iVar2 + 0x1c));
      if (iVar2 != 1) {
        *(undefined1 *)(param_1 + 0xdb) = 0;
        if (iVar2 == 0) {
          sub_DllGameSync_000001E8();
          iVar2 = sub_DllGameSync_000001F0();
          if (iVar2 == 0) {
            if (**(char **)(param_1 + 0xdc) == '\0') {
              *(undefined4 *)(param_1 + 0xc4) = 1;
              *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xe0);
              iVar2 = *(int *)(param_1 + 0x40);
              if ((*(int *)(iVar2 + 0x80) != 0) && (iVar3 = sub_DllGameSync_000001C0(*(undefined4 *)(iVar2 + 0x80)), iVar3 == 0))
              {
                sub_DllGameSync_000001C8(*(undefined4 *)(iVar2 + 0x80),0);
              }
              return 0x15;
            }
            sub_DllGameSync_00002104(*(undefined4 *)(param_1 + 0x40),9,0, 0);
            if ((*(ushort *)(*(int *)(param_1 + 0xdc) + 0x1a4) & 8) != 0) {
              iVar2 = sub_DllGameSync_00000238();
              iVar8 = **(int **)(iVar2 + 0x1c) + 0x1c8d4;
              iVar2 = sub_DllGameSync_00000308(iVar8,0x3f);
              iVar3 = sub_DllGameSync_00000308(iVar8,0x41);
              iVar4 = sub_DllGameSync_00000310(iVar8,0x41,iVar2);
              if (iVar2 + iVar3 == iVar4) {
                *(int *)(param_1 + 300) = iVar2;
                sub_DllGameSync_00000318(iVar8,0x3f,0);
              }
              else {
                *(int *)(param_1 + 300) = iVar4 - iVar3;
                sub_DllGameSync_00000318(iVar8,0x3f,iVar2 - (iVar4 - iVar3));
              }
            }
            sub_DllGameSync_00001FA4(param_1,1);
            sub_DllGameSync_00000250();
            uVar5 = sub_DllGameSync_00000258();
            iVar2 = sub_DllGameSync_00000238();
            iVar3 = **(int **)(iVar2 + 0x1c) + 0x129a0;
            uVar9 = sub_DllGameSync_00000260(iVar3);
            iVar2 = sub_DllGameSync_00000238();
            uVar1 = sub_DllGameSync_00000320(**(int **)(iVar2 + 0x1c) + 0x1fde0);
            uVar6 = sub_DllGameSync_00000268(iVar3);
            iVar2 = sub_DllGameSync_00000270
                              (*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0x30),
                               (int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar6);
            if (iVar2 != 0) {
              iVar2 = 0;
              if (*(int *)(param_1 + 0x100) != 0) {
                iVar2 = param_1 + 0x118;
              }
              sub_DllGameSync_00000278(*(undefined4 *)(param_1 + 0xf4),param_1 + 0x24);
              uVar5 = sub_DllGameSync_00000280();
              iVar2 = sub_DllGameSync_00000328
                                (*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8),
                                 *(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xfc),
                                 *(undefined4 *)(param_1 + 0xec),uVar1,uVar5,iVar2);
              if (iVar2 != 0) {
                return 9;
              }
              sub_DllGameSync_00001E04(param_1);
              return *(undefined1 *)(param_1 + 0xe0);
            }
          }
        }
        return *(undefined1 *)(param_1 + 0xe0);
      }
    }
  }
  return 4;
}

