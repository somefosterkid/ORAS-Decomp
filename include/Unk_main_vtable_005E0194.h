#ifndef UNK_MAIN_VTABLE_005E0194_H
#define UNK_MAIN_VTABLE_005E0194_H

#include "types.h"
#include "Unk_NexReply.h"

// Names are guesses; offsets are the game's.
struct Unk_main_vtable_005E0194_Holder {
    u8* m_ptr;
};

struct Unk_main_vtable_005E0194_Src {
    u8 unk_0[0x10];
    Unk_main_vtable_005E0194_Holder* m_10;
    u32 m_14;
};

struct Unk_main_vtable_005E0194_Sub {
    u32 m_0;
    u8 unk_4[0xb0];
    u8* m_b4;
};

class Unk_main_vtable_005E0194 {
public:
    void Attach(const Unk_main_vtable_005E0194_Src* src);

    void vf12(const nn::nex::qResult *res, u32 arg);

    u32 m_0;  // +0x0, classgrow: game access sites
    u8 unk_4[0x85];
    u8 m_89;
    u8 m_8a;
    u8 unk_8B[0x3];
    u8 m_8e;  // +0x8e, classgrow: game access sites
    u8 m_8f;  // +0x8f, classgrow: game access sites
    u8 unk_90[0x1];
    u8 m_91;
    u8 m_92;
    u8 unk_93[9];
    Unk_main_vtable_005E0194_Sub m_9c;
};

#endif
