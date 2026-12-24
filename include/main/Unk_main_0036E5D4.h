#ifndef MAIN_UNK_MAIN_0036E5D4_H
#define MAIN_UNK_MAIN_0036E5D4_H
#include "types.h"
#include "Unk_StepTask.h"
#include "Unk_main_0039DE78.h"
struct Unk_main_Heap;
// Names unknown; offsets are the game's.
struct Unk_main_0039DAACArc {
    u8 m_unk0[8];
    u8 m_8[0x30 - 8];
    s32 m_30;
    u8 m_unk34[0x44 - 0x34];
    s32 m_44;
    u8 m_unk48[4];
    s32 m_4c;
    u8 m_unk50[4];
    u8 m_54[4];
};
// loads one file of an archive, then finishes the step
struct Unk_main_0036E5D4Task : public Unk_StepChild {
    void **m_28;
    u32 *m_2c;
    Unk_main_0039DAACArc *m_30;
    Unk_main_0039DAACFile *m_34;
    u8 m_38;
    u8 m_unk39[3];
    Unk_main_Heap *m_3c;
    Unk_main_Heap *m_40;
    Unk_main_Heap *m_44;
    s32 m_48;
};
#endif
