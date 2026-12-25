#ifndef DLLBATTLE_BTLPAIR_H
#define DLLBATTLE_BTLPAIR_H
#include "types.h"
// a place on the screen: two floats (the gauge at Sub190 +0x288 reads its second word as f32)
struct BtlPair {
    BtlPair();  // DllBattle:000D7258 (empty)
    BtlPair(f32 x, f32 y) : m_0(x), m_4(y) {}
    f32 m_0;
    f32 m_4;
};
#endif
