//! DllTrialDownload:0x000057AC sub_DllTrialDownload_000057AC
#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_00000260(...);
extern "C" int sub_DllTrialDownload_00000268(void);
extern "C" int sub_DllTrialDownload_00000270(void);
extern "C" int sub_DllTrialDownload_00000428(...);
extern "C" int sub_DllTrialDownload_00000430(...);
extern "C" int sub_DllTrialDownload_000004B8(...);
extern "C" int sub_DllTrialDownload_000004C0(...);
extern "C" int sub_DllTrialDownload_000004E8(int *);
extern "C" void sub_DllTrialDownload_00004DAC(Unk_main_vtable_005D47C0 *, Unk_main_vtable_005D47C0 *, int, int);
extern "C" void sub_DllTrialDownload_000057AC(void)
{
  int sk_00000008;
  void *pvVar1;
  Unk_main_vtable_005D47C0 *ua_r4;
  int ua_r8;
  undefined1 ua_r9;
  undefined1 ua_r11;
  
  sub_DllTrialDownload_000004B8
            (&sk_00000008,(int)ua_r4[0x6d].m_08 * 0xa74 + 4 + (int)ua_r4[0x70].m_heap,
             *(undefined4 *)(ua_r4[4].m_14 + 4));
  sub_DllTrialDownload_000004C0(ua_r4[3].m_14,0,&sk_00000008,2);
  sub_DllTrialDownload_000004E8(&sk_00000008);
  sub_DllTrialDownload_00004DAC(ua_r4,(Unk_main_vtable_005D47C0 *)0x3,1,1);
  if (ua_r4[5].m_08 != (void *)0x0) {
    sub_DllTrialDownload_00000430(ua_r4[5].m_08,0);
  }
  pvVar1 = ua_r4[6].m_heap;
  *(undefined1 *)&ua_r4[6].m_08 = ua_r9;
  *(undefined1 *)((int)&ua_r4[5].m_14 + 1) = 1;
  *(undefined1 *)&ua_r4[5].m_14 = 1;
  if (pvVar1 != (void *)0x0) {
    sub_DllTrialDownload_00000268();
  }
  sub_DllTrialDownload_00000428(ua_r4[3].m_14,1,0x6f);
  if (ua_r4[6].m_heap != (void *)0x0) {
    sub_DllTrialDownload_00000260(ua_r4[6].m_heap,1,0);
  }
  *(undefined1 *)&ua_r4[0x71].m_04 = ua_r11;
  sub_DllTrialDownload_00000270();
  *(undefined1 *)((int)&ua_r4[0x71].m_10 + 1) = 1;
  return;
}

