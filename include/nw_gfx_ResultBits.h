// A result code whose top bit marks failure, kept as one object (code.bin 0x002F03E0). Names are ours.
#ifndef NW_GFX_RESULTBITS_H
#define NW_GFX_RESULTBITS_H
#include "types.h"
namespace nw { namespace gfx {

struct EvaluatorResult {
    EvaluatorResult() : code(0) { }
    void SetFailure() { code |= 0x80000000; }
    bool IsFailure() const { s32 e = code & 0x80000000; return e < 0; }
    s32 code;
};

} }
#endif
