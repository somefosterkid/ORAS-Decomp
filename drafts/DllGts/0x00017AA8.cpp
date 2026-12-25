//! DllGts:0x00017AA8 sub_DllGts_00017AA8
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020934.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllGts_00000774(Unk_main_vtable_005DE89C *);
extern "C" int sub_DllGts_00000B0C(int, int);
extern "C" undefined4 sub_DllGts_00000B6C(Unk_main_vtable_005DE89C *);
extern "C" int sub_DllGts_00000DC4(int);
extern "C" void * sub_DllGts_00000DFC(...);
extern "C" void sub_DllGts_00017AA8(Unk_DllGts_vtable_00020934 *param_1,Unk_main_vtable_005DE89C *param_2, u8 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  
  if (param_1->m_a4 != (void *)0x0) {
    sub_DllGts_000001FC(0, 0, 0);
    return;
  }
  {
    undefined4 uStack_5c[15];
    *(undefined1 *)((u8 *)uStack_5c + 12) = 0;
    *(undefined1 *)((u8 *)uStack_5c + 13) = 0;
    *(undefined1 *)((u8 *)uStack_5c + 14) = 0;
    uStack_5c[0] = 0;
    *(undefined1 *)((u8 *)uStack_5c + 4) = 1;
    uStack_5c[2] = 0xffffffff;
    *(undefined1 *)((u8 *)uStack_5c + 15) = 1;
    *(undefined1 *)((u8 *)uStack_5c + 16) = 0;
    *(undefined1 *)((u8 *)uStack_5c + 17) = 1;
    uStack_5c[5] = 0;
    uStack_5c[6] = 0;
    uStack_5c[8] = 0xffffffff;
    uStack_5c[7] = 0;
    *(undefined1 *)((u8 *)uStack_5c + 36) = 0;
    uStack_5c[10] = 0;
    *(undefined1 *)((u8 *)uStack_5c + 44) = 0;
    uStack_5c[12] = 0;
    uStack_5c[13] = 1;
    *(undefined1 *)((u8 *)uStack_5c + 56) = 0;
    uVar1 = sub_DllGts_00000774(param_2);
    uVar2 = sub_DllGts_00000B6C(param_2);
    iVar3 = sub_DllGts_00000B0C(uVar1,uVar2);
    *(undefined1 *)((u8 *)uStack_5c + 17) = iVar3 != 0;
    *(undefined1 *)((u8 *)uStack_5c + 16) = 1;
    *(undefined1 *)((u8 *)uStack_5c + 4) = 1;
    uStack_5c[2] = 0;
    uStack_5c[8] = 1;
    uStack_5c[6] = sub_DllGts_00000DC4(0xc);
    uStack_5c[7] = sub_DllGts_00000DC4(0xc);
    pvVar4 = (void *)sub_DllGts_00000DFC(param_1->m_a0,param_2,*(undefined4 *)(param_3 + 0xc),
                                         *(undefined4 *)(param_3 + 0x10),&uStack_5c[0]);
  }
  param_1->m_a4 = pvVar4;
  param_1->m_a8 = 1;
  return;
}

