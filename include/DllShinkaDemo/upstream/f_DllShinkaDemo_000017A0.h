#ifndef INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_000017A0_H
#define INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_000017A0_H

// from lovinitvernon/oras-decomp (CC0), src/DllShinkaDemo/unsorted/f_DllShinkaDemo_000017A0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app11shinka_demo6ViewerD1Ev__DllShinkaDemo_0x000017A0.cpp
#include "types.h"
// The viewer of the evolution demo. Viewer is the game's name; the members and every other name are guesses.
class Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0 { public: virtual ~Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0(); };
class t_DllShinkaDemo_000003A8 { public: ~t_DllShinkaDemo_000003A8(); u32 unk_0; };  // known by its destructor
class t_DllShinkaDemo_000004C0 { public: ~t_DllShinkaDemo_000004C0(); u32 unk_0; };  // the same
extern "C" {
void f_DllShinkaDemo_00000388(void*, u32);
void f_DllShinkaDemo_00000390();
void f_DllShinkaDemo_00000398(void*, u32);
void f_DllShinkaDemo_000003A0(void*);
void f_DllShinkaDemo_00000360(void*, u32, void*);
void f_DllShinkaDemo_000003B0(void*);
void f_DllShinkaDemo_000003B8(void*);
void f_DllShinkaDemo_000003C0(void*);
void f_DllShinkaDemo_000003C8(void*);
void f_DllShinkaDemo_000003D0(void*);
void f_DllShinkaDemo_000004B8(void*);
void f_DllShinkaDemo_000004C8(void*);
void f_DllShinkaDemo_000004D0(void*);
void f_DllShinkaDemo_000004D8(void*);
void f_DllShinkaDemo_000004E0(void*);
void f_DllShinkaDemo_000004E8(void*);
void f_DllShinkaDemo_000004F0(void*);
void f_DllShinkaDemo_000004F8();
}
namespace app { namespace shinka_demo {
class Viewer {
public:
    virtual void Vf0();
    virtual ~Viewer();
    u8 pad_4[4];
    void* m_heap;
    u8 pad_C[8];
    void* m_scene;
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_graphics;
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_renderer;
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_message;
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_sequence;
    u8 pad_28[0x10];
    t_DllShinkaDemo_000003A8* m_effect;
    u8 pad_3C[0xC];
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_48;
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_4C;
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_50;
    u8 pad_54[0x18];
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_6C;
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_70;
    Unk_DllShinkaDemo_Owned_f_DllShinkaDemo_000017A0* m_74;
    t_DllShinkaDemo_000004C0* m_78;
};


#endif
