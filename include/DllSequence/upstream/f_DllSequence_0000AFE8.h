#ifndef INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0000AFE8_H
#define INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0000AFE8_H

// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000AFE8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSequence_0000AFE8__DllSequence_0x0000AFE8.cpp
#include "Vec3.h"
#include "types.h"

// The commands of a sequence; every name here is a guess, only offsets, types and calls are the game's.

class Unk_DllSequence_FieldModel_f_DllSequence_0000AFE8 {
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
    virtual void SetPosition(const Vec3& position);
    virtual void GetPosition(Vec3* position);
    virtual void SetRotation(const Vec3& rotation);
};

struct Unk_DllSequence_Matrix_f_DllSequence_0000AFE8 {
    f32 m[3][4];
};

class Unk_DllSequence_Model_f_DllSequence_0000AFE8 {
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
    virtual s32 FindJoint(const char* name);
    virtual void vf24();
    virtual void GetJointMatrix(s32 joint, Unk_DllSequence_Matrix_f_DllSequence_0000AFE8* matrix);
};

struct Unk_DllSequence_PokeModel_f_DllSequence_0000AFE8 {
    u8 pad_0[0x228];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;

    Vec3 GetPosition() const { return m_position; }
    Vec3 GetRotation() const { return m_rotation; }
};

struct Unk_Trainer;
struct Unk_Effect;

struct Unk_DllSequence_Entry_f_DllSequence_0000AFE8 {
    Unk_Trainer* m_trainer;
    Unk_DllSequence_FieldModel_f_DllSequence_0000AFE8* m_fieldModel;
    Unk_DllSequence_Model_f_DllSequence_0000AFE8* m_model;
    Unk_DllSequence_PokeModel_f_DllSequence_0000AFE8* m_pokeModel;
    Unk_Effect* m_effect;
    void* m_sound;
};

class Unk_DllSequence_Light;
struct Unk_DllSequence_LightList_f_DllSequence_0000AFE8 {
    void* m_names;
    Unk_DllSequence_Light** m_lights;
    s32 m_count;
    u32 unk_C;
};

struct Unk_DllSequence_PokeSlot_f_DllSequence_0000AFE8 {
    s32 m_index;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllSequence_System_f_DllSequence_0000AFE8 {
    void* m_heap;
    void* unk_4;
    void* unk_8;
    void* m_scene;
    void* m_camera;
    u8 pad_14[0x4];
    s32 unk_18;
    u32 unk_1C;
    s32 unk_20;
    u32 unk_24;
    u8 pad_28[0x44];
    void* unk_6C;
    u8 pad_70[0x10];
    void* unk_80;
    u32 unk_84;
    u32 unk_88;
    u32 unk_8C;
    u32 unk_90;
    u8 pad_94[0x4];
    Unk_DllSequence_PokeSlot_f_DllSequence_0000AFE8 m_slots[6];
    u8 pad_F8[0x68];
    Unk_DllSequence_LightList_f_DllSequence_0000AFE8 m_lightList;
};

class Unk_DllSequence_Command_f_DllSequence_0000AFE8 {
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

    u32 unk_4;
    u32 unk_8;
    Unk_DllSequence_System_f_DllSequence_0000AFE8* m_system;
    Unk_DllSequence_Entry_f_DllSequence_0000AFE8* m_entries;
    void* unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
    s8 unk_28;
    u8 pad_29;
    bool m_started;
};

struct Unk_DllSequence_Items_f_DllSequence_0000AFE8 {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

// an animation made from a resource
class Unk_DllSequence_Anim_f_DllSequence_0000AFE8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Create(void* heaps, void* scene, void* resource, u32 index);
};

class t_DllSequence_00000588_f_DllSequence_0000AFE8 : public Unk_DllSequence_Anim_f_DllSequence_0000AFE8 {
public:
    t_DllSequence_00000588_f_DllSequence_0000AFE8();
    u8 unk_4[0xC];
};
class t_DllSequence_00000598_f_DllSequence_0000AFE8 : public Unk_DllSequence_Anim_f_DllSequence_0000AFE8 {
public:
    t_DllSequence_00000598_f_DllSequence_0000AFE8();
    u8 unk_4[0x18];
};
class t_DllSequence_000005A8_f_DllSequence_0000AFE8 : public Unk_DllSequence_Anim_f_DllSequence_0000AFE8 {
public:
    t_DllSequence_000005A8_f_DllSequence_0000AFE8();
    u8 unk_4[0xC];
};

extern "C" {
void* f_DllSequence_00000248(u32 size, void* heap);
void* f_DllSequence_000002A8(u32 size, void* heap);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSequence_00000248(size, heap); }
inline void* operator new[](__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSequence_000002A8(size, heap); }

class Unk_DllSequence_CommandFollow : public Unk_DllSequence_Command_f_DllSequence_0000AFE8 {
public:
    s32 m_target;
    char m_joint[0x20];
};

struct Unk_DllSequence_ModelBody_f_DllSequence_0000AFE8 {
    u8 pad_0[0x140];
    u32 m_flags;
};
struct Unk_DllSequence_MadeModel_f_DllSequence_0000AFE8 {
    u8 pad_0[0x20];
    Unk_DllSequence_ModelBody_f_DllSequence_0000AFE8* m_body;
};
struct Unk_DllSequence_ModelSetup_f_DllSequence_0000AFE8 {
    bool unk_0;
    u32 unk_4;
    u8 pad_8[2];
    bool unk_A;
    u8 pad_B;
    bool unk_C;
    u8 unk_D;
    u8 pad_E[6];
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u8 pad_20[0xC];
    u32 unk_2C;
};
class Unk_DllSequence_CommandCreatePokeModel_f_DllSequence_0000AFE8 : public Unk_DllSequence_Command_f_DllSequence_0000AFE8 {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 m_kind;
    s32 unk_38;
    u32 unk_3C;
    bool unk_40;
    Unk_DllSequence_MadeModel_f_DllSequence_0000AFE8* m_model;
    u32 unk_48;
    Unk_DllSequence_ModelSetup_f_DllSequence_0000AFE8 m_setup;
};

#endif
