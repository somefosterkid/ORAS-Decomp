#ifndef INCLUDE_DLLNUTS_UPSTREAM_PARTS_H
#define INCLUDE_DLLNUTS_UPSTREAM_PARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllNuts/app/nuts2/Parts.cpp: the declarations of that file; names are guesses
#include "types.h"

// The parts of the Pokémon-Amie berry game (docs/findings/berry-picker.md). The class names are the
// game's; the members and every other name are guesses.

struct t_DllNuts_00000200 { ~t_DllNuts_00000200(); };  // a member type known by its destructor
struct t_DllNuts_00000308 { ~t_DllNuts_00000308(); };  // the same
struct t_DllNuts_000001D0 { ~t_DllNuts_000001D0(); };  // the same
struct t_DllNuts_000004D0 { ~t_DllNuts_000004D0(); };  // the same

// the base of the parts, known by its constructor
struct t_DllNuts_00000190 : t_DllNuts_00000200 {
    t_DllNuts_00000190();

    u32 unk_0;
    u32 unk_4;
};

// a screen of its own, known by its constructor
struct t_DllNuts_000002E0 : t_DllNuts_00000308 {
    t_DllNuts_000002E0();

    u8 pad_0[0x1D4];
};

struct Unk_DllNuts_NutsPart {
    virtual ~Unk_DllNuts_NutsPart();
};

struct Unk_DllNuts_NutsLayouts {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[8];
    void* m_system;
};

struct Unk_DllNuts_NutsFile {
    t_DllNuts_000001D0 unk_0;
    u8 pad_1[0x77];
};

struct Unk_DllNuts_NutsTarget {
    u32 unk_0[15];
    u16 unk_3C;
    u16 unk_3E;
    bool unk_40;
    u8 pad_41[6];
    bool unk_47;
    bool unk_48;
};

struct Unk_DllNuts_NutsTouch {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

extern const Unk_DllNuts_NutsTarget data_005A45B0;
extern const Unk_DllNuts_NutsTouch data_DllNuts_0000E274[];
extern const u32 data_DllNuts_00000084;
extern const u32 data_DllNuts_000000CC;
extern const u32 data_DllNuts_00000120;
extern const u32 data_DllNuts_00009010[];
extern const u32 data_DllNuts_0000CF90[];
extern const u32 data_DllNuts_0000CFB0[];
extern const u32 data_DllNuts_0000D11C[];
extern const u32 data_DllNuts_0000D13C[];
extern const u32 data_DllNuts_0000D44C[];
extern const u32 data_DllNuts_0000E254[];
extern const u32 data_DllNuts_00010CCC;
extern const u32 data_DllNuts_00010F4C;
extern const u32 data_DllNuts_00010F94;
extern const u32 data_DllNuts_00010FB8;

extern "C" {
void f_DllNuts_00000198(t_DllNuts_00000190* self, void* heap);
void f_DllNuts_000001A0(Unk_DllNuts_NutsFile* self, void* heap, u32 a, u32 b);
void* f_DllNuts_000001A8(void* system, void* files, Unk_DllNuts_NutsFile* file, u32 a, u32 b, u32 c);
void f_DllNuts_000001B0(void* system, void* resource, u32 a);
void* f_DllNuts_000001B8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllNuts_000001C0(void* layout, u32 a);
void f_DllNuts_000001C8(void* layout, f32 a);
void* f_DllNuts_000001D8(void* system, u32 a);
void f_DllNuts_000001E0(void* layout, void* a, void* b);
void f_DllNuts_000001F0(void* system, void* layout);
void f_DllNuts_000001F8(void* system, void* resource);
void* f_DllNuts_00000258(u32 size, void* heap);
void f_DllNuts_000002E8(void* a, u32 b, const u32* c, const u32* d);
void f_DllNuts_000002F0(void* a, const void* b, u32 size);
void* f_DllNuts_000002F8(void* a);
void f_DllNuts_00000300(void* a, const Unk_DllNuts_NutsTarget* b);
void f_DllNuts_00000340(void* layout, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllNuts_00000470(void* a, void* b);
void f_DllNuts_000004C8(void* a);
void* f_DllNuts_000004D8(void* system, void* files, Unk_DllNuts_NutsFile* file, u32 a, u32 b, u32 c);
void f_DllNuts_000004E0(void* system, void* a, void* b, u32 c);
void f_DllNuts_00004E78(void* self);
void f_DllNuts_00004F8C(void* self);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllNuts_00000258(size, heap);
}

namespace app {
namespace nuts2 {

class Nuts {
public:
    virtual ~Nuts();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    Unk_DllNuts_NutsLayouts* m_layouts;
};

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).

class Demo : public t_DllNuts_00000190 {
public:
    Demo(Unk_DllNuts_NutsLayouts* layouts);
    virtual ~Demo();

    void* m_layout;
    void* m_resource;
    t_DllNuts_000002E0* unk_14;
    Unk_DllNuts_NutsLayouts* m_layouts;
    u8 unk_1C;
    s32 unk_20;
};

class Balloon {
public:
    virtual ~Balloon();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    t_DllNuts_00000308* unk_14;
    Unk_DllNuts_NutsLayouts* m_layouts;
};

class FallNuts : public t_DllNuts_00000190 {
public:
    FallNuts(Unk_DllNuts_NutsLayouts* layouts);
    virtual ~FallNuts();

    void* m_layout;
    void* m_resource;
    t_DllNuts_000002E0* unk_14;
    Unk_DllNuts_NutsLayouts* m_layouts;
    u8 unk_1C;
    s32 unk_20;
};

class Score {
public:
    virtual ~Score();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    Unk_DllNuts_NutsLayouts* m_layouts;
    void* m_layout;
    void* m_resource;
    void* m_secondResource;
};

class Reward : public t_DllNuts_00000190 {
public:
    Reward(Unk_DllNuts_NutsLayouts* layouts);
    virtual ~Reward();

    Unk_DllNuts_NutsLayouts* m_layouts;
    void* m_layout;
    void* m_resource;
    t_DllNuts_000002E0* unk_18;
    u8 unk_1C;
    s32 unk_20;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).

#endif
