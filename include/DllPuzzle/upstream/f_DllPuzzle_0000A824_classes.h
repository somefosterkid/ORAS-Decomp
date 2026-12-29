#ifndef INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_0000A824_CLASSES_H
#define INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_0000A824_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPuzzle_0000A824.cpp; names are guesses
#include "DllPuzzle/upstream/f_DllPuzzle_0000A824.h"

extern "C" {
void f_DllPuzzle_00000470(void* system, void* layout);
void f_DllPuzzle_00000478(void* system, void* resource);
void f_DllPuzzle_00006668(void*);
void f_DllPuzzle_00000A28(void*, void*);
void* f_DllPuzzle_000001C8(void* manager);
void f_DllPuzzle_00000260(void* heap, u32 id);
void f_DllPuzzle_00000A30(void*);
void f_DllPuzzle_00000A38(void*);
void f_DllPuzzle_00000330(void*, u32, u32);
void f_DllPuzzle_00000338(void*, u32);
void* f_DllPuzzle_00000340(void*);
void f_DllPuzzle_00000348(void*, u32, void*);
void f_DllPuzzle_00000350(void*);
}
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

struct Unk_PuzzleView_f_DllPuzzle_0000A824 : Unk_DllPuzzle_Owned {
    u8 unk_4[0x30];
    Unk_DllPuzzle_PuzzleStage* stage;
    u8 unk_38[4];
    void* unk_3C;
    Unk_DllPuzzle_Owned* unk_40;
    u8 unk_44[0x30];
    Unk_DllPuzzle_Owned* unk_74;
    u8 unk_78[0x15C0];
    void* unk_1638;
    void* unk_163C;
    void* unk_1640;
    void Close() {
        void* system = stage->system;
        f_DllPuzzle_00000470(system, unk_1638);
        f_DllPuzzle_00000470(system, unk_163C);
        f_DllPuzzle_00000478(system, unk_1640);
        f_DllPuzzle_00006668(this);
        delete unk_74;
        unk_74 = 0;
        f_DllPuzzle_00000A28(unk_3C, unk_40);
        SafeDelete(unk_40);
        f_DllPuzzle_00000260(f_DllPuzzle_000001C8(stage->heaps), 0x12);
    }
};

struct Unk_PuzzleModel : Unk_DllPuzzle_Owned {
    u8 unk_4[0xE4];
    void* unk_E8;
};

struct Unk_PuzzleFiles {
    u8 unk_0[0x2C];
    void* saves;
};

struct Unk_PuzzleGame {
    u8 unk_0[0x14];
    Unk_PuzzleFiles* files;
};

struct Unk_PokemonBox {
    u8 unk_0[0xE000];
};

struct Unk_PuzzleField : Unk_DllPuzzle_Owned {
    u8 unk_4[4];
    Unk_PuzzleGame* game;
    u8 unk_C[4];
    Unk_PuzzleModel* model;
    u8 unk_14[0x16];
    u16 number;
    void Close() {
        f_DllPuzzle_00000A30(model->unk_E8);
        f_DllPuzzle_00000A38(model);
        delete model;
        Unk_PokemonBox box;
        f_DllPuzzle_00000330(&box, 0, 1);
        f_DllPuzzle_00000338(&box, number);
        void* saves = game->files->saves;
        f_DllPuzzle_00000348(saves, number, f_DllPuzzle_00000340(&box));
        f_DllPuzzle_00000350(&box);
    }
};

struct Unk_PuzzleSetup : Unk_DllPuzzle_Owned {
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_PuzzleShown {
    u8 unk_0[0x1FC];
    u8 unk_1FC;
    u8 unk_1FD;
    u8 unk_1FE;
    void Clear() {
        unk_1FC = 0;
        unk_1FE = 0;
    }
};

namespace app {
namespace puzzle {
class Process {
public:
    virtual ~Process();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    u32 m_step;
    u8 unk_8[0x1C];
    void* unk_24;
    void* unk_28;
    Unk_DllPuzzle_Owned* unk_2C;
    Unk_DllPuzzle_Owned* unk_30;
    Unk_PuzzleSetup* unk_34;
    Unk_DllPuzzle_Owned* unk_38;
    u8 unk_3C[4];
    Unk_PuzzleShown* unk_40;
    u8 unk_44[0x7C];
    t_DllPuzzle_00009870* unk_C0;
    Unk_DllPuzzle_Owned* unk_C4;
    Unk_PuzzleField* unk_C8;
    Unk_DllPuzzle_Owned* unk_CC;
    Unk_PuzzleView_f_DllPuzzle_0000A824* unk_D0;
    Unk_DllPuzzle_Owned* unk_D4;
    Unk_DllPuzzle_Owned* unk_D8;
    Unk_DllPuzzle_Owned* unk_DC;
};

}
}

#endif
