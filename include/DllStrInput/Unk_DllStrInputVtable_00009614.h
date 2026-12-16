#ifndef DLLSTRINPUT_UNK_DLLSTRINPUTVTABLE_00009614_H
#define DLLSTRINPUT_UNK_DLLSTRINPUTVTABLE_00009614_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

void sub_0014EA9C(u32 a, u32 b, u32 c);

// the state record at +0x64: its field +0x1c is the mode
struct Unk_DllStrInput_State {
    u8 m_00[0x1c];
    s32 m_1c;
};

struct Unk_DllStrInput_Source {
    u32 m_00;
    s32 m_04;
};

// The class and its fields are guesses: only the offsets are the game's.
class Unk_DllStrInputVtable_00009614 {
public:
    virtual ~Unk_DllStrInputVtable_00009614();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 3 slots in the binary)
    void SetMode(s32 mode);

    Unk_DllStrInput_Source *m_04;
    u8 m_08[0x5c];
    Unk_DllStrInput_State *m_64;
    Unk_main_vtable_005DD490 m_68;
};

#endif
