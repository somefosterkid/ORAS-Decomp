#ifndef INCLUDE_DLLUSPASSAGE_UNK_PASSAGESEQ_H
#define INCLUDE_DLLUSPASSAGE_UNK_PASSAGESEQ_H
#include <stddef.h>
#include "types.h"
#include "Vec3.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "iface/Unk_iface_field_FieldUniqueSequence.h"

// the constructor argument: the field context (the mangled name keeps this class)
struct Unk_PassageArg : public Unk_Pokecen_Owner {};

// RTTI: BigFourCameraDummyModel (vtable DllUSPassage:0x3488)
class Unk_PassageCameraDummy {
public:
    Unk_PassageCameraDummy() {
        m_4 = Vec3Init(0.0f, 0.0f, 0.0f);
        m_10 = Vec3Init(0.0f, 0.0f, 1.0f);
    }
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3();
    Vec3 m_4;
    Vec3 m_10;
};

// vtable DllUSPassage:0x34A0
class Unk_PassageSeq : public Unk_iface_field_FieldUniqueSequence {
public:
    explicit Unk_PassageSeq(Unk_PassageArg *arg);
    static void *operator new(size_t, void *p) { return p; }
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf8();
    Unk_PassageArg *m_8;
    Unk_main_Heap *m_c;
    void *m_10;
    s8 m_14;
    u8 unk_15[0x3];
    Unk_Pokecen_Object *m_18;
    u8 m_1c;
    s8 m_1d;
    u8 unk_1E[0x52];
    f32 m_70;
    f32 m_74;
    Unk_PassageCameraDummy m_78;
    u8 unk_94[0x18];
    f32 m_ac;
    u8 unk_B0[0x8];
};

#endif
