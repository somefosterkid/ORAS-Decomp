#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0000219C_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0000219C_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0000219C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoZukan_0000219C__DllSangoZukan_0x0000219C.cpp
#include "types.h"
#include "Vec3.h"

// Resources of the Pokedex screens. All names are guesses.

struct Z_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* GetAllocator();
};

extern "C" void* f_DllSangoZukan_00000210(u32 size, Z_Heap* heap);

inline void* operator new(__typeof__(sizeof(0)) size, Z_Heap* heap) throw() {
    return f_DllSangoZukan_00000210(size, heap);
}

struct t_DllSangoZukan_00000270 {
    u8 pad_0[0x4C];
    t_DllSangoZukan_00000270();
};

struct Z_ModelSetup {
    u32 vertices;
    u32 commands;
};

struct t_DllSangoZukan_00000290 {
    void* unk_0;
    u32 unk_4;
    t_DllSangoZukan_00000290();
};

struct t_DllSangoZukan_00000298 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Setup(u32 a, u32 b, t_DllSangoZukan_00000270* resource, u32 c, t_DllSangoZukan_00000290* setup);
    u8 pad_4[0x15C];
    t_DllSangoZukan_00000298();
};

struct Z_Pair {
    u32 a;
    u32 b;
};

struct Z_SaveRoot {
    void* save;
};

struct Z_ResOwner {
    u8 pad_0[0x10];
    Z_SaveRoot* root;
};

struct Z_Res3d {
    void* vtable;
    u8 step;
    u8 pad_5[3];
    Z_Heap* heap;
    void* device_heap;
    u32 unk_10;
    u32 unk_14;
    Z_ResOwner* owner;
    void* file;
    u32 file_id;
    void* buffer;
    void* binary;
    void* resource;
    t_DllSangoZukan_00000270* container;
    t_DllSangoZukan_00000298* model;
};

extern "C" {
extern const char* data_DllSangoZukan_0002C010;
extern const char* data_DllSangoZukan_0002C014;
u8 f_DllSangoZukan_00000240(void* flags);
u32 f_DllSangoZukan_00000248(void* file);
void* f_DllSangoZukan_00000250(void* heap, u32 size, u32 align);
void f_DllSangoZukan_00000258(void* file, u32 id, void* buffer, void* allocator);
void f_DllSangoZukan_00000260(void* binary, void* buffer);
void* f_DllSangoZukan_00000268(void* binary, const char* name);
void f_DllSangoZukan_00000278(void* container, void* resource);
void f_DllSangoZukan_00000280(void* container, u32 a, u32 b, const Z_ModelSetup* setup, u32 c);
void f_DllSangoZukan_00000288(void* container, u32 a, u32 b, u32 c, u32 d);
void f_DllSangoZukan_000002A0(void* model, const Vec3& at);
}


struct Z_TextureInfo {
    u32 words[5];
};

struct Z_ArcFile {
    u8 pad_0[0x78];
};

struct Z_Textures;

struct Z_Layout {
    u8 pad_0[0x30];
    Z_Textures* textures;
};

struct Z_CommonRes {
    void* vtable;
    u8 step;
    u8 pad_5[3];
    Z_Heap* heap;
    u8 pad_C[8];
    void* memory;
    void* loader;
    Z_Layout* layout;
    void* layouts[7];
    void* unk_3C;
    void* unk_40;
    Z_TextureInfo infos[3];
    Z_TextureInfo last;
    u8 language;
};

#endif
