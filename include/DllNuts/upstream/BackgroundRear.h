#ifndef INCLUDE_DLLNUTS_UPSTREAM_BACKGROUNDREAR_H
#define INCLUDE_DLLNUTS_UPSTREAM_BACKGROUNDREAR_H

// from lovinitvernon/oras-decomp (CC0), src/DllNuts/app/nuts2/BackgroundRear.cpp: the declarations of that file; names are guesses
// Class names are the game's own; fields, their names and the member type are guesses.

#include "types.h"

struct t_DllNuts_00000200_BackgroundRear { ~t_DllNuts_00000200_BackgroundRear(); };  // a member type known by its destructor

struct t_DllNuts_000001D0_BackgroundRear { ~t_DllNuts_000001D0_BackgroundRear(); };  // the same

// the base of the parts, known by its constructor
struct t_DllNuts_00000190_BackgroundRear : t_DllNuts_00000200_BackgroundRear {
    t_DllNuts_00000190_BackgroundRear();

    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllNuts_DllNuts_Owner {
    void* m_heap;
    u8 pad_4[8];
    void* unk_C;
    u8 pad_10[8];
    void* unk_18;
    u32 unk_1C;
};

struct Unk_DllNuts_DllNuts_File {
    t_DllNuts_000001D0_BackgroundRear unk_0;
    u8 pad_1[0x77];
};

extern const u32 data_DllNuts_0000CFBC;
extern const u32 data_DllNuts_00010CF0;

extern "C" {
void f_DllNuts_00000198(t_DllNuts_00000190_BackgroundRear* self, void* heap);
void f_DllNuts_000001A0(Unk_DllNuts_DllNuts_File* self, void* heap, u32 a, u32 b);
void* f_DllNuts_000001A8(void* system, void* files, Unk_DllNuts_DllNuts_File* file, u32 a, u32 b, u32 c);
void f_DllNuts_000001B0(void* system, void* resource, u32 a);
void* f_DllNuts_000001B8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllNuts_000001C0(void* layout, u32 a);
void f_DllNuts_000001C8(void* layout, f32 a);
void* f_DllNuts_000001D8(void* system, u32 a);
void f_DllNuts_000001E0(void* layout, void* a, u32 b);
void f_DllNuts_000001E8(t_DllNuts_00000190_BackgroundRear* self, void* layout, u32 a, u32 b, u32 c);
void f_DllNuts_000001F0(void*, void*);
void f_DllNuts_000001F8(void*, void*);
}

namespace app {
namespace nuts2 {

class BackgroundRear : public t_DllNuts_00000190_BackgroundRear {
public:
    BackgroundRear(Unk_DllNuts_DllNuts_Owner* owner);
    virtual ~BackgroundRear();

    void* unk_C;
    void* unk_10;
    Unk_DllNuts_DllNuts_Owner* unk_14;
    s32 unk_18;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).


#endif
