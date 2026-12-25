#ifndef UNK_DLLFIELD_RUNNER000B1C88_H
#define UNK_DLLFIELD_RUNNER000B1C88_H

#include "types.h"

// The objects DllField 000B1C88 runs (only the virtual slots it calls are known); names are guesses.
struct Unk_DllField_Step000B1C88 {
    virtual void v0();
    virtual void v1();
    virtual void Finish();           // +0x08
    virtual void v3();
    virtual bool Run(s32 value);     // +0x10
};

struct Unk_DllField_Lock000B1C88 {
    virtual void v0();
    virtual void v1();
    virtual void Finish();           // +0x08
    virtual void v3();
    virtual bool IsBusy();           // +0x10
};

struct Unk_DllField_Sub000B1C88 {
    u8 m_unk00[0x1c];
    s32 m_value;                         // +0x1C
    Unk_DllField_Step000B1C88 *m_step;   // +0x20

    void Run()
    {
        if (m_step != 0) {
            m_step->Run(m_value);
        }
    }
};

// the part of the runner from +0xE0 on
struct Unk_DllField_Area000B1C88 {
    u8 m_unk00[0x430];
    Unk_DllField_Lock000B1C88 *m_lock;   // +0x510 of the runner
    u8 m_unk434;
    u8 m_closed;                         // +0x515 of the runner
};

struct Unk_DllField_Runner000B1C88 {
    u8 m_unk00[0xe0];
    Unk_DllField_Area000B1C88 m_area;    // +0xE0
    u8 m_unk518[0x5cc - 0x518];
    Unk_DllField_Step000B1C88 *m_step;   // +0x5CC
    Unk_DllField_Sub000B1C88 *m_sub;     // +0x5D0
};

#endif
