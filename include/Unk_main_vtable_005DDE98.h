#ifndef UNK_MAIN_VTABLE_005DDE98_H
#define UNK_MAIN_VTABLE_005DDE98_H

#include "types.h"
#include "Unk_main_vtable_005DE1FC.h"
#include "Unk_main_0039DE78.h"

// The 0xB0-byte scene node built by sub_00389468 (vtable 0x005DDE98). Only the slots that
// sub_main_003794D0 calls are known; the other names are placeholders.
class Unk_main_vtable_005DDE98 : public Unk_main_vtable_005DE1FC {
public:
    virtual ~Unk_main_vtable_005DDE98();  // slots 0,1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(s32 a1);  // +0x1c
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    // +0x2c: env of the owner, env of the frame, the shader to draw with, two flags
    virtual void vf11(Unk_main_00395220Env *a1, Unk_main_00395220Env *a2, Unk_main_0039DE78Obj *shader, s32 a4, s32 a5);

    void sub_003892D0();  // gives the resources back

    u8 unk_4[0xac];  // +0x4
};

#endif
