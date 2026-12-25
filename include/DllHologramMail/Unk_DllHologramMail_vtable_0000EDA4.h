#ifndef DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EDA4_H
#define DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EDA4_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_hologrammail_ScriptCommand.h"
#include "DllHologramMail/HologramViewCalls.h"

// The class and its names are guesses: only the offsets are the game's.
// A mail screen (RTTI: app::hologrammail::HologramView). Slots 12..19 override ScriptCommand slots 0..7.

struct Unk_DllSangoZukan_29CF4_Model;
struct Unk_DllSangoZukan_29CF4_Source;

// the page set at +0x8C: up to four page pointers and their count; a page's id is at its +8
struct Unk_DllHologramMail_PageSet {
    u8 unk_00[8];
    void* m_08;
    Unk_DllHologramMail_this_000060F0* m_pages[4];   // +0x0C
    u32 m_count;                            // +0x1C
    u8 unk_20[4];
    struct Unk_DllHologramMail_Gfx* m_gfx;  // +0x24
};

// the page with the id, or 0
static __forceinline Unk_DllHologramMail_this_000060F0* sFindPage(Unk_DllHologramMail_PageSet* set, u32 id) {
    for (u32 i = 0; set->m_count > i; ++i) {
        if (id == set->m_pages[i]->unk_8[0]) {
            return set->m_pages[i];
        }
    }
    return 0;
}

// graphics context: +8 and +0x38 are the two handles handed to the page builder
struct Unk_DllHologramMail_Gfx {
    u8 unk_00[8];
    Unk_DllSangoZukan_29CF4_Source* m_08;
    u8 unk_0C[0x38 - 0x0C];
    Unk_DllSangoZukan_29CF4_Model* m_38;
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

class Unk_DllHologramMail_vtable_0000EDA4 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_hologrammail_ScriptCommand {
public:
    virtual ~Unk_DllHologramMail_vtable_0000EDA4();  // slots 5,6
    virtual void vf12();
    virtual void vf13();
    virtual bool Command2(s32 id0, s32 id1, s32 id2, s32 id3);  // slot 14: overrides ScriptCommand slot 2
    virtual void vf15();
    virtual void vf16();
    virtual bool Command5(u32 id);  // slot 17: overrides ScriptCommand slot 5
    virtual bool Command6(u32 id);  // slot 18: overrides ScriptCommand slot 6
    virtual bool Command7(s32 mode, u8 id0, u8 id1, u8 id2, u8 id3);  // slot 19: overrides ScriptCommand slot 7
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();  // slot 25 (typeinfer: vtable of 26 slots in the binary)

    u8 unk_78[0x84 - 0x78];
    Unk_DllHologramMail_Gfx* m_gfx;           // +0x84
    Unk_DllHologramMail_Manager* m_manager;   // +0x88
    Unk_DllHologramMail_PageSet* m_pages;     // +0x8C
    Unk_DllHologramMail_Layout* m_layout;     // +0x90
    u32 m_frame;                              // +0x94 counter wrapped to 0
    s32 m_step;                               // +0x98: step of the running command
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
