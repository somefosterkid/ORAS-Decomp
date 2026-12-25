#pragma once
#include "types.h"

// The .constdata block of the file that holds DllField:000124D0; the names are guesses.
// The first 0x1C bytes belong to its neighbours, the 8x4 byte table is this function's.
struct Unk_DllField_IdPairs {
    s32 m_id[4][2];
};

struct Unk_DllField_000FCF74_Data {
    s32 m_0[7];
    Unk_DllField_IdPairs m_1C;
};

extern "C" const Unk_DllField_000FCF74_Data data_DllField_000FCF74;
