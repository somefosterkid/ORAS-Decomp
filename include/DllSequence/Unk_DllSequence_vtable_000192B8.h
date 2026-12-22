// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_000192B8_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_000192B8_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
struct Unk_DllSequence_vtable_000192B8_10;


// module DllSequence; vtable of 12 slots
class Unk_DllBattle_ArgReader;

class Unk_DllSequence_vtable_000192B8 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8 (parameters: lower bound of the slot family)
    virtual void vf9();  // slot 9 (parameters: lower bound of the slot family)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11 (parameters: lower bound of the slot family)
    void ReadColor(Unk_DllBattle_ArgReader* r);  // DllSequence:00011B18
    u8 unk_4[0xc];
    Unk_DllSequence_vtable_000192B8_10 *m_10;  // +0x10, 3 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 3 fn
    u8 unk_1C[0x14];
    f32 m_30;  // +0x30, 2 fn
    f32 m_34;  // +0x34, 2 fn
    f32 m_38;  // +0x38, 2 fn
    f32 m_3c;  // +0x3c, 3 fn
    f32 m_40;  // +0x40, 2 fn
    f32 m_44;  // +0x44, 2 fn
    f32 m_48;  // +0x48, 2 fn
    f32 m_4c;  // +0x4c, 3 fn
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
