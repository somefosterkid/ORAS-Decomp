// A result code whose top bit marks failure, kept as one object (code.bin 0x002F03E0). Names are ours.
#ifndef NW_GFX_RESULTBITS_H
#define NW_GFX_RESULTBITS_H
#include "types.h"
namespace nw { namespace gfx {

struct EvaluatorResult {
    EvaluatorResult() : code(0) { }
    void SetFailure() { code |= 0x80000000; }
    // the masked word compared signed: armcc keeps the game's ands + bmi (a local for the word gives lsrs + bne)
    bool IsFailure() const { return static_cast<s32>(code & 0x80000000) < 0; }
    EvaluatorResult &operator|=(EvaluatorResult other) { code |= other.code; return *this; }
    s32 code;
};

} }
#endif
