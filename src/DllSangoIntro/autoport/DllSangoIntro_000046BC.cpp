//! DllSangoIntro:0x000046BC sub_DllSangoIntro_000046BC
#include "types.h"
#include "proto/sub_DllSangoIntro_00000440.h"
#include "proto/sub_DllSangoIntro_00000450.h"
#include "proto/sub_DllSangoIntro_00000458.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoIntro_00000438(...);
extern "C" void sub_DllSangoIntro_000046BC(u8 *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = sub_DllSangoIntro_00000438(*(undefined4 *)(param_1 + 0x74),0x25);
    *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
    iVar1 = sub_DllSangoIntro_00000438(*(undefined4 *)(param_1 + 0x74),0x10);
    *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
    iVar1 = sub_DllSangoIntro_00000438(*(undefined4 *)(param_1 + 0x74),0x13);
    *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
    iVar1 = sub_DllSangoIntro_00000438(*(undefined4 *)(param_1 + 0x74),0x14);
    *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
    iVar1 = sub_DllSangoIntro_00000438(*(undefined4 *)(param_1 + 0x74),0x47);
    *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
    iVar1 = sub_DllSangoIntro_00000440(*(Unk_DllBattle_Obj8 **)(param_1 + 0x74),0xd);
    if (iVar1 == 0) {
      sub_DllSangoIntro_00000450(*(Unk_DllBattle_Obj8 **)(param_1 + 0x74),0xd,0);
      sub_DllSangoIntro_00000458(*(Unk_DllBattle_Obj8 **)(param_1 + 0x74),0xd,1);
    }
    iVar1 = sub_DllSangoIntro_00000438(*(undefined4 *)(param_1 + 0x74),0x59);
    *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
  }
  return;
}

