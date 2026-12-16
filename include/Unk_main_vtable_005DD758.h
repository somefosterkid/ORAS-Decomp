// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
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
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
