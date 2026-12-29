#ifndef INCLUDE_DLLBATTLEVIDEOSAVE_UPSTREAM_F_DLLBATTLEVIDEOSAVE_0000054C_CLASSES_H
#define INCLUDE_DLLBATTLEVIDEOSAVE_UPSTREAM_F_DLLBATTLEVIDEOSAVE_0000054C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattleVideoSave_0000054C.cpp; names are guesses
#include "types.h"

struct Unk_VideoButton {
    u32 id;
    u32 rest[6];
};

struct Unk_VideoSaveMenu {
    u8 pad_0[0x10];
    void* m_view;
    u8 pad_14[0x10];
    void* m_keys;
    u8 pad_28[0x4c];
    void* m_text;
    u8 m_isOpen;
    u8 pad_79[0xb];
    s32 m_cursor;
};


#endif
