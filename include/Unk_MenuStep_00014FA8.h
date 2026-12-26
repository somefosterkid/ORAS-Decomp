// The step object several overlay screens keep (DllField 0x00014FA8 / 0x000122B8, DllPssPlaySelect 0x00000C48):
// a small state machine around one view. Names are ours; P is the screen's own parameter record.
#ifndef INCLUDE_UNK_MENUSTEP_00014FA8_H
#define INCLUDE_UNK_MENUSTEP_00014FA8_H
#include "types.h"

class Unk_MenuView_00014FA8 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void Term();   // slot 6
    virtual void v07();
    virtual void Update(); // slot 8
};

template <class P>
struct Unk_MenuStep_00014FA8 {
    u32 unk_0;
    Unk_MenuView_00014FA8 *m_View;   // +0x04
    u8 m_08[0x18];                   // +0x08: released by its own function
    P *m_Param;                      // +0x20
    u8 m_State;                      // +0x24
    u8 m_IsReady;                    // +0x25

    __forceinline void UpdateView() {
        if (m_View != 0) {
            m_View->Update();
        }
    }
    __forceinline void TermView() {
        if (m_View != 0) {
            m_View->Term();
            Unk_MenuView_00014FA8 **slot = &m_View;   // cleared through its address, as the game does
            *slot = 0;
        }
    }
};

// the object that owns a step
template <class P>
struct Unk_MenuStepOwner_00014FA8 {
    u8 unk_0[0x24];
    Unk_MenuStep_00014FA8<P> *m_Step;   // +0x24
};

struct Unk_MenuParam_00014FA8 {
    u8 unk_0[0xc];
    void *m_0C;
    u8 unk_10[0xc];
    u8 m_1C;
    u8 m_1D;
};

struct Unk_MenuParam_00000C48 {
    u8 unk_0[0xe];
    u8 m_0E;
};
#endif
