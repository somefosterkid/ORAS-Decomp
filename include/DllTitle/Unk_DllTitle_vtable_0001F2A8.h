// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F2A8_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F2A8_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F258.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F238.h"


// module DllTitle; vtable of 11 slots
// RTTI: movie::MovieProcBase
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllTitle_vtable_0001F2A8 : public Unk_main_vtable_005D4794 {
public:
    virtual ~Unk_DllTitle_vtable_0001F2A8();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    Unk_DllTitle_ReadAllocator *m_20;  // +0x20
    Unk_DllTitle_VideoHeap *m_24;      // +0x24
    u8 unk_28[0x8];
    u32 m_30;                          // +0x30: texture context
    u8 unk_34[0x4];
    Unk_DllTitle_vtable_0001F258 m_38;  // +0x38: the movie view (its destructor is inlined)
    u8 unk_88[0x4];
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
