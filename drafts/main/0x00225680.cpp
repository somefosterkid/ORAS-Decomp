//! 0x00225680 sub_main_00225680
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D59AC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_002253F4(...);
extern "C" bool sub_main_00225538(...);
extern int data_00612668;
extern int data_0061266C;
extern "C" bool sub_main_00225680(Unk_main_vtable_005D50E0 *param_1)
{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  
  if ((char)param_1->m_10c == '\0') {
    bVar1 = sub_main_002253F4(param_1,data_00612668,(Unk_main_vtable_005D59AC *)0x2729,
                              (Unk_main_vtable_005D59AC *)0x278d);
    if (!bVar1) {
      return bVar1;
    }
    bVar1 = sub_main_00225538(param_1,data_0061266C,(Unk_main_vtable_005D59AC *)0x2729,
                              (Unk_main_vtable_005D59AC *)0x278d);
    if (!bVar1) {
      return bVar1;
    }
    piVar3 = (int *)param_1->m_114;
    if ((((*(int *)(*piVar3 + 0xc) - *(int *)(*piVar3 + 4) >> 1 == 0) ||
         (*(int *)(piVar3[1] + 0xc) - *(int *)(piVar3[1] + 4) >> 1 == 0)) ||
        (*(int *)(piVar3[2] + 0xc) - *(int *)(piVar3[2] + 4) >> 1 == 0)) ||
       (*(int *)(piVar3[3] + 0xc) - *(int *)(piVar3[3] + 4) >> 1 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)&param_1->m_10c = uVar2;
  }
  return true;
}

