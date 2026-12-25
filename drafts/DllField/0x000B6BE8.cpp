//! DllField:0x000B6BE8 sub_DllField_000B6BE8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AAA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000808(...);
extern "C" int sub_DllField_00003A88(...);
extern "C" int * sub_DllField_00003C78(...);
extern "C" undefined4 sub_DllField_00003D60(void);
extern "C" int sub_DllField_00004EB0(void);
extern "C" int sub_DllField_00005228(int, int);
extern "C" undefined4 sub_DllField_000B6BE8(Unk_DllField_vtable_0010AAA4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  iVar1 = sub_DllField_00004EB0();
  if (iVar1 != 0) {
    puVar4 = (uint *)(param_1->m_28);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[1] = param_1->m_2c;
    puVar4[2] = param_1->m_40;
    puVar4[3] = param_1->m_44;
    *(undefined1 *)(puVar4 + 4) = 3;
    *puVar4 = param_1->m_3c;
    *(undefined1 *)(puVar4 + 0xb) = 1;
    *(undefined1 *)((int)puVar4 + 0x2d) = 1;
    piVar2 = (int *)sub_DllField_00003C78(param_1->m_1c);
    param_1->m_20 = (uint)piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,param_1->m_1c);
    sub_DllField_00003A88(*(undefined4 *)param_1->unk_24,1);
    param_1->m_39 = 2;
    sub_DllField_00000808(&param_1->m_8);
    return 1;
  }
  uVar3 = sub_DllField_00003D60();
  sub_DllField_00005228(uVar3,0x76bf);
  return 0;
}

