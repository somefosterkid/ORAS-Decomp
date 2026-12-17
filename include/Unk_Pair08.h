#ifndef UNK_PAIR08_H
#define UNK_PAIR08_H

#include "types.h"
#include "Unk_U32Pair.h"

// The class and its fields are guesses (offsets from 0x002E2300, 0x002E22B4 and the setters of 0x003A5A90).
struct Unk_Pair08 {
    Unk_U32Pair m_0;        // set by sub_002E22F4 (pair copy)
    Unk_U32Pair m_8;
    u8 unk_10;
    u8 m_11;
    u8 unk_12[2];
    u32 m_14;
    u32 m_18;
    u8 unk_1c;
    u8 m_1d;
    u8 m_1e;
    u8 m_1f;
    s32 m_20[100];          // 0x002E2300 fills them with -1
    u8 m_1b0;
    u8 unk_1b1[4];
    u8 m_1b5;
    u16 m_1b6[0x80];        // UTF-16 name, 0x002E22B4 copies up to 0x7f units

    void SetPair(const Unk_U32Pair* p);
    // one-instruction setters armlink inlined at every call and dropped (bodies: src/main/removed/Pair08Setters.cpp)
    void SetM11(u8 v);
    void SetM14(u32 v);
    void SetM18(u32 v);
    void SetM1d(u8 v);
    void SetM1e(u8 v);
    void SetM1f(u8 v);
    void SetM1b5(u8 v);
};

// pair copy (src/main/unsorted/PairCopies.cpp)
void sub_002E22F4(Unk_U32Pair* dst, const Unk_U32Pair* src);
// 0x002E2300: fills m_20[] with -1 and clears m_1b0
extern "C" void sub_main_002E2300(Unk_Pair08* p);
// 0x002E22B4: copies a UTF-16 name (up to 0x7f units) into m_1b6
extern "C" void sub_main_002E22B4(Unk_Pair08* p, const wchar_t* name);

#endif
