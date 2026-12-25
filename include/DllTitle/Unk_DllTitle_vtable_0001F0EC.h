#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F0EC_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F0EC_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_Os.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F100.h"

// module DllTitle; vtable of 3 slots
// RTTI: ...::AacAudioPresentation
//   base ...::PcmAudioPresentation at +0x0 (Unk_DllTitle_vtable_0001F100)
class Unk_DllTitle_vtable_0001F0EC : public Unk_DllTitle_vtable_0001F100 {
public:
    Unk_DllTitle_vtable_0001F0EC() {
        m_74 = 0;
        m_78 = 0;
        for (s32 i = 0; i < 16; i++) {
            m_28[i] = 0;
        }
        m_7c = 1;
    }
    virtual bool vf0(Unk_DllTitle_vtable_0001F100_Poly* heap, Unk_DllTitle_FileInfo* info, u32 count, u32 mode);  // open
    virtual void vf1();  // close
    virtual bool vf2(const void* src, u32 size);  // write
    void *m_28[16];  // +0x28: memory blocks
    u32 m_68;      // +0x68
    u32 m_6c;      // +0x6c
    u32 m_70;      // +0x70
    void *m_74;    // +0x74: memory block
    void *m_78;    // +0x78: memory block
    u8 m_7c;       // +0x7c: the thread is to stop
    Unk_DllTitle_CriticalSection m_lock;  // +0x80
    Unk_DllTitle_Thread m_thread;         // +0x8c
};

#endif
