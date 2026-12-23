#ifndef INCLUDE_MAIN_UNK_SUB_004D0AC8_H
#define INCLUDE_MAIN_UNK_SUB_004D0AC8_H
#include "types.h"
// Guessed classes: only the slot and field offsets are the game's.
struct Unk_sub_004D0AC8_Filter {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual int Unk_08(u16 id);
};
struct Unk_sub_004D0AC8_Entry {
    u8 m_method;
    u16 m_param;
    u16 m_result;
};
#endif
