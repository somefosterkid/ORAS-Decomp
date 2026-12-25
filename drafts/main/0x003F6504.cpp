//@flags: fpreg
//! 0x003F6504 sub_main_003F6504
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

struct Rgba8 {
  u32 r : 8;
  u32 g : 8;
  u32 b : 8;
  u32 a : 8;
};

struct Half2 {
  u32 lo : 16;
  u32 hi : 16;
};

struct Slot {
  Rgba8 color;
  Half2 range;
  u32 handler;
};

struct Owner {
  u8 m_pad[0x3b2c];
  u32 m_count;
  Slot m_slots[20];
};

extern "C" void sub_main_00123274(Slot *slot);
//! 0x003F6504 sub_main_003F6504
extern "C" void sub_main_003F6504(Owner *self)
{
  int kHeld0 = 0;
  u32 i = kHeld0;
  while (i < self->m_count) {
    if (self->m_slots[i].handler != kHeld0) {
      sub_main_00123274(&self->m_slots[i]);
    }
    i = i + 1;
  }
  u32 zero = kHeld0;
  self->m_count = zero;
  u32 j = kHeld0;
  do {
    Slot *s = &self->m_slots[j];
    u32 zero_t74 = zero;
    s->handler = zero_t74;
    Rgba8 c;
    c.r = -1;
    c.g = -1;
    c.b = -1;
    Half2 h;
    h.lo = -1;
    h.hi = -1;
    c.a = zero;
    j = j + 1;
    s->color = c;
    s->range = h;
  } while (j < 20);
}
