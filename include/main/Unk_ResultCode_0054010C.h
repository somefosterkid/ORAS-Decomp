// A 32-bit result code as code.bin 0x0054010C takes it: description in bits 0-9, module in bits 10-17, failure in bit 31.
#ifndef INCLUDE_MAIN_UNK_RESULTCODE_0054010C_H
#define INCLUDE_MAIN_UNK_RESULTCODE_0054010C_H

#include "types.h"

class Unk_ResultCode_0054010C {
public:
    bool IsFailure() const { return static_cast<s32>(m_value & 0x80000000) < 0; }
    s32 Module() const { return Bits(0x3FC00, 10); }
    s32 Description() const { return Bits(0x3FF, 0); }
    u32 Value() const { return m_value; }

protected:
    u32 Bits(u32 mask, s32 shift) const { return (m_value & mask) >> shift; }

    u32 m_value;
};

// The code as the tests below take it: a copy made by a constructor, so the game reads the caller's code again per test
// (0x0036B840, 0x0036BD98), while a plain Unk_ResultCode_0054010C is still passed in a register (0x0036F38C).
class Unk_ResultCopy_0054010C : public Unk_ResultCode_0054010C {
public:
    Unk_ResultCopy_0054010C(const Unk_ResultCode_0054010C &o) : Unk_ResultCode_0054010C(o) {}
    Unk_ResultCopy_0054010C(const Unk_ResultCopy_0054010C &o) : Unk_ResultCode_0054010C(o) {}
};

// Is the code one of module MODULE's descriptions FIRST..LAST?
template <s32 MODULE, s32 FIRST, s32 LAST>
struct Unk_ResultRange_0054010C {
    static bool Includes(Unk_ResultCopy_0054010C code) {
        return code.Module() == MODULE && code.Description() >= FIRST && code.Description() <= LAST;
    }
};

// Is the code one of module MODULE's?
template <s32 MODULE>
struct Unk_ResultModule_0054010C {
    static bool Includes(Unk_ResultCopy_0054010C code) { return code.Module() == MODULE; }
};

#endif
