// The listener interfaces of the PMN (pokemon navi) classes and the table FM_Pmn keeps of them at +0x148
#ifndef INCLUDE_UNK_DLLFIELD_PMNLISTENERS_H
#define INCLUDE_UNK_DLLFIELD_PMNLISTENERS_H

#include "types.h"

// the three listener interfaces (RTTI names; one slot each)
struct Unk_DllField_PMN_UiListener {
    virtual void onUi();
};
struct Unk_DllField_PMN_UiRequest {
    virtual void onRequest();
};
struct Unk_DllField_TvNaviListener {
    virtual void onTvNavi();
};

extern "C" s32 sub_DllField_00000330(u32 a0, u32 a1, u32 a2);

// FM_Pmn +0x148: the navis on show (DllField:0x000B06B4 hands its address to each of them)
struct Unk_DllField_PmnListeners {
    struct Slot {
        Unk_DllField_PMN_UiListener *m_0;
        u8 m_4;
        u8 m_5;  // cleared when the navi is closed (DllField:0x000AF910)
    };
    u8 m_0;
    Slot m_4[8];  // +0x4

    __forceinline Unk_DllField_PMN_UiListener *Find(Unk_DllField_PMN_UiListener *listener) {
        for (u32 i = 0; i < 8; i++) {
            if (m_4[i].m_0 == listener) {
                return m_4[i].m_0;
            }
        }
        return 0;
    }
    __forceinline void Close(Unk_DllField_PMN_UiListener *listener) {
        for (u32 i = 0; i < 8; i++) {
            if (m_4[i].m_0 == listener) {
                m_4[i].m_5 = 0;
                return;
            }
        }
        sub_DllField_00000330(0, 0, 0);
    }
};

#endif
