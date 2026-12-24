#ifndef INCLUDE_MAIN_UNK_MAIN_003947B8_H
#define INCLUDE_MAIN_UNK_MAIN_003947B8_H

#include "types.h"

struct Unk_DemoCameraDesc;

// code.bin class built by the constructor code.bin v1.4 0x003947B8, Rev 2 0x00394A44 (0x90 bytes), a camera like Unk_main_0037858C.
// Only the slot the camera setup DllHeading 0x26E8 calls is named.
class Unk_main_003947B8 {
public:
    Unk_main_003947B8();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    // slot 12 (+0x30): set up from a camera description
    virtual void SetupDesc(void* gfx, const Unk_DemoCameraDesc* desc);

    u8 pad_4[0x8c];
};

#endif
