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

class Unk_main_flow_001E3D2C_A3;
class Unk_main_vtable_005E1930;

class Unk_main_vtable_005E0194 {
public:
    void Attach(const Unk_main_vtable_005E0194_Src* src);

    void vf12(const nn::nex::qResult *res, u32 arg);

    u32 m_0;  // +0x0, classgrow: game access sites
    u8 unk_4[0xc];
    Unk_main_vtable_005E1930 *m_10;  // fieldinfer: +0x10, 2 fn (asm)
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u32 m_18;  // fieldinfer: +0x18, 2 fn (asm)
    u8 unk_1C[0x1c];
    u32 m_38;  // fieldinfer: +0x38, 1 fn (asm)
    u8 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    u8 m_3d;  // fieldinfer: +0x3d, 1 fn (asm)
    u8 m_3e;  // fieldinfer: +0x3e, 1 fn (asm)
    u8 m_3f;  // fieldinfer: +0x3f, 1 fn (asm)
    u8 unk_40[0x28];
    u32 m_68;  // fieldinfer: +0x68, 1 fn (asm)
    u8 unk_6C[0x14];
    u32 m_80;  // fieldinfer: +0x80, 1 fn (asm)
    u8 unk_84[0x5];
    u8 m_89;
    u8 m_8a;
    u8 unk_8B[0x3];
    u8 m_8e;  // +0x8e, classgrow: game access sites
    u8 m_8f;  // +0x8f, classgrow: game access sites
    u8 unk_90[0x1];
    u8 m_91;
    u8 m_92;
    u8 unk_93[0x5];
    Unk_main_flow_001E3D2C_A3 *m_98;  // fieldinfer: +0x98, 1 fn (asm)
    Unk_main_vtable_005E0194_Sub m_9c;
};

#endif
