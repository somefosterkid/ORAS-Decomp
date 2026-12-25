//@flags: O2
//! 0x0027C790 sub_main_0027C790
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"
#include "Unk_main_vtable_005DACA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" void sub_main_002AFB94(int *, int *, int, int);
extern "C" undefined4 * sub_main_002AFDF4(...);
extern "C" undefined4 * sub_main_002AFEB8(...);
extern "C" undefined4 sub_main_002AFF20(int, Unk_main_vtable_005DACA4_Poly *);
extern "C" undefined4 sub_main_0027C790(void)
{
  int sk_00000004;
  int sk_00000008;
  int sk_00000028;
  int sk_00000048;
  int sk_00000088;
  int sk_000000a0;
  int sk_000000b8;
  int sk_000000d8;
  int sk_000000f0;
  int sk_00000110;
  int *ua_r4;
  bool in_ZR;
  Unk_main_vtable_005DACA4_Poly *ist_00000118;
  undefined4 ist_00000150;
  
  if (!in_ZR) {
    (**(code **)(*ua_r4 + 4))(ua_r4);
  }
  sub_main_002AFDF4((Unk_main_vtable_005DACA4 *)&sk_00000110);
  sub_main_002AFB94(&sk_00000110,&sk_00000004,4,1);
  sub_main_002AFF20(ist_00000150,ist_00000118);
  sub_main_002AFEB8((Unk_main_vtable_005DACA4 *)&sk_00000110);
  sub_main_002AFEB8((Unk_main_vtable_005DACA4 *)&sk_000000a0);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)&sk_000000f0);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)&sk_00000048);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)&sk_00000028);
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)&sk_000000d8);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)&sk_000000b8);
  sub_main_002AFEB8((Unk_main_vtable_005DACA4 *)&sk_00000088);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)&sk_00000008);
  return 0;
}

