#ifndef INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0001036C_H
#define INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0001036C_H

// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0001036C.cpp: the classes of that file; names are guesses
#include "Vec3.h"
#include "types.h"

struct Unk_Trainer;
struct Unk_Effect;
class Unk_Light;

class Unk_DllSequence_FieldModel_f_DllSequence_0001036C {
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

struct Unk_DllSequence_Matrix_f_DllSequence_0001036C {
    f32 m[3][4];
};

class Unk_DllSequence_Model_f_DllSequence_0001036C {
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
    virtual void GetJointMatrix(s32 joint, Unk_DllSequence_Matrix_f_DllSequence_0001036C* matrix);
};

struct Unk_DllSequence_PokeModel_f_DllSequence_0001036C {
    u8 pad_0[0x228];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;

    Vec3 GetPosition() const { return m_position; }
    Vec3 GetRotation() const { return m_rotation; }
};

struct Unk_DllSequence_Entry_f_DllSequence_0001036C {
    Unk_Trainer* m_trainer;
    Unk_DllSequence_FieldModel_f_DllSequence_0001036C* m_fieldModel;
    Unk_DllSequence_Model_f_DllSequence_0001036C* m_model;
    Unk_DllSequence_PokeModel_f_DllSequence_0001036C* m_pokeModel;
    Unk_Effect* m_effect;
    void* m_sound;
};

struct Unk_DllSequence_LightList_f_DllSequence_0001036C {
    void* m_names;
    Unk_Light** m_lights;
    s32 m_count;
    u32 unk_C;
};

struct Unk_DllSequence_PokeSlot_f_DllSequence_0001036C {
    s32 m_index;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllSequence_System_f_DllSequence_0001036C {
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
    Unk_DllSequence_PokeSlot_f_DllSequence_0001036C m_slots[6];
    u8 pad_F8[0x68];
    Unk_DllSequence_LightList_f_DllSequence_0001036C m_lightList;
};

class Unk_DllSequence_Command_f_DllSequence_0001036C {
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
    Unk_DllSequence_System_f_DllSequence_0001036C* m_system;
    Unk_DllSequence_Entry_f_DllSequence_0001036C* m_entries;
    void* unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
    s8 unk_28;
    u8 pad_29;
    bool m_started;
};

struct Unk_DllSequence_Items_f_DllSequence_0001036C {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

// an animation made from a resource
class Unk_DllSequence_Anim {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Create(void* heaps, void* scene, void* resource, u32 index);
};

class t_DllSequence_00000588 : public Unk_DllSequence_Anim {
public:
    t_DllSequence_00000588();
    u8 unk_4[0xC];
};

class t_DllSequence_00000598 : public Unk_DllSequence_Anim {
public:
    t_DllSequence_00000598();
    u8 unk_4[0x18];
};

class t_DllSequence_000005A8 : public Unk_DllSequence_Anim {
public:
    t_DllSequence_000005A8();
    u8 unk_4[0xC];
};

struct Unk_DllSequence_AnimRow {
    Unk_DllSequence_Items_f_DllSequence_0001036C m_items;
    void* unk_14;
    u32 unk_18;
};

class Unk_DllSequence_CommandPlayGMPAnimationPoke : public Unk_DllSequence_Command_f_DllSequence_0001036C {
public:
    u8 pad_2C[0x18];
    Unk_DllSequence_AnimRow m_rows[3];
    void* m_resources[3];
    Unk_DllSequence_Anim* m_anims[3];
};

#endif
