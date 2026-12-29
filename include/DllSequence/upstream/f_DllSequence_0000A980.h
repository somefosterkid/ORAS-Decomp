#ifndef INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0000A980_H
#define INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0000A980_H

// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000A980.cpp: the classes of that file; names are guesses
#include "Vec3.h"
#include "types.h"

struct Unk_Trainer;
struct Unk_Effect;
class Unk_Light;

class Unk_DllSequence_FieldModel {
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

struct Unk_DllSequence_Matrix {
    f32 m[3][4];
};

class Unk_DllSequence_Model {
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
    virtual void GetJointMatrix(s32 joint, Unk_DllSequence_Matrix* matrix);
};

struct Unk_DllSequence_PokeModel {
    u8 pad_0[0x228];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;

    Vec3 GetPosition() const { return m_position; }
    Vec3 GetRotation() const { return m_rotation; }
};

struct Unk_DllSequence_Entry {
    Unk_Trainer* m_trainer;
    Unk_DllSequence_FieldModel* m_fieldModel;
    Unk_DllSequence_Model* m_model;
    Unk_DllSequence_PokeModel* m_pokeModel;
    Unk_Effect* m_effect;
    void* m_sound;
};

struct Unk_DllSequence_LightList {
    void* m_names;
    Unk_Light** m_lights;
    s32 m_count;
    u32 unk_C;
};

struct Unk_DllSequence_PokeSlot {
    s32 m_index;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllSequence_System {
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
    u8 pad_28[0x34];
    void* unk_5C;
    u8 pad_60[0xC];
    void* unk_6C;
    u8 pad_70[0x10];
    void* unk_80;
    u32 unk_84;
    u32 unk_88;
    u32 unk_8C;
    u32 unk_90;
    u8 pad_94[0x4];
    Unk_DllSequence_PokeSlot m_slots[6];
    u8 pad_F8[0x68];
    Unk_DllSequence_LightList m_lightList;
};

class Unk_DllSequence_Command {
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
    Unk_DllSequence_System* m_system;
    Unk_DllSequence_Entry* m_entries;
    void* unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
    s8 unk_28;
    u8 pad_29;
    bool m_started;
};

struct Unk_DllSequence_Items {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

class Unk_DllSequence_Ball {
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
    virtual void SetVisible(bool visible);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void Create(void* heaps, void* scene, void* resource, u32 index, const void* param);
};

class t_DllSequence_00000470 : public Unk_DllSequence_Ball {
public:
    t_DllSequence_00000470();
    u8 unk_4[0x178];
};

struct Unk_DllSequence_BallParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_DllSequence_BallParam() : unk_4(1), unk_8(4), unk_C(0) {}
};

class Unk_DllSequence_CommandCreateMonsBall : public Unk_DllSequence_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    s32 unk_34;
    void* m_resource;
    Unk_DllSequence_Ball* m_ball;
    Unk_DllSequence_Items m_items;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5C;
};

#endif
