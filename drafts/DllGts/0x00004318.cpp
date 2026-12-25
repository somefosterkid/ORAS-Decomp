//! DllGts:0x00004318 sub_DllGts_00004318
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000244(...);
extern "C" int sub_DllGts_000003B4(...);
extern "C" int sub_DllGts_000003BC(...);
extern "C" int sub_DllGts_000003CC(...);
extern "C" int sub_DllGts_000003D4(...);
extern "C" int sub_DllGts_0000043C(...);
extern "C" int sub_DllGts_00000444(...);
extern "C" undefined4 sub_DllGts_00004318(Unk_DllGts_vtable_000203E8 *param_1)
{
  int iVar1;
  undefined4 uStack_28 [5];
  
  iVar1 = *(int *)(((u8 *)param_1) + 0x48) + 1;
  *(int *)(((u8 *)param_1) + 0x48) = iVar1;
  if (0x78 < iVar1) {
    iVar1 = sub_DllGts_00000244();
    if (iVar1 != 1) {
      iVar1 = sub_DllGts_00000244();
      if (iVar1 != 8) {
        iVar1 = 0x1a;
      } else {
        iVar1 = 0xe;
      }
    } else {
      iVar1 = 0x2c;
    }
    if (iVar1 <= param_1->m_5c) {
      sub_DllGts_000003CC((*(undefined4 *)&param_1->m_28),0);
      iVar1 = sub_DllGts_0000043C(*(undefined4 *)(((u8 *)param_1) + 0x54));
      if (!(iVar1 == 0)) {
        iVar1 = sub_DllGts_00000444(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10));
        if (iVar1 == 0) {
          **(undefined1 **)(((u8 *)param_1) + 0x14) = 1;
          *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x41;
          sub_DllGts_000003D4(2,0,8, 0);
          *(undefined4 *)(((u8 *)param_1) + 0x24) = 1;
          return 2;
        }
        return 0x29;
      }
      else {
        uStack_28[0] = ((undefined4)0x0);
        uStack_28[1] = ((undefined4)0x0);
        uStack_28[2] = ((undefined4)0x0);
        uStack_28[3] = ((undefined4)0x3F800000);
        sub_DllGts_000003B4(2,uStack_28);
        sub_DllGts_000003BC(2,8);
        *(undefined4 *)(((u8 *)param_1) + 0x24) = 0x3f;
        return 2;
      }
    }
  }
  if (param_1->m_4 == '\0') {
    return 4;
  }
  *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x41;
  sub_DllGts_000003D4(2,0,8, 0);
  *(undefined4 *)(((u8 *)param_1) + 0x24) = 1;
  return 2;
}

