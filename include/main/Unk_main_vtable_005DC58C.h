// the sound archive class with vtable 005DC58C (destructor 0x00330AA0), derived from nw::snd::SoundArchive
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC58C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC58C_H

#include "Unk_main_vtable_005DC1FC.h"
#include "nn/os/CriticalSection.h"
#include "main/sub_main_00146078.h"
#include "main/sub_main_0032AF70.h"
#include "main/sub_main_0033147C.h"
#include "proto/sub_main_0012403C.h"

// a tagged word (bit 0 = owned flag) released on destruction
struct Unk_main_TaggedRef_0012403C {
    u32 m_ref;

    void Release() {
        u32 v = m_ref;
        if (v & ~1u) {
            if (v & 1) {
                sub_main_00146078();
            }
            sub_main_0012403C(m_ref & ~1u);
            m_ref = 0;
        }
    }
    ~Unk_main_TaggedRef_0012403C() { Release(); }
};

class Unk_main_vtable_005DC58C : public Unk_main_vtable_005DC1FC {
public:
    virtual ~Unk_main_vtable_005DC58C();  // slots 0,1
    virtual void vf2(u32 a1);             // slot 2: own override (the base's is pure)
    virtual void vf3();                   // slot 3: own override
    virtual void vf4();                   // slot 4: own override
    virtual void vf5();                   // slot 5: own override

    u32 m_11c;                           // +0x11c
    Unk_main_TaggedRef_0012403C m_120;   // +0x120
    u8 pad_124[0x18];
    u8 m_13c;                            // +0x13c: finalized by sub_main_0033147C
    u8 pad_13d[0x43];
    s32 m_180;                           // +0x180
    nn::os::CriticalSection m_184;       // +0x184
    bool m_190;                          // +0x190: open

    void Close() {
        if (m_190) {
            m_120.Release();
            sub_main_0033147C(&m_13c);
            m_190 = false;
        }
        sub_main_0032AF70(this);
    }
};

#endif
