#ifndef INCLUDE_DLLKAWAIGARI_UPSTREAM_F_DLLKAWAIGARI_0001E75C_CLASSES_H
#define INCLUDE_DLLKAWAIGARI_UPSTREAM_F_DLLKAWAIGARI_0001E75C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllKawaigari_0001E75C.cpp; names are guesses
#include "types.h"

extern "C" void* f_DllKawaigari_00000290(u32 size, void* heap);
// a file loader, named after the import stub of its constructor
class t_DllKawaigari_000002E8 {
public:
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllKawaigari_00000290(size, heap); }
    t_DllKawaigari_000002E8(void* heap, u32 kind, u32 count);
    u8 unk_0[0x78];
};

// gfl::grp::g3d::Model, named after the import stub of its constructor
class t_DllKawaigari_00000300 {
public:
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllKawaigari_00000290(size, heap); }
    t_DllKawaigari_00000300();
    virtual ~t_DllKawaigari_00000300();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetPart(u32 part);  // +0x1C
    virtual void vf8();
    virtual void vf9();
    virtual void vfA();
    virtual void Create(void* heap, void* device, void* resource, u32 index, u32 flags);  // +0x2C
    u8 unk_4[0xAC];
};

struct Unk_SceneHeap {
    void* unk_0;
    void* m_heap;  // +0x4
};

struct Unk_Resources {
    u8 unk_0[0xC0];
    u8 m_shader[0x80];  // +0xC0
    u8 m_model[4];      // +0x140
};

struct Unk_Scene_f_DllKawaigari_0001E75C {
    Unk_SceneHeap* m_heaps;
    void* m_device;            // +0x4
    u8 unk_8[0xC];
    void* m_graph;             // +0x14
    u8 unk_18[8];
    Unk_Resources* m_resources; // +0x20
    u8 unk_24[0x44];
    t_DllKawaigari_00000300* m_model;  // +0x68
    u8 unk_6C[0x80];
    t_DllKawaigari_000002E8* m_loader;      // +0xEC
};


#endif
