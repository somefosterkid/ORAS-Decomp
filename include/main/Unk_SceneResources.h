#ifndef UNK_SCENERESOURCES_H
#define UNK_SCENERESOURCES_H
#include "types.h"
#include "main/Unk_0014D580.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"

// Names guessed; offsets and slots are the game's.
struct Unk_SceneResource {
    virtual void vf0();
    virtual void vf1();  // slot 1: release
};

struct Unk_SceneResources {
    u8 unk_00[8];
    void *m_08;
    void *m_0c;
    u8 unk_10[4];
    Unk_SceneResource *m_14;
    Unk_SceneResource *m_18;
    void *m_1c;
    s32 m_20;
    Unk_0014D580 *m_24;
    u8 unk_28[4];
    Unk_SceneResource *m_2c;
    Unk_SceneResource *m_30;
    Unk_SceneResource *m_34;
    Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual *m_38;

    void Release();
};

#endif
