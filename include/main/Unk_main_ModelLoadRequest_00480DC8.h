#ifndef INCLUDE_MAIN_UNK_MAIN_MODELLOADREQUEST_00480DC8_H
#define INCLUDE_MAIN_UNK_MAIN_MODELLOADREQUEST_00480DC8_H

#include "types.h"

struct Unk_main_004C9300;

// The request sub_main_00480DC8 builds on its stack for slot 46 of the model (0xB8). Names are guesses.
struct Unk_main_ModelLoadRequest_00480DC8 {
    bool m_0;
    void *m_4;
    Unk_main_004C9300 *m_8;
    void *m_c;
    void *m_10;

    Unk_main_ModelLoadRequest_00480DC8() {}
    Unk_main_ModelLoadRequest_00480DC8(Unk_main_004C9300 *set) : m_0(false), m_4(0), m_c(0), m_10(0) { m_8 = set; }
};

#endif
