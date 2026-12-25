#ifndef INCLUDE_UNK_DLLFIELD_FIELDREVERBMANAGER_H
#define INCLUDE_UNK_DLLFIELD_FIELDREVERBMANAGER_H
#include "types.h"
#include "DllField/Unk_DllField_vtable_001076AC.h"

struct Unk_DllField_ReverbRange {
    f32 m_0;
    f32 m_4;
    void Set(f32 a, f32 b) { m_0 = a; m_4 = b; }
};

// parameter record handed to sub_DllField_000049F8
struct Unk_DllField_ReverbParam {
    Unk_DllField_ReverbParam() : m_c(0.5f), m_20(0), m_21(0) {}
    s32 m_0;
    s32 m_4;
    s32 m_8;
    f32 m_c;
    f32 m_10;
    const s32 *m_14;  // three lengths
    Unk_DllField_ReverbRange m_18;
    u8 m_20;
    u8 m_21;
};
#endif
