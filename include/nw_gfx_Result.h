#ifndef NW_GFX_RESULT_H
#define NW_GFX_RESULT_H

#include "types.h"

namespace nw { namespace gfx {

// the builders' result word: bit 31 set = failure (the game ORs it in and tests it as a bit)
struct Result {
    Result() : m_Code(0) {}
    explicit Result(u32 code) : m_Code(code) {}
    union {
        u32 m_Code;
        struct {
            u32 m_Description : 31;
            u32 m_IsFailure : 1;
        } m_Bits;
    };
    bool IsFailure() const { return m_Bits.m_IsFailure; }
    Result &operator|=(Result other) { m_Code |= other.m_Code; return *this; }
    void SetFailure() { m_Bits.m_IsFailure = 1; }
};

} }

#endif
