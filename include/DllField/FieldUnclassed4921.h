#ifndef INCLUDE_DLLFIELD_FIELDUNCLASSED4921_H
#define INCLUDE_DLLFIELD_FIELDUNCLASSED4921_H

#include "types.h"
#include "Vec3.h"
#include "DllField/FieldOwnerTeardown.h"

// objects without a known class, named after the first function that reads them

// virtual slot 8 takes eleven floats (DllField:0x000D90E8)
class Unk_DllField_000D90E8_Sink {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(const f32 *v);
};
// an element of 0x90 bytes (DllField:0x000DB88C, 0x000DDA14)
struct Unk_DllField_000DB88C_Elem : public FieldOwnerObj {
    u8 m_04[0x90 - 4];
};
struct Unk_DllField_000DDA14_Work {
    u32 m_0;
    Unk_DllField_000DB88C_Elem *m_4[2];
    u8 m_0c[0x1c - 0xc];
    u8 m_1c;
};

// +0x1c of the object below
struct Unk_DllField_000DCF38_Slot {
    u32 m_0;
    struct Unk_DllField_flow_00039068_A0 *m_4;
};

// its first word is the object handled by DllField:0x000DCF38
struct Unk_DllField_000DCF38_Work {
    struct Unk_DllField_000DB474_Mgr *m_0;
    u8 m_4[0x1c - 4];
    Unk_DllField_000DCF38_Slot m_1c;
};

extern "C" const u8 data_DllField_000F49B4[][2];
extern s32 sub_0039D358;    // element destructor of the 0x90-byte arrays

#endif
