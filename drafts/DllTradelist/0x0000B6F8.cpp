//! DllTradelist:0x0000B6F8 sub_DllTradelist_0000B6F8
#include "types.h"
#include "DllTradelist/Unk_DllTradelistVtable_0000DC88.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000DB94[];
extern "C" undefined4 * sub_DllTradelist_000001F0(...);
extern "C" int sub_DllTradelist_00000B48(undefined4 *);
extern "C" undefined4 *sub_DllTradelist_00000FD0(undefined4 *, int);
extern "C" undefined4 sub_DllTradelist_00001264(int);
extern int data_DllTradelist_000015F0;
extern "C" undefined4 sub_DllTradelist_0000B6F8(Unk_DllTradelistVtable_0000DC88 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  Unk_DllTradelistVtable_0000DC88_Poly *pUVar5;
  float fVar6;
  
  puVar1 = (undefined4 *)sub_DllTradelist_000001F0(0x2c7c,param_1->m_20);
  if (puVar1 == (undefined4 *)0x0) {
    pUVar5 = (Unk_DllTradelistVtable_0000DC88_Poly *)0x0;
  }
  else {
    fVar6 = param_1->m_28;
    *(const void **)&(*puVar1) = data_DllTradelist_0000DB94;
    iVar2 = sub_DllTradelist_00000B48(puVar1 + 0x9ce);
    pUVar5 = (Unk_DllTradelistVtable_0000DC88_Poly *)(iVar2 + -0x2738);
    *(undefined4 *)(iVar2 + 0x540) = 0;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(float *)(iVar2 + -0x2734) = fVar6;
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x52c) = 0;
    *(undefined1 *)(iVar2 + 0x53c) = 0;
    uVar3 = sub_DllTradelist_00001264((int)pUVar5);
    *(undefined4 *)(iVar2 + -0x2730) = uVar3;
    puVar4 = (undefined4 *)sub_DllTradelist_000001F0(&data_DllTradelist_000015F0,*(undefined4 *)(iVar2 + 4));
    puVar1 = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = sub_DllTradelist_00000FD0(puVar4,iVar2);
    }
    *(undefined4 **)(iVar2 + -4) = puVar1;
  }
  param_1->m_24 = pUVar5;
  return 1;
}

