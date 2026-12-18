#ifndef DLLBATTLEVIDEOPLAYER_BUFFERED_H
#define DLLBATTLEVIDEOPLAYER_BUFFERED_H

#include "types.h"
#include "Unk_main_RootObject.h"

void f_DllBattleVideoPlayer_00000180(void* p);
#include "proto/f_DllBattleVideoPlayer_00000188.h"

// a buffer that owns its allocation
struct Unk_DllBattleVideoPlayer_Buffer {
    ~Unk_DllBattleVideoPlayer_Buffer() { f_DllBattleVideoPlayer_00000180(m_data); }
    void* m_data;
};

// A class with its own operator delete (the game's allocator, not _ZdlPv).
struct Unk_DllBattleVideoPlayer_vtable_0000FDF8 : public Unk_main_RootObject {
    Unk_DllBattleVideoPlayer_vtable_0000FDF8();
    virtual ~Unk_DllBattleVideoPlayer_vtable_0000FDF8() {}
    static void operator delete(void* p) { f_DllBattleVideoPlayer_00000188(p); }
    u32 m_value4;
    Unk_DllBattleVideoPlayer_Buffer m_buffer;
};

#endif
