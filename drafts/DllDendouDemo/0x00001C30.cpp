//@flags: fpregO2
//! DllDendouDemo:0x00001C30 sub_DllDendouDemo_00001C30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllDendouDemo_00000228(int, int, int);

union DemoW0 {
  u32 raw;
  struct { u32 id : 16; u32 b2 : 8; u32 b3 : 8; } f;
};

union DemoW1 {
  u32 raw;
  struct { u32 b0 : 8; u32 b1 : 8; u32 hi : 16; } f;
};

struct DemoRec {
  DemoW0 w0;
  DemoW1 w1;
  u32 w2;
};

struct DemoObj {
  u8 pad0[0x18];
  DemoRec a;
  int p24;
  u8 b28, b29, b2a, b2b;
  u8 pad1[0x4c - 0x2c];
  DemoRec b;
  int p58;
  u8 b5c, b5d, b5e, b5f;
};

struct DemoOwner {
  u8 pad[0x10];
  DemoObj *obj;
};

static inline void TwinHeld(DemoObj * o, int kHeld)
{
    sub_DllDendouDemo_00000228(o->p24, kHeld, 1);
}

static inline void TwinHeld(DemoW0 w0, int kHeld)
{
  w0.f.b3 = kHeld;
}

extern "C" void sub_DllDendouDemo_00001C30(DemoOwner *param_1, uint param_2, uint param_3) {
    DemoW0 w0;
    DemoW1 w1;
    DemoObj *o;
    s32 kept = 0;
    w0.raw = 0x253;
    w0.f.b2 = param_3 >> 16;
    w1.raw = param_2;
    DemoOwner * param_1_in = param_1;
    w0.f.b2 = 0;
    TwinHeld(w0, 0);
    w1.f.b0 = 0;
    o = param_1_in->obj;
    w1.f.b1 = 0;
    o->a.w0 = w0;
    o->a.w1 = w1;
    o->a.w2 = 0;
    o->b29 = 0;
    o->b2b = 1;
    o = param_1_in->obj;
    if (o->p24 != 0) {
        TwinHeld(o, 0);
    }
    o->b28 = 0;
    w0.raw = (w0.raw & 0xff0000) | 0xf9;
    w0.f.b3 = 2;
    o = param_1_in->obj;
    o->b.w0 = w0;
    o->b.w1 = w1;
    o->b.w2 = 0;
    o->b5d = 0;
    o->b5f = 1;
    o = param_1_in->obj;
    if (o->p58 != 0) {
        sub_DllDendouDemo_00000228(o->p58, kept, 1);
    }
    o->b5c = 0;
}
