// nw::ut flag helpers (g6t897). The game's single-bit tests compile to mov rX,#mask; bics rX,rX,value, which only the
// const-reference form below reproduces (by-value forms and plain (value & mask) tests fold to tst).
#ifndef NW_UT_FLAG_G6T897_H
#define NW_UT_FLAG_G6T897_H
#include "types.h"

namespace nw { namespace ut {

// true when every bit of flag is set in value
template <typename T> inline bool CheckFlag(const T &value, const T &flag) { return (value & flag) == flag; }

}}

#endif
