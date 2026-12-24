// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC848_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC848_H

#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_sub_main_003346EC.h"


// module code.bin; vtable of 13 slots
// RTTI: ...::WaveSound
//   base ...::BasicSound at +0x0 (Unk_main_vtable_005DC398)
class Unk_main_vtable_005DC848 : public Unk_main_vtable_005DC398 {
public:
    virtual ~Unk_main_vtable_005DC848();  // slots 1,2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    u32 m_114;  // +0x114, 2 fn
    void * m_118;  // +0x118, 2 fn
    u8 m_11c;  // +0x11c, 2 fn
    u8 m_11d;  // +0x11d, 3 fn
    u8 unk_11E[0x2];
    Unk_sub_main_003346EC m_member120;  // +0x120
    u8 unk_121[0x9f];
    u8 m_1c0;  // +0x1c0, 1 fn
};

// 32-bit layout: at least 0x1c1 bytes (highest member seen); allocation sites disagree or are absent
#endif
