#ifndef UNK_MAIN_VTABLE_005E1028_H
#define UNK_MAIN_VTABLE_005E1028_H

#include "types.h"
#include "proto/sub_0011F074.h"
#include "proto/sub_00133218.h"
#include "proto/sub_00139DA4.h"
#include "main/Unk_main_vtable_005E0FD0.h"

// A file-load request object derived from the PlayerIcon base (vtable 005E0FD0), laid out like the one of
// vtable 005E10B8. Slot 9 (the base's "resets the fields") first waits for the load and frees it. Names are guesses.
class Unk_main_vtable_005E1028 : public Unk_main_vtable_005E0FD0 {
public:
    virtual void vf9();    // slot 9
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13();   // load finished
    virtual void vf14();
    virtual void vf15(u32 a1);
    virtual void vf7();    // slot 7
    void Finish();
    s32 m_18;
    u32 m_1c;
    s32 m_20;
    void *m_allocation;    // +0x24
    u32 m_size;            // +0x28
};

#endif
