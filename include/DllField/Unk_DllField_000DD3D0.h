#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000DD3D0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000DD3D0_H
// The set of resources and the two models a field effect builds at its start (DllField 0x000DD3D0).
// Names are guesses, offsets and vtable slots are from the binary.
#include "types.h"
#include "Vec3.h"

struct FieldMoveActor;

struct Unk_DllField_000DD3D0_Heap {
    u8 m_00[4];
    void *m_04;     // where the objects are allocated
};

// one resource object; its class depends on the kind of the resource
class Unk_DllField_000DD3D0_Res {
public:
    virtual ~Unk_DllField_000DD3D0_Res();
    virtual void vf2();
    virtual void Init(Unk_DllField_000DD3D0_Heap *heap, void *arg, s32 id, s32 flag);  // +0x0c
    u32 m_04;
    u32 m_08;
    u32 m_0c;
};

class Unk_DllField_000DD3D0_ResB : public Unk_DllField_000DD3D0_Res {
public:
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

struct Unk_DllField_000DD3D0_Setup {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0c;
};

class Unk_DllField_000DD3D0_Model {
public:
    virtual ~Unk_DllField_000DD3D0_Model();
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
    virtual void SetVisible(bool on);           // +0x40
    virtual void vf17();
    virtual void vf18();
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
    virtual void Init(Unk_DllField_000DD3D0_Heap *heap, void *arg, s32 id, s32 flag, Unk_DllField_000DD3D0_Setup *setup);  // +0x104
    u8 m_04[0x17c - 4];
};

// second argument: the work of the effect
struct Unk_DllField_000DD3D0_Work {
    Unk_DllField_000DD3D0_Res *m_00[20];
    Unk_DllField_000DD3D0_Model *m_50[2];
    u8 m_58;
    u8 m_59;
    u8 m_5a;
    u8 m_5b;
    f32 m_5c;
    f32 m_60;       // length of the motion of resource 5
    f32 m_64;
    Vec3 m_68;      // where the actor stood, on the ground
    s32 m_74;
};

struct Unk_DllField_000DD3D0_Graphics {
    u8 m_00[0x34];
    void *m_34;     // the scene the models are added to
};

struct Unk_DllField_000DD3D0_Files;

struct Unk_DllField_000DD3D0_Ctx {
    u8 m_00[0x14];
    Unk_DllField_000DD3D0_Graphics *m_14;
    u8 m_18[4];
    Unk_DllField_000DD3D0_Files *m_1c;
};

#endif
