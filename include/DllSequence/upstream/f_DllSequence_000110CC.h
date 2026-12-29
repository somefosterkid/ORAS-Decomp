#ifndef INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_000110CC_H
#define INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_000110CC_H

// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_000110CC.cpp: the classes of that file; names are guesses
#include "Vec3.h"

struct Mtx34_f_DllSequence_000110CC {
    f32 m[3][4];
};

struct Unk_DllSequence_DrawModel_f_DllSequence_000110CC {
    u8 pad_0[0x30];
    u8 m_edge;
};

struct Unk_DllSequence_SeqHeaps_f_DllSequence_000110CC {
    u32 unk_0;
    void* m_heap;
};

// a pokemon the sequence shows
struct Unk_DllSequence_SeqPoke_f_DllSequence_000110CC {
    u16 m_number;
    u8 m_form;
};

// what the commands share
struct Unk_DllSequence_SeqSystem_f_DllSequence_000110CC {
    void* m_heap;
    void* unk_4;
    Unk_DllSequence_SeqHeaps_f_DllSequence_000110CC* m_allocator;
    void* m_scene;
    void* m_camera;
    void* m_viewport;
    u8 pad_18[0x10];
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    void* m_layout;
    u8 pad_3C[0x8];
    Unk_DllSequence_SeqPoke_f_DllSequence_000110CC* m_pokes;
    u8 pad_48[0x38];
    void* unk_80;
    u8 pad_84[0x10];
    bool unk_94;
    u8 pad_95[0xAB];
    u32 unk_140;
    u8 pad_144[0x2C];
    Unk_DllSequence_DrawModel_f_DllSequence_000110CC* unk_170;
    void* unk_174;
    u32 unk_178;
    u32 unk_17C;
    u32 unk_180;
    u32 unk_184;
    u8 pad_188[0xE6];
    bool unk_26E;
    u8 unk_26F;
    u8 unk_270;
    u8 unk_271;
    u8 pad_272[0xE];
    void* unk_280;
};

// a model an entry shows
class Unk_DllSequence_SeqModel_f_DllSequence_000110CC {
public:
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u32 FindNode(const char* name);
    virtual void vf24();
    virtual void GetNodeMatrix(u32 node, Mtx34_f_DllSequence_000110CC* out);
};

// what a pokemon's portrait looks like
struct Unk_DllSequence_SeqPlace_f_DllSequence_000110CC {
    u8 pad_0[0x24];
    f32 unk_24;
    f32 unk_28;
};

// a pokemon's model
struct Unk_DllSequence_SeqPokeModel_f_DllSequence_000110CC {
    u8 pad_0[0x1D4];
    void* unk_1D4;
    u8 pad_1D8[0x50];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;
    u8 pad_24C[0x28];
    Unk_DllSequence_SeqPlace_f_DllSequence_000110CC m_place;
    u8 pad_2A0[0x97];
    bool m_changed;

    void GetPosition(Vec3* out) const { *out = m_position; }
    void SetPosition(const Vec3& position) {
        m_position = position;
        m_changed = true;
    }
    void SetRotation(const Vec3& rotation) {
        m_rotation = rotation;
        m_changed = true;
    }
    void SetTurn(f32 angle) {
        m_rotation.y = angle;
        m_changed = true;
    }
};

// what a command works on: one of these is set
struct Unk_DllSequence_SeqEntry_f_DllSequence_000110CC {
    void* m_trainer;
    void* unk_4;
    Unk_DllSequence_SeqModel_f_DllSequence_000110CC* m_model;
    Unk_DllSequence_SeqPokeModel_f_DllSequence_000110CC* m_pokeModel;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_DllSequence_SeqCommand_f_DllSequence_000110CC {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_DllSequence_SeqSystem_f_DllSequence_000110CC* m_system;
    Unk_DllSequence_SeqEntry_f_DllSequence_000110CC* m_entries;
    u32 unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
};

struct Unk_DllSequence_AnimeOptions_f_DllSequence_000110CC {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

// a camera that is moved by a file
class Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC {
public:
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
    virtual void Load(void* heap, void* allocator, void* file, u32 number, Unk_DllSequence_AnimeOptions_f_DllSequence_000110CC* options);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void SetUp(void* allocator, const Vec3& target, const Vec3& position, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, u32 g);

    Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC* Get() { return m_target != 0 ? m_target : this; }

    u8 pad_4[0x90];
    Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC* m_target;
};

struct Unk_DllSequence_CommandDepthOfFieldParamAnime : Unk_DllSequence_SeqCommand_f_DllSequence_000110CC {
    void* m_shared;
    u32 unk_2C;
    bool m_own;
    void* m_file;
    Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC* m_camera;
    u32 unk_3C;
};

#endif
