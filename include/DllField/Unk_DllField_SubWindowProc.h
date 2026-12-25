#ifndef INCLUDE_UNK_DLLFIELD_SUBWINDOWPROC_H
#define INCLUDE_UNK_DLLFIELD_SUBWINDOWPROC_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00107190.h"
#include "DllField/Unk_DllField_PmnGameData.h"

// What a field sub-window process gets as its parameter (+0x1c): the members its functions read.
struct Unk_DllField_SubWindowParam {
    void *Get100() const;  // one-instruction getter armlink put in place of the bl (removed/)
    u8 unk_0[0x60];
    Unk_DllField_GameManager_000B06B4 *m_60;  // +0x60, game manager (DllField:0x0006B1C8 reads its +0x14 and +0x1c)
    u8 unk_64[0x100 - 0x64];
    void *m_100;  // +0x100, what Get100 returns (DllField:0x000D0E18 drops it)
};

// field::SubWindowProc (RTTI), base gfl::proc::BaseProcess: slots 6-8 and the byte at +0x20.
struct Unk_DllField_SubWindowProc : Unk_DllField_vtable_00107190 {
    virtual void vf6() = 0;  // slot 6
    virtual void vf7() = 0;  // slot 7
    virtual void vf8() = 0;  // slot 8
    Unk_DllField_SubWindowParam *Param() const { return reinterpret_cast<Unk_DllField_SubWindowParam *>(m_value1C); }
    u8 m_20;  // +0x20
};

#endif
