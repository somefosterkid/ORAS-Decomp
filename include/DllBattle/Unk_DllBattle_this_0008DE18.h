#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_THIS_0008DE18_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_THIS_0008DE18_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_0037858C.h"

// What DllBattle 0x8DE18 asks (code.bin 0x003C4E88) for; only the pointer is passed through.
class Unk_DllBattle_Query_0008DE18;

// The object DllBattle 0x8DE18 swaps the camera of; names are guesses from the role.
class Unk_DllBattle_this_0008DE18 {
public:
    u8 pad_0[0x20];
    Unk_main_Heap *m_20;
    u8 pad_24[0x6c - 0x24];
    void *m_6c;                      // handed to the camera's set-up
    u8 pad_70[0x1fc - 0x70];
    Unk_main_0037858C *m_1fc;      // the camera to fall back to
    u8 pad_200[0x204 - 0x200];
    Unk_main_0037858C *m_204;      // the current camera
};

#endif
