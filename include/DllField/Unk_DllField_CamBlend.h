#ifndef G6_UNK_DLLFIELD_CAMBLEND_H
#define G6_UNK_DLLFIELD_CAMBLEND_H
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_CamLook.h"
// g6t900: DllField 0x000287D0 blends a camera between its two set-ups by two 0..1 factors (cosine ease) and hands
// the result to the camera system: the key it builds (CamLook.h's Unk_CamKey: eye, target, field of view in degrees),
// and the owner fields it reads.
struct Unk_DllField_CamFocus {
    u8 m_pad0[0x164];
    Unk_CamActor *m_164; // import 0x897F4 reads the focus position from it
};
struct Unk_DllField_CamSystem {
    u8 m_pad0[0x1cc];
    u32 m_1cc;      // the request slot import 0xE68 fills
};
struct Unk_DllField_CamBlendOwner {
    u8 m_pad0[0x18];
    Unk_DllField_CamFocus *m_18;
    u8 m_pad1c[0x24];
    Unk_DllField_CamSystem *m_40;
    f32 m_fovFrom;      // +0x44, radians
    f32 m_distFrom;     // +0x48
    u8 m_pad4c[4];
    Vec3 m_dir;         // +0x50
    Vec3 m_offset;      // +0x5c
};
#endif
