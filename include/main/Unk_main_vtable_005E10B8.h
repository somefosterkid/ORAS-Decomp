#ifndef MAIN_UNK_MAIN_VTABLE_005E10B8_H
#define MAIN_UNK_MAIN_VTABLE_005E10B8_H

#include "types.h"
#include "proto/sub_0011F074.h"
#include "proto/sub_00133218.h"
#include "main/Unk_main_vtable_005E0FD0.h"

void sub_00139DA4(void *allocation);

// A file-load request object derived from the PlayerIcon base (vtable 005E10B8). Names are guesses.
class Unk_main_vtable_005E10B8 : public Unk_main_vtable_005E0FD0 {
public:
    virtual ~Unk_main_vtable_005E10B8();
    virtual void vf7();
    virtual u32 vf8();
    virtual void vf9();
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13();
    void Finish();
    s32 m_18;
    u32 m_1c;
    s32 m_20;
    void *m_allocation;    // +0x24
    u32 m_size;            // +0x28
};

#endif
