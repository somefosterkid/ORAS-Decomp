#ifndef UNK_FLAGSREF1C_H
#define UNK_FLAGSREF1C_H

#include "types.h"
#include "Unk_FlagWord.h"

// The class and its fields are guesses.
struct Unk_FlagsRef1C {
    u8 unk_00[0x1c];
    Unk_FlagWord* m_1c;

    void AddFlags(u32 f);
    void RemoveFlags(u32 f);
    void SetFlag0(bool on);
};

#endif
