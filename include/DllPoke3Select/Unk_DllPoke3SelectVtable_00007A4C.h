#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A4C_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A4C_H

#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "DllPoke3Select/Poke3SelectScene.h"
#include "DllPoke3Select/Poke3SelectTween.h"
#include "iface/Unk_iface_app_poke3select_upper_PokeModel_Listener.h"

// Unk_DllPoke3SelectVtable_00007A4C (module DllPoke3Select, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// element of the +0x80 array (0x3c bytes); its destructor is empty (DllPoke3Select:00000664)
struct Unk_DllPoke3SelectItem : public Poke3SelectTween {
    Unk_DllPoke3SelectItem();  // DllPoke3Select:0000063C, the base constructor inlined
    ~Unk_DllPoke3SelectItem();
};

// The object at +0x6c: only the two vectors read by DllPoke3Select:00002B4C are known.
struct Poke3SelectPlacement {
    u8 unk_0[0x228];
    Vec3 m_228;
    u8 unk_234[0xc];
    Vec3 m_240;
    u8 unk_24c[0x337 - 0x24c];
    u8 m_337;  // set whenever one of the two vectors is written

    void SetVec228(const Vec3 &v)
    {
        m_228 = v;
        m_337 = 1;
    }
    void SetVec240(const Vec3 &v)
    {
        m_240 = v;
        m_337 = 1;
    }
};

extern "C" const f32 data_DllPoke3Select_00007194[100];  // the curve of the tweens

// What a starter's model is made from: its table entry, two words that start as 0, and its number.
struct Poke3SelectModelSetup {
    Poke3SelectModelSetup(const Poke3SelectStarter &starter, u32 index)
        : m_starter(starter), m_54(0), m_58(0), m_index(index) {}
    Poke3SelectStarter m_starter;
    u32 m_54;
    u32 m_58;
    u32 m_index;
};

class Unk_DllPoke3SelectVtable_00007A4C {
public:
    // constructor, inlined in DllPoke3Select:00002130
    Unk_DllPoke3SelectVtable_00007A4C(void *scene, Poke3SelectTextures *textures, const Poke3SelectModelSetup &setup,
                                      Unk_iface_app_poke3select_upper_PokeModel_Listener *listener);
    virtual ~Unk_DllPoke3SelectVtable_00007A4C();  // slots 0,1 (D1,D0), DllPoke3Select:00003F3C
    virtual void vf2();  // slot 2, DllPoke3Select:00003DAC
    void *m_4;  // +0x4: the 3D scene
    Poke3SelectTextures *m_8;  // +0x8
    Poke3SelectStarter m_starter;  // +0xc
    u32 m_60;  // +0x60
    u32 m_64;  // +0x64
    u32 m_68;  // +0x68: the number of the starter (0 to 2)
    Poke3SelectPlacement *m_6c;  // +0x6c
    u32 m_70;  // +0x70
    u32 m_74;  // +0x74
    Unk_iface_app_poke3select_upper_PokeModel_Listener *m_78;  // +0x78
    u8 m_7c;  // +0x7c: set when the tweens are started
    Unk_DllPoke3SelectItem m_80[3];  // +0x80, 0x3c each: position, rotation, m_134
    Vec3 m_134;  // +0x134
};

inline Unk_DllPoke3SelectVtable_00007A4C::Unk_DllPoke3SelectVtable_00007A4C(
    void *scene, Poke3SelectTextures *textures, const Poke3SelectModelSetup &setup,
    Unk_iface_app_poke3select_upper_PokeModel_Listener *listener)
    : m_4(scene), m_8(textures), m_starter(setup.m_starter), m_60(setup.m_54), m_64(setup.m_58), m_68(setup.m_index),
      m_6c(0), m_70(0), m_74(0), m_78(listener), m_7c(0)
{
    for (s32 i = 0; i < 3; i++) {
        Unk_DllPoke3SelectItem &tween = m_80[i];
        tween.SetCurve(data_DllPoke3Select_00007194, 100);
    }
}

// 32-bit build: the object is 0x140 bytes (allocated in DllPoke3Select:00002130).
#endif
