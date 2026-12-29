#ifndef INCLUDE_DLLTRAINERCASE_UPSTREAM_F_DLLTRAINERCASE_00000B34_H
#define INCLUDE_DLLTRAINERCASE_UPSTREAM_F_DLLTRAINERCASE_00000B34_H

// from lovinitvernon/oras-decomp (CC0), src/DllTrainerCase/unsorted/f_DllTrainerCase_00000B34.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllTrainerCase_00000B34__DllTrainerCase_0x00000B34.cpp
#include "types.h"

// Steps of the trainer card's controllers, view and process.
// All names are guesses: only the offsets, the values and the calls are the game's.

struct Unk_DllTrainerCase_CardDraw {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_DllTrainerCase_CardFont {
    u8 pad_0[0x4];
    void* unk_4;
};

class Unk_DllTrainerCase_CardPane {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
};

struct Unk_DllTrainerCase_CardView {
    u8 pad_0[0x58];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x18];
    Unk_DllTrainerCase_CardDraw* unk_78;
    Unk_DllTrainerCase_CardFont* unk_7C;
    u8 pad_80[0x4];
    void* unk_84;
    Unk_DllTrainerCase_CardPane* unk_88;
    u8 pad_8C[0x14];
    void* unk_A0;
    u32 unk_A4;
};

class Unk_DllTrainerCase_CardListener {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC(u32 badge);
};

struct Unk_DllTrainerCase_CardController {
    u8 pad_0[0x8];
    Unk_DllTrainerCase_CardView* unk_8;
    Unk_DllTrainerCase_CardListener* unk_C;
};

struct Unk_DllTrainerCase_CardState {
    u8 pad_0[0x8];
    bool* unk_8;
    u8 pad_C[0x5];
    u8 unk_11;
};

class Unk_DllTrainerCase_CardScreen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};

struct Unk_TransHeap;

extern "C" {
void f_DllTrainerCase_000001D8(void*, u32, u32, u32, u32);
void* f_DllTrainerCase_000001E0(u32 size, Unk_TransHeap* heap);
u8* f_DllTrainerCase_000001E8();
}

inline void* operator new(__typeof__(sizeof(0)) size, Unk_TransHeap* heap) throw() {
    return f_DllTrainerCase_000001E0(size, heap);
}

inline void Close(Unk_DllTrainerCase_CardScreen*& screen) {
    if (screen != 0) {
        screen->vf20();
        screen = 0;
    }
}

inline void Drop(Unk_DllTrainerCase_CardScreen*& screen) {
    if (screen != 0) {
        screen->vf18();
        screen = 0;
    }
}

class Unk_DllTrainerCase_CardSystem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    u8 pad_4[0x10];
    Unk_DllTrainerCase_CardScreen* unk_14;
    Unk_DllTrainerCase_CardScreen* unk_18;
    Unk_DllTrainerCase_CardScreen* unk_1C;
};

struct Unk_DllTrainerCase_CardProc {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x18];
    u32 unk_20[6];
    Unk_DllTrainerCase_CardSystem* unk_38;
};

struct Unk_DllTrainerCase_Trans {
    u8 pad_0[0x4];
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    u32 unk_10;
    u32 unk_14;
    bool unk_18;
};

struct Unk_CardWork;

namespace app {
namespace trainercase {
class System {
public:
    System(void* heap, Unk_CardWork* work)
        : unk_4(heap), unk_8(work), unk_10(0), unk_11(0), unk_14(0), unk_18(0), unk_1C(0) {
        unk_C = f_DllTrainerCase_000001E8();
    }
    virtual bool vf0(u32 event);

    void* unk_4;
    Unk_CardWork* unk_8;
    void* unk_C;
    u8 unk_10;
    u8 unk_11;
    void* unk_14;
    void* unk_18;
    void* unk_1C;
};
}
}

extern "C" void f_DllTrainerCase_00003884(app::trainercase::System*);

struct Unk_DllTrainerCase_CardStart {
    u8 pad_0[0x20];
    u32 unk_20;
    Unk_TransHeap* unk_24;
    u8 pad_28[0x10];
    app::trainercase::System* unk_38;
    Unk_CardWork* unk_3C;
};

#endif
