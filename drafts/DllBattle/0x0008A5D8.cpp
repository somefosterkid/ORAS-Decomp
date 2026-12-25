//! DllBattle:0x0008A5D8 sub_DllBattle_0008A5D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001C50(...);
//! DllBattle:0x0008A5D8 sub_DllBattle_0008A5D8

// 12-byte record copied as a whole (ldm/stm)
struct BtlWords3 { u32 w[3]; };

struct BtlObj {
  u8 pad[0x16c];
  BtlWords3 m_16c;
  BtlWords3 m_178;
};

struct BtlSideTable {
  u8 pad[0x44c];
  BtlObj **objs[5];
  s32 cnt[5];
};

extern "C" void sub_DllBattle_0008A5D8(undefined4 param_1, BtlSideTable *param_2, u8 *param_3)
{
  BtlWords3 a;
  BtlWords3 b;
  BtlSideTable * param_2_l = param_2;
  s32 side = *(s32 *)(param_3 + 0xc);
  sub_DllBattle_00001C50(param_1, &a, 1);
  sub_DllBattle_00001C50(param_1, &b, 1);
  s32 i = 0;
  s32 n = param_2_l->cnt[side];
  while (i < n) {
    BtlObj *o = param_2_l->objs[side][i];
    if (o != 0) {
      o->m_16c = a;
      o->m_178 = b;
    }
    i = i + 1;
  }
}
