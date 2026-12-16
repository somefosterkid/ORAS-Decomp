#ifndef DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EDA4_H
#define DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EDA4_H

#include "types.h"

// The class and its names are guesses: only the offsets are the game's.
// A mail screen. Slots 0,1,3,4,11 are the code.bin base's (destructors / empty hooks); the module
// supplies slots 2,5,6,8,9,10,12..23.

// one page of the mail: +8 holds the id the screen looks pages up by
struct Unk_DllHologramMail_Page {
    u8 unk_00[8];
    u8 m_id;
};

// the page set at +0x8C: up to four page pointers and their count
struct Unk_DllHologramMail_PageSet {
    u8 unk_00[8];
    void* m_08;
    Unk_DllHologramMail_Page* m_pages[4];   // +0x0C
    u32 m_count;                            // +0x1C
    u8 unk_20[4];
    struct Unk_DllHologramMail_Gfx* m_gfx;  // +0x24
};

// graphics context: +8 and +0x38 are the two handles handed to the page builder
struct Unk_DllHologramMail_Gfx {
    u8 unk_00[8];
    void* m_08;
    u8 unk_0C[0x38 - 0x0C];
    void* m_38;
};

// the manager at +0x88 (slots 2,3,4,6 are called by the screen) and the layout at +0x90 (slots 2,5)
struct Unk_DllHologramMail_Manager {
    virtual ~Unk_DllHologramMail_Manager();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5();
};

struct Unk_DllHologramMail_Layout {
    virtual ~Unk_DllHologramMail_Layout();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void* a, int b);
};

struct Unk_DllHologramMail_Owned {
    virtual ~Unk_DllHologramMail_Owned();
};

class Unk_DllHologramMail_vtable_0000EDA4 {
public:
    virtual ~Unk_DllHologramMail_vtable_0000EDA4();
    virtual void vf1();
    virtual void vf2(int a);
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
    virtual void vf25();  // slot 25 (typeinfer: vtable of 26 slots in the binary)

    u8 unk_04[0x58 - 0x04];
    void* m_58;                               // +0x58
    void* m_5c;                               // +0x5C
    u8 unk_60[0x84 - 0x60];
    Unk_DllHologramMail_Gfx* m_gfx;           // +0x84
    Unk_DllHologramMail_Manager* m_manager;   // +0x88
    Unk_DllHologramMail_PageSet* m_pages;     // +0x8C
    Unk_DllHologramMail_Layout* m_layout;     // +0x90
    u32 m_frame;                              // +0x94 counter wrapped to 0
    s32 m_mode;                               // +0x98: 0 or 1 select how the pages are shown
    u8 unk_9C[4];
    void* m_a0;                               // +0xA0 handle given to a stop call
    Unk_DllHologramMail_Owned* m_a4;          // +0xA4 object released when m_a8 and the manager is idle
    bool m_a8;
    u8 m_a9;
    u8 unk_AA[2];
    void* m_ac;                               // +0xAC..+0xB8: handles the setup slot passes on
    void* m_b0;
    void* m_b4;
    void* m_b8;
    bool m_bc;
    u8 m_bd;
    u8 unk_BE[2];
    void* m_c0;                               // +0xC0
    u8 unk_C4[0x38];  // RTTI: the next base of the derived classes starts at +0xfc
};

#endif
