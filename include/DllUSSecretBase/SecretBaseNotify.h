#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASENOTIFY_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASENOTIFY_H
#include "types.h"

// names guessed; offsets and the slot are the game's
struct Unk_SBNotifyMsg {
    s32 m_0;
    s32 m_4;
    s32 *m_8;
    u16 m_c;
    u8 m_e;
    u8 m_f;
};
struct Unk_SBListener {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(Unk_SBNotifyMsg *msg);
};
struct Unk_SBNotifyTarget {
    u32 m_0;
    Unk_SBListener *m_4;
};
struct Unk_SBNotifyEntry {
    u16 m_0;
    u16 m_2;
    Unk_SBNotifyTarget *m_4;
};
struct Unk_SBNotifySource {
    u8 pad_0[0x48];
    s32 m_48;
};
struct Unk_SBNotifyList {
    u32 m_0;
    Unk_SBNotifyEntry *m_4;
    u32 m_8;
    u8 pad_c[0x14 - 0xc];
    s32 m_14;
    u8 pad_18[0x20 - 0x18];
    s32 *m_20;
    Unk_SBNotifySource *m_24;
};
#endif
