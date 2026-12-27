#ifndef UNK_MAIN_VTABLE_005E1028_H
#define UNK_MAIN_VTABLE_005E1028_H

#include "types.h"
#include "proto/sub_0011F074.h"
#include "proto/sub_00133218.h"
#include "proto/sub_00139DA4.h"
#include "main/Unk_main_vtable_005E0FD0.h"

// A file-load request object derived from the PlayerIcon base (vtable 005E0FD0), laid out like the one of
// vtable 005E10B8. Slot 9 (the base's "resets the fields") first waits for the load and frees it. Names are guesses.
struct Unk_47CF00_Set;
class Unk_47CF00_Heap;

class Unk_main_vtable_005E1028 : public Unk_main_vtable_005E0FD0 {
public:
    Unk_main_vtable_005E1028() : m_18(-1), m_1c(0), m_20(-1), m_allocation(0), m_size(0) {}
    virtual void vf9();    // slot 9
    //softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
    virtual __softfp void vf11(Unk_47CF00_Set *set, s32 idx, Unk_47CF00_Heap *heap, void *a, void *work, void *b, u32 id);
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
