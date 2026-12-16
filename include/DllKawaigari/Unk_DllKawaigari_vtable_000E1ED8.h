#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_VTABLE_000E1ED8_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_VTABLE_000E1ED8_H

#include "types.h"

// Names are guesses: only the offsets are the game's.
struct Unk_DllKawaigari_Base {
    Unk_DllKawaigari_Base();
    virtual ~Unk_DllKawaigari_Base();
    u8 m_unk04[0x50];
};

struct Unk_DllKawaigari_LenBuf {
    u8* m_buf;
    u32 m_len;
    ~Unk_DllKawaigari_LenBuf() { Free(); }
    void Free() {
        delete[] m_buf;
        m_buf = 0;
        m_len = 0;
    }
};

struct Unk_DllKawaigari_FlagBuf {
    ~Unk_DllKawaigari_FlagBuf() { Free(); }
    u8* m_buf;
    u8 m_flag;
    void Free() {
        delete[] m_buf;
        m_buf = 0;
        m_flag = 0;
    }
};

struct Unk_DllKawaigari_MidBuf {
    ~Unk_DllKawaigari_MidBuf() { Free(); }
    u32 m_unk00;
    u8* m_buf;
    u8 m_unk08[0x10];
    u8 m_flag;
    void Free() {
        delete[] m_buf;
        m_buf = 0;
        m_flag = 0;
    }
};

struct Unk_DllKawaigari_vtable_000E1ED8 : Unk_DllKawaigari_Base {
    virtual ~Unk_DllKawaigari_vtable_000E1ED8();
    virtual void vf2(u32 a1);  // slot 2 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf4(u32 a1);  // slot 4 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7(u32 a1);  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    Unk_DllKawaigari_LenBuf m_a;   // 0x54
    Unk_DllKawaigari_MidBuf m_b;   // 0x5c
    Unk_DllKawaigari_FlagBuf m_c;  // 0x78
    u8 unk_80[0x13c];  // typeinfer: highest offset the code touches
};

#endif
