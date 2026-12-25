// a list of timed objects: each frame the timer of a used entry counts down, at 0 the object is released
// (code.bin 0x0039533C walks it)
#ifndef INCLUDE_MAIN_UNK_0039533C_H
#define INCLUDE_MAIN_UNK_0039533C_H

#include "types.h"

// slot 1 releases the object
class Unk_0039533C_Obj {
public:
    virtual void vf0();
    virtual void Release();
};

struct Unk_0039533C_Entry {
    Unk_0039533C_Obj *m_0;  // +0x0
    s8 m_4;                 // +0x4: frames left
    u8 m_5;                 // +0x5: in use
};

struct Unk_0039533C_Table {
    Unk_0039533C_Entry *m_0;  // +0x0
    u32 m_4;                  // +0x4: entries
};

class Unk_0039533C {
public:
    u8 unk_0[0x64];
    Unk_0039533C_Table *m_64;  // +0x64
};

#endif
