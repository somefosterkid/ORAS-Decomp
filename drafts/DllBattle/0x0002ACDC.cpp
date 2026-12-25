//@flags: noai
//! DllBattle:0x0002ACDC sub_DllBattle_0002ACDC
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_DllBattle_00077808(u32 code)
{
    Btl_Condition c;
    c.raw = code;
    u32 type = c.type;
    u32 r = c.value;
    if (type != 1 && type != 3) {
        if (type == 4) r = (code << 1) >> 16;
        else if (type != 2) r = 0;
    }
    return r;
}
extern "C" undefined4 sub_DllBattle_0002ACDC(u8 *self, int idx, uint *outVal, u8 *outFlag)
{
  u8 *s = self;
  if (idx != 2 && idx != 6) {
    u8 *base = self + idx * 4;
    uint v = *(uint *)(base + 0x1c);
    if ((v & 7) != 0) {
      uint limit;
      if ((v & 7) == 2 || (v & 7) == 4) {
        limit = (v << 23) >> 26;
      }
      else {
        limit = 0;
      }
      if (outVal != 0) {
        *outVal = v;
      }
      if (outFlag != 0) {
        *outFlag = 0;
      }
      if (idx == 0x1b) {
        uint id = sub_DllBattle_00077808(v);
        const u16 *h = (const u16 *)(s + 0x100);
        if (h[0x1c / 2] != id && h[0x2a / 2] != id && h[0x38 / 2] != id && h[0x46 / 2] != id) {
          *(uint *)(s + 0x88) = 0;
          s[0xcf] = 0;
          if (outFlag != 0) {
            *outFlag = 1;
          }
        }
      }
      u8 *cnt = s + idx;
      if (limit != 0) {
        u8 c = cnt[0xb4] + 1;
        cnt[0xb4] = c;
        if (limit <= c) {
          *(uint *)(base + 0x1c) = 0;
          cnt[0xb4] = 0;
          if (outFlag != 0) {
            *outFlag = 1;
          }
        }
      } else {
        v = *(uint *)(base + 0x1c);
        if ((v & 7) == 1 && (v & 0x1f8) != 0 && cnt[0xb4] < ((v << 23) >> 26)) {
          cnt[0xb4] = cnt[0xb4] + 1;
        }
      }
      return 1;
    }
  }
  return 0;
}
