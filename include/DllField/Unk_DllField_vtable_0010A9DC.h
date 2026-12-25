// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A9DC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A9DC_H

#include "types.h"
#include "DllField/Unk_DllField_PmnListeners.h"

// FM_Pmn +0x148: the navis on show (DllField:0x000B06B4 hands its address to each of them)
// module DllField; vtable of 2 slots
// RTTI: ...::PMN_Ui
class Unk_DllField_vtable_0010A9DC {
public:
    struct Slot {
        Unk_DllField_PMN_UiListener *m_0;
        u8 m_4;
        u8 m_5;  // cleared when the navi is closed (DllField:0x000AF910)
    };
    __forceinline Unk_DllField_vtable_0010A9DC() {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Slot m_4[8];  // +0x4
    Slot *m_44[8];  // +0x44 (DllField:0x0006C158)
    Slot *m_64;  // +0x64, the active one

    __forceinline Unk_DllField_PMN_UiListener *Find(Unk_DllField_PMN_UiListener *listener) {
        for (u32 i = 0; i < 8; i++) {
            if (m_4[i].m_0 == listener) {
                return m_4[i].m_0;
            }
        }
        return 0;
    }
    void Close(Unk_DllField_PMN_UiListener *listener);  // inline body: Unk_DllField_PmnListenersClose.h
};

#endif
