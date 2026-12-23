#ifndef UNK_DLLTRAINERCASE_SEQ20F4_H
#define UNK_DLLTRAINERCASE_SEQ20F4_H
#include "types.h"

// object shown by the holder; only the used slots and fields
class Unk_DllTrainerCase_Child20F4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 m_unk4[0xc - 4];
    void *m_c;
};

struct Unk_DllTrainerCase_Holder20F4 {
    u8 m_unk0[0x5c];
    void *m_5c;
    u8 m_unk60[0x80 - 0x60];
    void *m_80;
    void *m_84;
    Unk_DllTrainerCase_Child20F4 *m_88;

    void SetChild(Unk_DllTrainerCase_Child20F4 *child) {
        if (m_88) {
            m_88->vf10();
        }
        m_88 = child;
        if (child) {
            child->m_c = m_80;
            m_88->vf9();
        }
    }
};

struct Unk_DllTrainerCase_Seq20F4 {
    u8 m_unk0[0x11];
    s8 m_11;
    u8 m_unk12[0x14 - 0x12];
    Unk_DllTrainerCase_Holder20F4 *m_14;
    Unk_DllTrainerCase_Child20F4 *m_18;
    Unk_DllTrainerCase_Child20F4 *m_1c;
};

#endif
