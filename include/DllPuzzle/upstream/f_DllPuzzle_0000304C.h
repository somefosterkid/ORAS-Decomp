#ifndef INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_0000304C_H
#define INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_0000304C_H

// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_0000304C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app6puzzle4BgUpC1EP17Unk_PuzzleLayouts__DllPuzzle_0x0000304C.cpp
// The upper background of the puzzle. Class names are the game's; members and other names are guesses.
#include "types.h"

struct t_DllPuzzle_00000480 { ~t_DllPuzzle_00000480(); };  // a base known by its destructor
struct t_DllPuzzle_00000400 : t_DllPuzzle_00000480 {  // the layout base, known by its constructor
    t_DllPuzzle_00000400();
    u32 unk_0;
    u32 unk_4;
};
struct t_DllPuzzle_00000440 { ~t_DllPuzzle_00000440(); };  // gfl::fs::ArcFile, known by its destructor
struct Unk_DllPuzzle_File {
    t_DllPuzzle_00000440 unk_0;
    u8 pad_1[0x77];
};
struct Unk_DllPuzzle_ViewData {
    f32 unk_0[8];
    u32 unk_20;
    u32 unk_24;
};
struct Unk_DllPuzzle_PuzzleSettings {
    u8 pad_0[0x1C];
    Unk_DllPuzzle_ViewData m_view;
};

struct Unk_DllPuzzle_PuzzleLayouts {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[0xC];
    void* m_system;
    u8 pad_20[0xC];
    Unk_DllPuzzle_PuzzleSettings* m_settings;
};
struct Unk_DllPuzzle_Target {
    u32 unk_0[15];
    u16 unk_3C;
    u16 unk_3E;
    bool unk_40;
    u8 pad_41[6];
    bool unk_47;
    bool unk_48;
};
extern const Unk_DllPuzzle_Target data_005A45B0;
extern "C" {
void f_DllPuzzle_00000408(t_DllPuzzle_00000400* self, void* heap);
void f_DllPuzzle_00000410(Unk_DllPuzzle_File* self, void* heap, u32 a, u32 b);
void* f_DllPuzzle_00000418(void* system, void* files, Unk_DllPuzzle_File* file, u32 a, u32 b, u32 c);
void f_DllPuzzle_00000420(void* system, void* resource, void* other, u32 a);
void f_DllPuzzle_00000428(void* system, void* resource, u32 a);
void* f_DllPuzzle_00000430(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllPuzzle_00000438(void* layout, u32 a);
void* f_DllPuzzle_00000448(void* system, u32 a);
void f_DllPuzzle_00000450(void* a, const void* b, u32 size);
void* f_DllPuzzle_00000458(void* a);
void f_DllPuzzle_00000460(void* a, const Unk_DllPuzzle_Target* b);
void f_DllPuzzle_00000468(void* layout, void* a, void* b);
void f_DllPuzzle_00006C78(void* self);
extern const u32 data_DllPuzzle_0000F14C[];
extern const u32 data_DllPuzzle_000130E0;
}
namespace app { namespace puzzle {
class BgUp : public ::t_DllPuzzle_00000400 {
public:
    BgUp(::Unk_DllPuzzle_PuzzleLayouts* layouts);
    virtual ~BgUp();
    void Reset() {
        unk_48 = 0;
        unk_4C = 0;
        unk_50 = 0;
        unk_54 = -1;
        unk_58 = 0;
        unk_5C = 0;
        unk_60 = 0;
        unk_61 = 8;
        unk_62 = 0;
        unk_63 = 0;
    }
    ::Unk_DllPuzzle_PuzzleLayouts* m_layouts;
    ::Unk_DllPuzzle_ViewData m_view;
    s8 unk_38;
    void* m_layout;
    void* m_resource;
    void* m_secondResource;
    u8 unk_48;
    u32 unk_4C;
    u32 unk_50;
    s32 unk_54;
    u8 unk_58;
    u32 unk_5C;
    u8 unk_60;
    u8 unk_61;
    u8 unk_62;
    u8 unk_63;
};


#endif
