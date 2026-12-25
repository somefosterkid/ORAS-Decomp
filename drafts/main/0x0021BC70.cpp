//! 0x0021BC70 sub_main_0021BC70
#include "types.h"
#include "Unk_main_vtable_005D5CF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0021C6B4(Unk_main_vtable_005D5CF0 *);
extern "C" int sub_main_0021CE6C(void);
extern "C" void sub_main_0021BC70(Unk_main_vtable_005D5CF0 *param_1)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  if ((param_1->m_14c != 0) && ((param_1->m_158 & 0x1000000) != 0)) {
    if ((param_1->m_158 & 0x4000000) != 0) {
      sub_main_0021C6B4(param_1);
      return;
    }
    if (*(int *)param_1->m_90 != 0) {
      uVar1 = param_1->m_168;
      uVar2 = (int)uVar1 % 0x20;
      puVar3 = (uint *)(param_1->m_164 +
                       ((int)(uVar1 + ((uint)((int)uVar1 >> 0x1f) >> 0x1b)) >> 5) * 4);
      if ((int)uVar2 < 0) {
        puVar3 = puVar3 + -1;
        uVar2 = uVar2 + 0x20;
      }
      if ((*puVar3 & 1 << (uVar2 & 0xff)) != 0) {
        uVar1 = param_1->m_168;
        uVar2 = (int)uVar1 % 0x20;
        bVar4 = (int)uVar2 < 0;
        if (bVar4) {
          uVar2 = uVar2 + 0x20;
        }
        puVar3 = (uint *)(param_1->m_164 +
                         ((int)(uVar1 + ((uint)((int)uVar1 >> 0x1f) >> 0x1b)) >> 5) * 4);
        if (bVar4) {
          puVar3 = puVar3 + -1;
        }
        *puVar3 = *puVar3 & ~(1 << (uVar2 & 0xff));
        sub_main_0021CE6C();
        return;
      }
    }
  }
  return;
}

