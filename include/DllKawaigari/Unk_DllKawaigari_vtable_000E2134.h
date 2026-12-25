// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E2134_H
#define INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E2134_H

#include "types.h"
#include "Vec3.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E2074.h"


// A running wave: time, (period, amplitude, offset) and the curve kind; advanced by DllKawaigari 0x3AFBC.
struct Unk_KawaigariWave {
    f32 m_t;        // +0x0
    Vec3 m_param;   // +0x4
    u16 m_mode;     // +0x10
    u16 m_count;    // +0x12

    void Start(f32 period, f32 amp, f32 base, u16 mode) {
        m_t = 0.0f;
        m_param.x = period;
        m_param.y = amp;
        m_param.z = base;
        m_mode = mode;
        m_count = 0;
    }
};

// module DllKawaigari; vtable of 4 slots
// RTTI: kawaigari::LovePicky
//   base kawaigari::LoveBase at +0x0 (Unk_DllKawaigari_vtable_000E2074)
class Unk_DllKawaigari_vtable_000E2134 : public Unk_DllKawaigari_vtable_000E2074 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    u8 unk_F[0x1];
    Unk_KawaigariWave m_10;  // +0x10
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
