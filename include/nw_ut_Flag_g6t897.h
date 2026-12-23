// nw::ut flag helpers (g6t897). The game's single-bit tests compile to mov rX,#mask; bics rX,rX,value, which only the
// const-reference form below reproduces (by-value forms and plain (value & mask) tests fold to tst).
#ifndef NW_UT_FLAG_G6T897_H
#define NW_UT_FLAG_G6T897_H
#include "types.h"

namespace nw { namespace ut {

// true when every bit of flag is set in value
template <typename T> inline bool CheckFlag(const T &value, const T &flag) { return (value & flag) == flag; }

// bit mask of value shifted down to bit 0 (name guessed); the game's and rX,#mask; lsrs rX,rX,#shift tests: plain
// ((value & mask) >> shift) tests fold to tst, the const-reference form keeps the and/lsrs pair
template <typename T> inline bool IsFlagBitOn(const T &value, const T &mask, const T &shift) {
    return (value & mask) >> shift;
}

// the len bits of value from bit pos on; the const-reference form keeps lsl/lsr apart from the compare behind it
template <typename T> inline T GetBits(const T &value, const int &pos, const int &len) {
    return (value >> pos) & ((1 << len) - 1);
}

// a value with a field cleared and the new field shifted into place, put together
template <typename T> inline T MaskOr(const T &rest, const T &bits) { return rest | bits; }

}}

#endif
