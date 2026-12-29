#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0009EAF4_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0009EAF4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_0009EAF4.cpp; names are guesses
#include "types.h"

struct Unk_Part;
struct Unk_PlaceList;
struct Unk_PlaceParam {
    u32 unk_0;
    void* unk_4;
};

extern "C" {
void* f_DllField_000001F8(u32, void*);
}
class t_DllField_00004CA8 {
public:
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllField_000001F8(size, heap); }
    t_DllField_00004CA8();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11(Unk_PlaceParam*, Unk_PlaceParam*, Unk_PlaceList*, u32, u32);
    u8 pad_4[0x90];
};

class t_DllField_00004CB8 {
public:
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllField_000001F8(size, heap); }
    t_DllField_00004CB8();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14(Unk_PlaceParam*, Unk_PlaceParam*, Unk_PlaceList*, u32);
    u8 pad_4[0xA0];
};

class t_DllField_00004CD0 {
public:
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllField_000001F8(size, heap); }
    t_DllField_00004CD0();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3(Unk_PlaceParam*, Unk_PlaceParam*, Unk_PlaceList*, u32);
    u8 pad_4[0x20];
};

struct Unk_PlaceParts {
    u8 pad_0[0x34];
    void* unk_34;
    t_DllField_00004CA8* unk_38[4];
    t_DllField_00004CB8* unk_48[2];
    Unk_PlaceList* unk_50[2];
    Unk_PlaceList* unk_58;
    u8 pad_5C[4];
    t_DllField_00004CD0* unk_60[8];
    u8 pad_80[4];
    s32 unk_84;
    s32 unk_88;
    s32 unk_8C;
};


#endif
