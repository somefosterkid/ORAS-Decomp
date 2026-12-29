#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000CB69C_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000CB69C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000CB69C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000CB69C__DllField_0x000CB69C.cpp
#include "types.h"
#include "Unk_SaveBlock.h"
// Writes the captions of a page of the field: the words of one text and the name put into another. All names are guesses.
struct Unk_Heap;
struct Unk_DllField_CardText_f_DllField_000CB69C {
    u8 pad_0[0x10];
};
struct Unk_DllField_SaveHolder {
    Unk_SaveBlock* m_save;
};
struct Unk_DllField_Files {
    u8 pad_0[0x94];
    void* m_messages;
};
struct Unk_DllField_Game_f_DllField_000CB69C {
    u8 pad_0[0x1C];
    Unk_DllField_SaveHolder* m_holder;
    u8 pad_20[0x2C];
    Unk_DllField_Files* m_files;
};
struct Unk_DllField_Scene_f_DllField_000CB69C {
    u8 pad_0[0x60];
    Unk_DllField_Game_f_DllField_000CB69C* m_game;
};
struct Unk_DllField_Page_f_DllField_000CB69C {
    u8 pad_0[0x1C];
    Unk_DllField_Scene_f_DllField_000CB69C* m_scene;
    u8 pad_20[0x18];
    Unk_Heap* m_heap;
    u8 pad_3C[0x34];
    void* m_view;
};
extern "C" {
void f_DllField_00000240(void* a0);
void* f_DllField_00001A28(u32 size, void* heap, u32 kind);
Unk_DllField_CardText_f_DllField_000CB69C* f_DllField_00000290(Unk_DllField_CardText_f_DllField_000CB69C* a0, u32 a1, Unk_Heap* a2);
void f_DllField_000006B8(Unk_DllField_CardText_f_DllField_000CB69C* a0);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, const Unk_DllField_CardText_f_DllField_000CB69C* a1, s32 a2);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap, u32 kind) throw() {
    return f_DllField_00001A28(size, heap, kind);
}
class t_DllField_00001220 {
public:
    t_DllField_00001220(void* messages, Unk_Heap* heap);
    virtual ~t_DllField_00001220();
    u8 pad_4[0x24];
};
extern "C" void* f_DllField_00000238(void* a0);
class t_DllField_00003E10 {
public:
    t_DllField_00003E10(Unk_Heap* heap);
    u8 pad_0[0x28];
};

#endif
