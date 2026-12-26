#ifndef DLLTRAINERCASE_UNK_DLLTRAINERCASE_PLAYTIME_H
#define DLLTRAINERCASE_UNK_DLLTRAINERCASE_PLAYTIME_H

#include "types.h"
#include "Unk_Time64.h"
#include "main/Unk_main_FieldHolder.h"

// The time object the card's texts read hours, minutes and seconds from: made from a 64-bit time (code.bin:003A5E24),
// with an empty destructor of its own (code.bin:003A5E9C). Names guessed.
struct Unk_DllTrainerCase_PlayTime : Unk_Time64 {
    Unk_DllTrainerCase_PlayTime(u64 time);
    ~Unk_DllTrainerCase_PlayTime();
};

// what the screen is opened with (the second argument of 00001460); only the members read there
struct Unk_DllTrainerCase_Param {
    Unk_main_FieldWorld *m_0;
    u32 unk_4[5];
    u32 m_18;
};

#endif
