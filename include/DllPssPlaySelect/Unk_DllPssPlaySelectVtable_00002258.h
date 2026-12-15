#ifndef DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_00002258_H
#define DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_00002258_H

#include "types.h"

// Typed by g6w179 from the first slots; only the offsets are the game's, names are guesses.
struct Unk_DllPssPlaySelect_Cursor {
    u8 m_pad[0xe];
    u8 m_mode;            // 0xe
};

class Unk_DllPssPlaySelectVtable_00002258 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void SetMode(u8 mode);
    void *m_04;
    u8 m_pad08[0x18];
    Unk_DllPssPlaySelect_Cursor *m_cursor;  // 0x20
    u8 m_pad24;
    u8 m_dirty;           // 0x25
};

#endif
