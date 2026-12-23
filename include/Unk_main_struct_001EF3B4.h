#ifndef UNK_MAIN_STRUCT_001EF3B4_H
#define UNK_MAIN_STRUCT_001EF3B4_H

#include "types.h"

// Joins Korean letters to syllables while a text is typed. Names are guesses; the class has no RTTI.

// tells which characters can be shown (slot 17); the class behind it is not known
class Unk_main_struct_001EF3B4_Charset {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool Has(u16 code);
};

struct Unk_main_struct_001EF3B4 {
    Unk_main_struct_001EF3B4_Charset* m_charset;
    u16 m_before[6];   // the character in front of each step
    u16 m_typed[6];    // the letter of each step
    u16 m_count;
};

// two letters that join to a third
struct Unk_main_struct_001EF3B4_Pair {
    s8 m_first;
    s8 m_second;
    s8 m_joined;
};

extern "C" {
extern const s8 data_005F6374[30];                            // letter -> initial consonant
extern const s8 data_005F6392[30];                            // letter -> final consonant
extern const Unk_main_struct_001EF3B4_Pair data_005F63B0[7];   // vowels
extern const Unk_main_struct_001EF3B4_Pair data_005F63C5[11];  // final consonants
}

#endif
