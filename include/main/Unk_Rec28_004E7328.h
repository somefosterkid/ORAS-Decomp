#ifndef INCLUDE_MAIN_UNK_REC28_004E7328_H
#define INCLUDE_MAIN_UNK_REC28_004E7328_H
#include "types.h"
struct Unk_main_Heap;
#ifdef __ARMCC_VERSION
#define UNK_VALUE_IN_REGS __value_in_regs
#else
#define UNK_VALUE_IN_REGS
#endif
// the result of the 64-bit unsigned division code.bin 0x0016FACC (the runtime library's: both values in registers)
struct Unk_UDiv64_0016FACC {
    u64 m_quot;
    u64 m_rem;
};
extern "C" UNK_VALUE_IN_REGS Unk_UDiv64_0016FACC sub_main_0016FACC(u64 n, u64 d);
// An object that holds a heap at +4 (the second argument of 0x00340E18 and the object at +0x1098 of its first).
struct Unk_HeapOwner_00340E18 {
    u32 m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *Get4() const;  // removed getter of m_4
};
// The 0x28-byte record that code.bin 0x004E7328 copies out of its object; 0x00340E18 reads the fields
struct Unk_Rec28_004E7328 {
    u32 m_0;
    // the partner Pokemon shown with an icon (0x00344B7C)
    u32 m_species : 11;
    u32 m_form : 5;
    u32 m_sex : 2;
    u32 m_4_18 : 14;
    u64 m_8_0 : 20;
    u64 m_8_20 : 20;
    u64 m_8_40 : 17;  // two numbers of up to five digits, hidden when 0 (0x00344B7C)
    u64 m_8_57 : 7;
    u64 m_10_0 : 17;
    u64 m_10_17 : 24;
    u64 m_10_41 : 17;
    u64 m_10_58 : 6;
    // six questions and the answer given to each (0x0034152C)
    u64 m_question0 : 5;
    u64 m_question1 : 5;
    u64 m_question2 : 5;
    u64 m_question3 : 5;
    u64 m_question4 : 5;
    u64 m_question5 : 5;
    u64 m_answer0 : 5;
    u64 m_answer1 : 5;
    u64 m_answer2 : 5;
    u64 m_answer3 : 5;
    u64 m_answer4 : 5;
    u64 m_answer5 : 5;
    u64 m_18_60 : 4;
    u32 m_20;
    u32 m_24;
};
#endif
