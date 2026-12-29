#ifndef INCLUDE_DLLUSAREABRIDGE_UPSTREAM_F_DLLUSAREABRIDGE_00000C78_H
#define INCLUDE_DLLUSAREABRIDGE_UPSTREAM_F_DLLUSAREABRIDGE_00000C78_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllUSAreaBridge_00000C78.cpp; names are guesses
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.


struct Unk_Vec3 {
    f32 x, y, z;
};
struct Unk_DllUSAreaBridge_Player_f_DllUSAreaBridge_00000C78 {
    u8 pad_0[0xc];
    void* unk_C;
};
struct Unk_Bridge {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8(u32 a1);

    void* unk_4;
    u32 unk_8;
    Unk_Vec3 unk_C;
};
extern "C" Unk_DllUSAreaBridge_Player_f_DllUSAreaBridge_00000C78* f_DllUSAreaBridge_000001F0(void* field);
extern "C" void f_DllUSAreaBridge_000001F8(void* model, Unk_Vec3* out);
static inline s32 Whole(f32 at) { return static_cast<s32>(at); }
static inline s32 Cell(f32 at) {
    s32 whole = Whole(at);
    return whole / 18;
}
struct Unk_DllUSAreaBridge_Cell_f_DllUSAreaBridge_00000C78 {
    s32 x, z;
    Unk_DllUSAreaBridge_Cell_f_DllUSAreaBridge_00000C78(const Unk_Vec3& at) : x(Cell(at.x)), z(Cell(at.z)) {}
};

#endif
