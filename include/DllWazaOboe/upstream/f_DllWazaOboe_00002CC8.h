#ifndef INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00002CC8_H
#define INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00002CC8_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllWazaOboe_00002CC8.cpp; names are guesses
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.


struct Unk_Pos {
    f32 x;
    f32 y;
};
struct t_DllWazaOboe_00000318;
extern "C" void f_DllWazaOboe_00000338(t_DllWazaOboe_00000318*);
struct t_DllWazaOboe_00000318 {
    t_DllWazaOboe_00000318(void* heap, u32 id, u32 mode);
    ~t_DllWazaOboe_00000318() {
        f_DllWazaOboe_00000338(this);
    }

    u8 pad_0[0x78];
};
struct t_DllWazaOboe_00000658 {
    t_DllWazaOboe_00000658();
    void Create(u32 kind, s32 x, s32 y, s32 width, s32 height, u32 shown);

    u8 pad_0[0x30];
};
struct Unk_DllWazaOboe_Source {
    u8 pad_0[0x1dc];
    u32 unk_1DC;
};
struct Unk_DrawerBase {
    Unk_DrawerBase(void* a1, void* a2, void* a3, u32 a4, u32 a5)
        : heap(a1), unk_8(a3), unk_C(a2), arcId(a4), unk_14(a5), unk_18(0) {}
    virtual ~Unk_DrawerBase();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Handle2(u32, const Unk_DllWazaOboe_Source* source);
    virtual void Vf7();

    void* heap;
    void* unk_8;
    void* unk_C;
    u32 arcId;
    u32 unk_14;
    u8 unk_18;
};
struct Unk_DrawerListener {
    virtual ~Unk_DrawerListener();
    virtual void Handle2(u32, const Unk_DllWazaOboe_Source* source);
    virtual void Vf3();
    virtual void Vf4();
};

#endif
