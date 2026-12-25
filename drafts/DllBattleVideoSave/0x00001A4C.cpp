//! DllBattleVideoSave:0x00001A4C sub_DllBattleVideoSave_00001A4C
#include "types.h"
#include "DllBattleVideoSave/VideoSave.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoSave_00000328(int);
extern "C" int sub_DllBattleVideoSave_00000378(void* p);
extern "C" int sub_DllBattleVideoSave_00000380(void);
extern "C" undefined4 sub_DllBattleVideoSave_00001A4C(Unk_DllBattleVideoSave_vtable_00003320 *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1->m_value4;
  switch (uVar1) {
  case 0:
      {
    iVar2 = sub_DllBattleVideoSave_00000328(*(undefined4 *)(param_1->m_ctx->unk_0 + 8));
    param_1->unk_60[0] = (byte)iVar2;
    if (iVar2 == 7) {
      param_1->m_ctx->m_flagC = 2;
      return 0;
    }
    if (iVar2 == 0xb) {
      return 0;
    }
      }
      break;
  case 1:
      {
    iVar2 = sub_DllBattleVideoSave_00000378(param_1->m_obj->m_valueA0);
    if (iVar2 == 1) {
      return 0;
    }
      }
      break;
  default:
      {
      if (uVar1 == 2) {
        if (param_1->m_value64 != (void *)0x0) {
          sub_DllBattleVideoSave_00000380();
          if (param_1->m_value64 != (int *)0x0) {
            (**(code **)(*(int *)param_1->m_value64 + 4))((int *)param_1->m_value64);
            param_1->m_value64 = (void *)0x0;
          }
        }
        if (param_1->m_obj != (Unk_DllBattleVideoSave_Obj *)0x0) {
          (**(code **)(*(int *)param_1->m_obj->unk_0 + 0x18))((int *)param_1->m_obj->unk_0);
          param_1->m_obj = (Unk_DllBattleVideoSave_Obj *)0x0;
        }
        param_1->m_value4 = param_1->m_value4 + 1;
      }
      else if (uVar1 != 3) {
        return 0;
      }
      param_1->m_value4 = 0;
      return 1;
      }
      break;
  }
  param_1->m_value4 = param_1->m_value4 + 1;
  return 0;
}

