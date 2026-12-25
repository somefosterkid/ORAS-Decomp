//! DllKawaigari:0x0003FCD4 sub_DllKawaigari_0003FCD4
#include "types.h"
#include "Unk_DllKawaigari_Root.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigari_000009C8(...);
//! DllKawaigari:0x0003FCD4 sub_DllKawaigari_0003FCD4
extern "C" undefined4 sub_DllKawaigari_0003FCD4(undefined4 param_1,u8 *param_2)
{
  u8* param_2_c34 = param_2;
  u8* param_2_c61;
  ushort uVar1;
  Unk_KawaigariMain *pUVar2;
  
  Unk_KawaigariMain** p_1021 = &data_DllKawaigari_0010CD64.m_10;
  
  pUVar2 = (*p_1021);
  uVar1 = *(ushort *)&(((*p_1021))->m_5c).m_s[0x1d].m_0;
  param_2_c61 = param_2_c34;
  if (*(int *)(param_2_c61 + 4) == 0) {
    *(ushort *)&(((*p_1021))->m_5c).m_s[0x1d].m_0 = uVar1 & 0xfffe;
  }
  else {
    *(ushort *)&((data_DllKawaigari_0010CD64.m_10)->m_5c).m_s[0x1d].m_0 = uVar1 | 1;
    sub_DllKawaigari_000009C8(&pUVar2->m_5c,1,0);
  }
  return 0;
}

