#ifndef INCLUDE_UNK_DLLFIELD_FIELDREVERBMANAGER_H
#define INCLUDE_UNK_DLLFIELD_FIELDREVERBMANAGER_H
#include "types.h"
struct Unk_main_Heap;
// module DllField; RTTI: ...::FieldReverbManager (the class of DllField/Unk_DllField_vtable_001076AC.h, with the
// members this setup reads typed; that header should be merged into this one)
class Unk_DllField_FieldReverbManager;

// 8-byte object with a two-slot vtable, holds its manager
class Unk_DllField_ReverbCallback {
public:
    Unk_DllField_ReverbCallback(Unk_DllField_FieldReverbManager *owner) : m_4(owner) {}
    virtual void vf0();
    virtual void vf1();
    Unk_DllField_FieldReverbManager *m_4;  // +0x4
};

struct Unk_DllField_ReverbRange {
    f32 m_0;
    f32 m_4;
    void Set(f32 a, f32 b) { m_0 = a; m_4 = b; }
};

// parameter record handed to sub_DllField_000049F8
struct Unk_DllField_ReverbParam {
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

class Unk_DllField_FieldReverbManager {
public:
    virtual ~Unk_DllField_FieldReverbManager();
    Unk_main_Heap *m_4;  // +0x4
    u8 unk_8[0x8];
    void *m_10;  // +0x10
    u8 unk_14[0xe0];
    void *m_f4;  // +0xf4
    u8 unk_f8[0xe0];
    Unk_DllField_ReverbCallback *m_1d8;  // +0x1d8
};
#endif
