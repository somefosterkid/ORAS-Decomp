//! DllSkyTrip:0x000051EC sub_DllSkyTrip_000051EC
#include "types.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000340.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000348.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000350.h"
#include "DllSkyTrip/Unk_sub_DllSkyTrip_000051EC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;



extern "C" void sub_DllSkyTrip_000051EC(Unk_sub_DllSkyTrip_000051EC_Arg0 *param_1) {
  char cVar1;
  int iVar2;
  
  cVar1 = param_1->m_4;
  if (cVar1 == '\0') {
    iVar2 = sub_DllSkyTrip_00000340(0xa00aa,0xffffffff);
    if (iVar2 != 0) {
      sub_DllSkyTrip_00000350(0xa00aa,0,0xffffffff);
    }
    sub_DllSkyTrip_00000348(0xa00c3,0,0xffffffff, 0);
    param_1->m_4 = param_1->m_4 + '\x01';
    return;
  }
  if (cVar1 < '\x11') {
    param_1->m_4 = cVar1 + '\x01';
  }
  if (cVar1 == '\x11') {
    sub_DllSkyTrip_00000348(0xa00c6,0,0xffffffff, 0);
    param_1->m_4 = param_1->m_4 + '\x01';
  }
  return;
}

