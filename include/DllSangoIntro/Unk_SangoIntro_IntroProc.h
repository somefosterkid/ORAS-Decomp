#ifndef INCLUDE_DLLSANGOINTRO_UNK_SANGOINTRO_INTROPROC_H
#define INCLUDE_DLLSANGOINTRO_UNK_SANGOINTRO_INTROPROC_H

#include "types.h"
#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllSangoIntro/Unk_SangoIntro_ProcHeap.h"
#include "DllSangoIntro/Unk_SangoIntro_ProcMember74.h"

class Unk_SangoIntro_IntroProc : public Unk_main_vtable_005D4794 {
public:
    Unk_SangoIntro_IntroProc();
    virtual ~Unk_SangoIntro_IntroProc();
    void *m_20;
    u32 m_24;
    u32 m_28;
    void *m_2c;
    Unk_SangoIntro_ProcHeap m_30;
    u32 m_48;
    void *m_4c;
    u32 m_50;
    u32 m_54;
    void *m_58;
    u32 m_5c;
    u32 m_60;
    u32 m_64;
    s32 m_68;
    u32 m_6c;
    void *m_70;
    Unk_SangoIntro_ProcMember74 m_74;
    void *m_78;
    void *m_7c;
    void *m_80;
    void *m_84;
    void *m_88;
    void *m_8c;
    void *m_90;
    void *m_94;
    u32 m_98;
    u32 m_9c;
    u32 m_a0;
    u32 m_a4;
    u8 m_a8;
    u32 m_ac;
    u32 m_b0;
    u8 m_b4;
    u8 m_b5;
    u32 m_b8;
};

#endif
