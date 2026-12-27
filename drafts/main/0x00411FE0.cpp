//! 0x00411FE0 sub_main_00411FE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// stack stream object: vptr + string buffer word + state words (virtual base placed through the vtable)
struct StrStream {
  const s32 *vptr;
  u32 str;
  u32 f[5];
};

extern "C" u32 sub_main_00123FA8(u32 *str, undefined4 arg, int n);
extern "C" int sub_main_0012403C(u32 p);
extern "C" u32 sub_main_0013E878(u32 *str, u64 *out);
extern "C" void sub_main_00146078(void);
extern "C" uint sub_main_0041554C(u32 r);
extern const s32 *data_005D47C0[];

extern "C" undefined8 sub_main_00411FE0(s32 arg0, int param_1, undefined4 param_2, undefined1 *param_3)
{
    undefined1 * param_3_l = param_3;
    int param_1_l = param_1;
    u32 kHeld0 = 0;
    u32 h2 = kHeld0;
    u32 kHeld0_in = h2;
    u64 result = kHeld0_in;
    StrStream o;
    u32 r;
    bool kHeld1 = true;
    u32 * h1 = o.f;
    {
        undefined1 ok = kHeld1;
        o.str = 0;
        h1[0] = 0;
        h1[1] = 0;
        h1[2] = 0;
        h1[3] = 0;
        o.vptr = data_005D47C0[0];
        *(const s32 **)((u8 *)&o + o.vptr[-12]) = data_005D47C0[3];
        h1[2] = 0;
        h1[3] = 0;
        h1[0] = 0;
        h1[1] = 0;
        r = sub_main_00123FA8(&o.str, param_2, kHeld1);
        if (((s32) ((r) & 0x80000000) >= 0)) {
            r = sub_main_0013E878(&o.str, &result);
            if ((o.str & 0xfffffffeu) != 0) {
                if ((o.str & kHeld1) != 0) {
                    sub_main_00146078();
                }
                sub_main_0012403C(o.str & 0xfffffffeu);
                o.str = 0;
            }
        }
        s32 h0 = (s32)r;
        if (h0 < 0) {
            ok = 0;
            result = 0;
            if (param_1_l == 0) {
                sub_main_0041554C(r);
            }
        }
        if (param_3_l != 0) {
            *param_3_l = ok;
        }
    }
    u64 ret = result;
    if ((o.str & 0xfffffffeu) != 0) {
        if ((o.str & kHeld1) != 0) {
            sub_main_00146078();
        }
        sub_main_0012403C(o.str & 0xfffffffeu);
        o.str = 0;
    }
    u64 h3 = ret;
    return h3;
}
