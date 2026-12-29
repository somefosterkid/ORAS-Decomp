#ifndef UNK_RESULT_H
#define UNK_RESULT_H

#include "types.h"

// What a call to the system answers: a word whose top bit says it failed. Names guessed.
struct Unk_Result {
    u32 m_value;
    bool IsFailure() const { return (m_value & 0x80000000) != 0; }
    u32 GetTop() const { return m_value >> 31; }
    s32 Bits(u32 mask, s32 shift) const { return (m_value & mask) >> shift; }
    s32 Module() const { return Bits(0x3FC00, 10); }
    s32 Description() const { return Bits(0x3FF, 0); }
};

// The panic report of a failed result (code.bin 0x00125140): the result and the address of the
// check that failed. Name guessed.
extern "C" void sub_00125140(Unk_Result result, u32 pc);

// The address of the check itself, for that report: armcc's __current_pc(). A port build has
// no such address and reports 0 (the value is only printed, never used as a pointer).
#ifdef __ARMCC_VERSION
#define UNK_CURRENT_PC() __current_pc()
#else
#define UNK_CURRENT_PC() 0u
#endif

// The SDK's "panic if failed" check (g6t26, docs/g6/IDIOMS.md): the pc is an argument, so it is
// taken before the test, and the test is a named bool (lsrs rX, r0, #31; then beq/blne).
inline void Unk_PanicIfFailed(Unk_Result result, u32 pc) {
    bool failed = result.IsFailure();
    if (failed) sub_00125140(result, pc);
}

#endif
