//! DllGts:0x0000AF14 sub_DllGts_0000AF14
#include "types.h"
#include "DllGts/Unk_DllGts_flow_0000AF14_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_0000037C(...);
extern "C" int sub_DllGts_000003B4(...);
extern "C" int sub_DllGts_000003BC(int, int);
extern "C" void sub_DllGts_0000DE84(Unk_DllGts_flow_0000AF14_A0 *, int param_2);
extern "C" void sub_DllGts_0000E01C(Unk_DllGts_flow_0000AF14_A0 *);
extern "C" undefined4 sub_DllGts_0000AF14(Unk_DllGts_flow_0000AF14_A0 *param_1)
{
  undefined4 uStack_20[4];
  
  sub_DllGts_0000037C(*(undefined4 *)((int)param_1->m_c + 0x1c),1);
  sub_DllGts_0000E01C(param_1);
  sub_DllGts_00000214(param_1->m_24,1,0x137,0x2b);
  *(undefined1 *)((int)param_1->m_24 + 0x654) = 0;
  sub_DllGts_0000DE84(param_1,*(int *)((int)param_1->m_10 + 0x4460));
  uStack_20[0] = 0;
  uStack_20[1] = 0;
  uStack_20[2] = 0;
  uStack_20[3] = 0x3f800000;
  sub_DllGts_000003B4(2,&uStack_20[0]);
  sub_DllGts_000003BC(2,8);
  param_1->m_20 = 4;
  return 3;
}

