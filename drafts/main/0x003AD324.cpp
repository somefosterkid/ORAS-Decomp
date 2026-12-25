//! 0x003AD324 sub_main_003AD324
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "main/Unk_sub_main_003AD324_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" ulonglong sub_main_002C5F6C(undefined4 param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4);
extern "C" ulonglong sub_main_002C5FC4(undefined4 param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4);
extern "C" int sub_main_002C60C4(void);
extern "C" int sub_main_002C60FC(void);
extern "C" void sub_main_003AD324(u8 *param_1,Unk_sub_main_003AD324_Arg1 *param_2)
{
  Unk_main_vtable_005DEBD8 *pUVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_2->m_4;
  sub_main_00160294(uVar3 + 0x24);
  *(undefined1 *)(uVar3 + 0x12) = *(undefined1 *)(uVar3 + 0x11);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar3 + 0x24);
  iVar4 = 0;
  if (**(int **)(param_1 + 0x30) == 0) {
    while( true ) {
      sub_main_002C5FC4(*(undefined4 *)
                         (*(int *)(param_2->m_4 + 8) + (uint)*(byte *)(param_2->m_4 + 0x12) * 4),
                        param_2->m_c,param_2->m_10,0);
      sub_main_002C5F6C(*(int *)(param_2->m_4 + (uint)(*(char *)(param_2->m_4 + 0x20) == '\0') * 4 +
                                0x14) + (int)*(short *)(param_2->unk_16 + 8),
                        *(undefined4 *)(param_2->unk_16 + 2),(int)*(short *)(param_2->unk_16 + 6),
                        (int)*(short *)(param_2->unk_16 + 10));
      sub_main_002C60FC();
      pUVar2 = *(Unk_main_vtable_005DEBD8 **)(param_1 + 0x28);
      armintr_svc36();
      if ((int)pUVar2 < 0) {
        sub_main_0016037C(pUVar2);
      }
      iVar4 = iVar4 + 1;
      if (((uint)pUVar2 & 0x3ff) != 0x3fe) break;
      sub_main_002C60C4();
      if (1 < iVar4) {
        return;
      }
    }
    *(byte *)(param_2->m_4 + 0x20) = *(byte *)(param_2->m_4 + 0x20) ^ 1;
  }
  return;
}

