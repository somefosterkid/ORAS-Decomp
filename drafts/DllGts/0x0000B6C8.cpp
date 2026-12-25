//@flags: O2
//! DllGts:0x0000B6C8 sub_DllGts_0000B6C8
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020624.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(int);
extern "C" int sub_DllGts_00000254(...);
extern "C" int sub_DllGts_000004AC(void);
extern "C" undefined4 sub_DllGts_00000864(void);
extern "C" int sub_DllGts_000009CC(...);
extern "C" void sub_DllGts_0000D324(...);
extern "C" void sub_DllGts_0000DA24(...);
extern "C" void sub_DllGts_0000DE84(...);
extern "C" void sub_DllGts_00011080(int);
extern int data_0000B7FC;
static inline undefined4 ihget__DllGts_0000B6C8_0_c(u8 * p) { return *(undefined4 *)(p + 0x24); }
static inline int ihget__DllGts_0000B6C8_1_c(u8 * p) { return *(int *)(p + 0x10); }
static inline int ihget__DllGts_0000B6C8_2_c(int p) { return *(int *)(p + 0x210); }
static inline int ihget__DllGts_0000B6C8_3_c(int p) { return *(int *)(p + 0x4448); }
static inline int ihget__DllGts_0000B6C8_4_c(u8 * p) { return *(int *)(p + 0x24); }
static inline char ihget__DllGts_0000B6C8_5_c(u8 * p) { return *(char *)(p + 0x42); }
extern "C" undefined4 sub_DllGts_0000B6C8(Unk_DllGts_vtable_00020624 *param_1)
{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  sub_DllGts_000004AC();
  uVar2 = sub_DllGts_00000864();
  sub_DllGts_0000D324(ihget__DllGts_0000B6C8_0_c(((u8 *)param_1)),((u8 *)param_1) + 0x28,uVar2);
  sub_DllGts_0000DA24(ihget__DllGts_0000B6C8_0_c(((u8 *)param_1)));
  sub_DllGts_0000DE84(((u8 *)param_1),*(undefined4 *)(((int *)"") + ihget__DllGts_0000B6C8_1_c(((u8 *)param_1))));
  iVar3 = ihget__DllGts_0000B6C8_1_c(((u8 *)param_1));
  if (*(char *)(((u8 *)"TD") + iVar3) == '\0') {
    iVar4 = ihget__DllGts_0000B6C8_2_c(iVar3);
    if ((*(int *)(((u8 *)"LD") + iVar3) == 100) && (iVar4 + 100 < ihget__DllGts_0000B6C8_3_c(iVar3))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    iVar3 = (*(int *)&param_1->m_24);
    *(bool *)(iVar3 + 0x64a) = 0 < iVar4;
    *(undefined1 *)(iVar3 + 0x64b) = uVar5;
    uVar2 = sub_DllGts_000001F4(iVar3);
    sub_DllGts_00000254(uVar2,1,0x184,0 < iVar4);
    uVar2 = sub_DllGts_000001F4(iVar3);
    sub_DllGts_00000254(uVar2,1,&data_0000B7FC,uVar5);
  }
  if ((param_1->m_42 != '\0') &&
     (iVar3 = *(int *)((*(int *)&param_1->m_24) + 0x18c), iVar3 != 0)) {
    uVar1 = (undefined2)((undefined2)0x7FFF);
    *(undefined2 *)(iVar3 + 0x6c) = uVar1;
    *(undefined2 *)(iVar3 + 0x72) = uVar1;
    *(undefined2 *)(iVar3 + 0x70) = uVar1;
    sub_DllGts_00011080(iVar3);
  }
  *(undefined1 *)(ihget__DllGts_0000B6C8_4_c(((u8 *)param_1)) + 0x654) = 1;
  sub_DllGts_000009CC(*(undefined4 *)(ihget__DllGts_0000B6C8_4_c(((u8 *)param_1)) + 0x650));
  return 5;
}

