#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLELIGHT_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLELIGHT_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleLight.cpp: the declarations of that file; names are guesses
#include "types.h"

// The colour of something lit: one that is given, or the one of its state (all names are guesses).

struct Unk_DllBattle_Bytes {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};
extern "C" {
void f_DllBattle_00000638(void* model, const Unk_DllBattle_Bytes* color);
extern const Unk_DllBattle_Bytes data_0063083C[];  // one per state
}
struct Unk_DllBattle_Color_BattleLight {
    f32 r;
    f32 g;
    f32 b;
};
// only the call used here has a type
struct Unk_DllBattle_Lit {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void VC();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1C();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2C();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3C();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4C();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5C();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6C();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7C();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8C();
    virtual void V90();
    virtual void V94();
    virtual bool V98();
    u32 w[0x41];
    void* model;
    u8 x[0x24];
    u8 state;
    u8 tinted;
    void SetState(u8 wanted) {
        u8 own = state;
        state = 4;
        if (V98() && state != own && !tinted) {
            state = own;
            f_DllBattle_00000638(model, &data_0063083C[own]);
        }
    }
};

#endif
