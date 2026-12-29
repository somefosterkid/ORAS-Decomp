#ifndef INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_00001F2C_H
#define INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_00001F2C_H

// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_00001F2C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllHologramMail_00001F2C__DllHologramMail_0x00001F2C.cpp
#include "types.h"

// The hologram mail's screens. app::hologrammail::NetworkProc and HologramView are the game's names; every other
// name is a guess: only the offsets, the types and the calls are the game's.

struct Unk_MailPane;

struct Unk_DllHologramMail_MailEvent {
    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_DllHologramMail_MailTop {
    u8 pad_0[0x5C];
    void* unk_5C;
};

struct Unk_DllHologramMail_MailScreen {
    u8 pad_0[0x58];
    void* unk_58;
    u8 pad_5C[0x18];
    u32 m_step;
    u8 pad_78[0xC];
    Unk_DllHologramMail_MailEvent* unk_84;
    u8 pad_88[0x4];
    Unk_DllHologramMail_MailTop* unk_8C;
};

struct Unk_DllHologramMail_MailParent {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllHologramMail_NetworkProc {
    u32 unk_0;
    u32 m_step;
    u8 pad_8[0x14];
    Unk_DllHologramMail_MailParent* unk_1C;
    Unk_DllHologramMail_MailScreen* m_screen;
    void* unk_24;
    u8 pad_28[0x8];
    u32 unk_30;
    void* m_heap;
};

struct Unk_DllHologramMail_MailItem {
    u8 pad_0[0x8];
    u8 m_id;
};

struct Unk_DllHologramMail_MailItems {
    Unk_DllHologramMail_MailItem* Find(u32 id) const {
        for (u32 i = 0; i < m_count; i++) {
            if (m_items[i]->m_id == id) {
                return m_items[i];
            }
        }
        return 0;
    }

    u8 pad_0[0xC];
    Unk_DllHologramMail_MailItem* m_items[4];
    u32 m_count;
};

struct Unk_DllHologramMail_MailHeaps {
    u32 unk_0;
    void* m_heap;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_DllHologramMail_MailBuffer {
    u8* m_data;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllHologramMail_MailGame {
    u8 pad_0[0x1C];
    Unk_DllHologramMail_MailBuffer* unk_1C;
};

struct Unk_DllHologramMail_MailSize {
    u8 pad_0[0xA4];
    f32 unk_A4;
    f32 unk_A8;
};

class Unk_DllHologramMail_MailCamera {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Show(bool on);
};

class Unk_DllHologramMail_HologramView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(Unk_DllHologramMail_MailHeaps* heaps, Unk_DllHologramMail_MailGame* game);

    u8 pad_4[0x54];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x18];
    Unk_DllHologramMail_MailHeaps* m_heaps;
    u32 unk_7C;
    Unk_DllHologramMail_MailGame* m_game;
    void* unk_84;
    u32 unk_88;
    Unk_DllHologramMail_MailItems* m_items;
    Unk_DllHologramMail_MailCamera* m_camera;
    u32 unk_94;
    u32 m_step;
    u8 pad_9C[0x10];
    void* unk_AC[2];
    u8 pad_B4[0x9];
    bool unk_BD;
    void* unk_C0;
};

// which layouts and panes the view is made of
struct Unk_DllHologramMail_MailTables {
    u32 unk_0[5];
    u32 unk_14[4];
};

#endif
