// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD758_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD758_H

#include "types.h"


struct Unk_main_HaltHooks {
    u8 m_unk0[0x6c];
    void (*m_6c)(const void* arg);  // +0x6c, called forever once the halt flag was clear
};
extern s32 g_unk_halt_flag;  // data_0062F824
extern Unk_main_HaltHooks g_unk_halt_hooks;  // data_006173F0
extern const u8 g_unk_halt_arg[];  // data_005A551C

// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DD758 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    void *m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0x4];
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 unk_29[0x3];
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
