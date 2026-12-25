//@flags: fpreg
//! DllLiveCup:0x00002F04 sub_DllLiveCup_00002F04
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BD58.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllLiveCup_0000B130[];
extern "C" int sub_DllLiveCup_00000238(...);
extern "C" int sub_DllLiveCup_000002A8(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000330(...);
extern "C" int sub_DllLiveCup_00000420(...);
extern "C" int sub_DllLiveCup_00000428(...);
extern "C" int sub_DllLiveCup_00000430(...);
extern "C" void sub_DllLiveCup_00002F04(Unk_DllLiveCup_vtable_0000BD58 *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1->m_78 != (void *)0x0) && (sub_DllLiveCup_00000420(0), param_1->m_88 == 1)) {
    bVar1 = true;
    iVar3 = 0;
    do {
      iVar2 = sub_DllLiveCup_00000428
                        (param_1->m_78,*(undefined4 *)(param_1->unk_7C + iVar3 * 4 + 4));
      if (iVar2 == 0) {
        undefined1 auStack_28 [16];
        sub_DllLiveCup_00000238(auStack_28,param_1->m_5c,0,*(undefined4 *)(data_DllLiveCup_0000B130 + (iVar3 * 0xc)));
        sub_DllLiveCup_00000430(param_1->m_5c,0,*(undefined4 *)(iVar3 * 0xc + (data_DllLiveCup_0000B130 + 0x4)),auStack_28);
        sub_DllLiveCup_00000328(param_1->m_5c,0,*(undefined4 *)(iVar3 * 0xc + (data_DllLiveCup_0000B130 + 0x4)),1);
        bVar1 = false;
      }
      else {
        sub_DllLiveCup_00000328(param_1->m_5c,0,*(undefined4 *)(iVar3 * 0xc + (data_DllLiveCup_0000B130 + 0x4)), 0);
        sub_DllLiveCup_00000330(param_1->m_5c,0,*(undefined1 *)(iVar3 * 0xc + (data_DllLiveCup_0000B130 + 0x8)), 0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    if (bVar1) {
      param_1->m_88 = 0;
    }
  }
  sub_DllLiveCup_000002A8(param_1);
  return;
}

