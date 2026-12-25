//! 0x0028005C sub_main_0028005C
#include "types.h"
#include "main/Unk_FlagAt2C.h"
#include "main/Unk_main_flow_001736B4_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D96E0.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_001797E4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z12sub_0016239CP13Unk_main_PeerPKv(...);
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" void _ZN12Unk_main_Buf7SetKindEi(...);
extern "C" undefined4 * _ZN12Unk_main_BufD1Ev(...);
extern "C" void _ZN14Unk_main_Guard7ReleaseEv(...);
extern "C" undefined4 _ZN15Unk_main_Sender7DeliverEP13Unk_main_PeerP12Unk_main_Buf(...);
extern "C" bool _ZNK15Unk_main_Sender4TestEj(...);
extern "C" void sub_main_00284D44(...);
extern "C" undefined4 sub_main_0028005C(Unk_main_vtable_005D96E0 *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4)
{
  int sk_00000000;
  int sk_00000040;
  int sk_0000004c;
  bool bVar1;
  undefined4 uVar2;
  uint *ua_r4;
  uint a1;
  Unk_main_vtable_005DAC48 *ua_r5;
  uint uVar3;
  Unk_main_vtable_005DAC48 *ua_r7;
  Unk_main_vtable_005DAC48 *ua_r8;
  Unk_main_vtable_005D66D0 *ua_r10;
  Unk_main_vtable_005D66D0 *ua_r11;
  bool in_ZR;
  int iStack0000004c;
  
  if (!in_ZR) {
    _ZN12Unk_main_Buf7SetKindEi(ua_r5,0x23,param_3,param_4);
    iStack0000004c = (int)(ua_r4[1] - *ua_r4) >> 3;
    _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)ua_r5,(uint)&sk_0000004c,4);
    uVar3 = ua_r4[1];
    for (a1 = *ua_r4; a1 != uVar3; a1 = a1 + 8) {
      _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)ua_r5,a1,8);
    }
    if (ua_r8 != (Unk_main_vtable_005DAC48 *)0x0) {
      _Z12sub_0016239CP13Unk_main_PeerPKv(ua_r8);
      _Z12sub_0016239CP13Unk_main_PeerPKv(ua_r8);
    }
    *(u32 *)((u8 *)&data_00669164.m_pad3 + 88) = sub_main_00284D44;
    if ((*(char *)&ua_r7->m_34 != '\0') &&
       (bVar1 = _ZNK15Unk_main_Sender4TestEj((Unk_FlagAt2C *)ua_r7,0x10), bVar1)) {
      _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)&sk_00000040);
    }
    uVar2 = _ZN15Unk_main_Sender7DeliverEP13Unk_main_PeerP12Unk_main_Buf
                      (ua_r7,(Unk_main_vtable_005DAA64 *)&sk_00000000);
    _ZN12Unk_main_BufD1Ev();
    _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)&sk_00000040);
    return uVar2;
  }
  _ZN12Unk_main_BufD1Ev();
  _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)&sk_00000040);
  return 0;
}

