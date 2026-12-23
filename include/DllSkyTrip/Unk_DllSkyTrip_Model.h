// the model objects of the sky trip scene (MainProc +0xAC and +0xB0 hold them); only the slots called through it are known, names are guesses
#ifndef INCLUDE_UNK_DLLSKYTRIP_MODEL_H
#define INCLUDE_UNK_DLLSKYTRIP_MODEL_H

#include "types.h"

struct Unk_DllSkyTrip_Model {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void SetVisible(u32 visible);  // slot 16 (+0x40)
    virtual void vf17();
    virtual void SetActive(u32 active);  // slot 18 (+0x48)
};

#endif
