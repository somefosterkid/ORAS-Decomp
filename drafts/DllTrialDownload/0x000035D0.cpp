//! DllTrialDownload:0x000035D0 sub_DllTrialDownload_000035D0
#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_000001A8(...);
extern "C" int sub_DllTrialDownload_00000428(...);
extern "C" void sub_DllTrialDownload_00004DAC(Unk_main_vtable_005D47C0 *, int, int, int);
extern "C" void sub_DllTrialDownload_000035D0(void)
{
  Unk_main_vtable_005D47C0 *ua_r4;
  int ua_r8;
  
  sub_DllTrialDownload_00000428(ua_r4[3].m_14,1,0);
  sub_DllTrialDownload_00004DAC(ua_r4,0,0,1);
  if (ua_r4[5].m_heap != (void *)0x0) {
    sub_DllTrialDownload_000001A8(ua_r4[5].m_heap,1);
    return;
  }
  return;
}

