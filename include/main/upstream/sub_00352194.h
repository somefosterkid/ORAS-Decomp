#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00352194_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00352194_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00352194.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_00352194__0x00352194.cpp
// Starts the cursor of a talk window: its pictures, the way it stands and the cursor object itself.
// The two class names are the game's; every other name is a guess.
#include "Vec3.h"

class Unk_main_PictureSource {
public:
    virtual void v0();
    virtual void Free();
};

struct Unk_main_Point_sub_00352194 : Vec3Init {
    Unk_main_Point_sub_00352194(const Unk_main_Point_sub_00352194& from);
};

struct Unk_main_Vector2 {
    Unk_main_Vector2() {}
    Unk_main_Vector2(f32 ax, f32 ay) : x(ax), y(ay) {}
    f32 x;
    f32 y;
};

struct Unk_main_Place {
    Vec3Init at;
    Unk_main_Vector2 size;
    Vec3Init turn;
    u32 unk_20;
};

struct Unk_main_CursorSetup {
    void* graphics;
    void* pictures;  // +0x4
    Unk_main_Place place;  // +0x8
    Vec3Init at;  // +0x2C
    void* heap;  // +0x38
    u32 screen;  // +0x3C
    void* target;  // +0x40
    u32 depth;  // +0x44
    u8 unk_48;
    s32 unk_4C;
    u8 order;  // +0x50
    u8 unk_51;

    Unk_main_CursorSetup() {
        Set(Vec3Init(0.0f, 0.0f, 0.0f), -1);
    }
    void Set(const Vec3Init& to, s32 d) {
        at = to;
        depth = 0x10;
        unk_48 = 1;
        unk_4C = d;
        order = 1;
        unk_51 = 1;
    }
};

class Unk_main_TalkWindow {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Start(u32 order, u32 a);

    void* heap;  // +0x4
    void* target;  // +0x8
    void* graphics;  // +0xC
    void* pictures;  // +0x10
    u8 pad_14[0x5];
    u8 made;  // +0x19
    u8 pad_1A[0x6];
    u8 text[0x3C];  // +0x20
    u32 image;  // +0x5C
    u8 pad_60[0xC];
    void* cursor;  // +0x6C
};

extern "C" {
extern const u8 data_0057B460[];
void* sub_0013FA78(u32 size, void* heap, u32 a2);
Unk_main_PictureSource* sub_0011CA2C(void* memory, void* heap, u32 archive, u32 file);
u32 sub_001390E4(void* pictures, void* heap, Unk_main_PictureSource* source, u32 a3, u32 a4, u32 a5);
void sub_0012AAA0(void* pictures, u32 image, u32 mask);
void* sub_001235A8(u32 size, void* heap);
Unk_main_Point_sub_00352194 sub_0034DA50(void* text, u32 a);
}

class t_00356514 {
public:
    t_00356514(const Unk_main_CursorSetup& setup, u32 archive, u32 file, const void* parts, u32 count, u32 a);
    virtual ~t_00356514();
    virtual void Update();
    u8 pad_4[0x7C];
};

namespace app {
namespace tool {
class MsgCursor : public t_00356514 {
public:
    MsgCursor(const Unk_main_CursorSetup& setup) : t_00356514(setup, 0x5E, 7, data_0057B460, 1, 0x88) {}
    virtual ~MsgCursor();
    virtual void Update();
    void* operator new(__typeof__(sizeof(0)) size, void* heap) { return sub_001235A8(size, heap); }
};
}
}

#endif
