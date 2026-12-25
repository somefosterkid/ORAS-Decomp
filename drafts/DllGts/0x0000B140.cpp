//@flags: fpreg
//! DllGts:0x0000B140 sub_DllGts_0000B140
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020624.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000009C4(...);
extern "C" int sub_DllGts_000009D4(void);
extern "C" int sub_DllGts_000009DC(int);
extern "C" int sub_DllGts_000009E4(int);
extern u8 data_0000B214[];
//! DllGts:0x0000B140 sub_DllGts_0000B140
extern "C" undefined4 sub_DllGts_0000B140(Unk_DllGts_vtable_00020624 *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (*(int *)&param_1->m_24);
  if (!(*(char *)(iVar4 + 0x194) == '\0')) {
    *(undefined1 *)(iVar4 + 0x194) = 0;
  } else {
    iVar3 = *(int *)(iVar4 + 0x18c);
    if (iVar3 != 0) {
      uVar1 = 0;
      do {
        iVar2 = iVar3 + uVar1 * 4;
        if (*(int *)(iVar2 + 0x3c) == 0) {
          sub_DllGts_000009D4();
          sub_DllGts_000009DC(*(undefined4 *)(iVar2 + 0x3c));
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 10);
      *(undefined1 *)(0x134e + iVar3) = 1;
      iVar4 = sub_DllGts_000009E4(*(undefined4 *)(iVar4 + 0x188));
      if (iVar4 == 0) {
        return 1;
      }
    }
    iVar3 = (*(int *)&param_1->m_24);
    iVar4 = *(int *)(iVar3 + 0x9c);
    if (iVar4 == 3 || iVar4 == 0) {
      if (*(int *)(iVar3 + 0x98) != 0) {
        if (!(iVar4 != 3)) {
          sub_DllGts_000009C4(*(int *)(iVar3 + 0x98),*(undefined4 *)(*(int *)(iVar3 + 0x90) + 0x38))
          ;
          *(undefined4 *)(iVar3 + 0x9c) = 4;
        } else {
          *(undefined4 *)(iVar3 + 0xa0) = 2;
        }
      }
      return 2;
    }
  }
  return 1;
}

