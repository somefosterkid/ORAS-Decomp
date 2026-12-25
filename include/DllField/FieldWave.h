#ifndef DLLFIELD_FIELDWAVE_H
#define DLLFIELD_FIELDWAVE_H

#include "types.h"
#include "Vec3.h"

// A decaying shake of DllField:0x0002C120: phase counter over a period, amplitude, remaining cycles.
struct Unk_DllField_vtable_00107604;

struct FieldWave {
    FieldWave(Unk_DllField_vtable_00107604 *camera);  // DllField:0x0002C7AC
    Unk_DllField_vtable_00107604 *m_0;
    u32 m_flags;    // +0x4
    u8 unk_8[0x78 - 8];
    u32 m_period;   // +0x78
    Vec3 m_amp;     // +0x7c
    u32 m_count;    // +0x88
    s32 m_cycles;   // +0x8c
};

#endif
