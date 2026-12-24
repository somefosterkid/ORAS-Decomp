#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_SCENE_000069D4_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_SCENE_000069D4_H

#include "types.h"
#include "Vec3.h"

// Objects reached through m_18, m_164 and m_170 of Unk_DllSparring_vtable_00019188, as DllSparring:0x000069D4 uses them.
// Names are guesses.

// Object with a virtual update at slot 2.
class Unk_DllSparring_Updatable_000069D4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_DllSparring_UpdatableHolder_000069D4 {
    Unk_DllSparring_Updatable_000069D4 *m_0;
};

class Unk_DllSparring_Camera_000069D4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u8 vf5();  // slot 5: the current mode
};

// Node with a position and a rotation (slots 13 and 14).
class Unk_DllSparring_Node_000069D4 {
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
    virtual void vf13(const Vec3 &v);
    virtual void vf14(const Vec3 &v);
};

struct Unk_DllSparring_Model_000069D4 {
    u8 unk_0[0x8];
    Unk_DllSparring_Node_000069D4 *m_8;
};

struct Unk_DllSparring_Layout_000069D4;
struct Unk_DllSparring_Anim_000069D4;

struct Unk_DllSparring_Scene_000069D4 {
    u8 unk_0[0x4];
    Unk_DllSparring_Layout_000069D4 *m_4;
    Unk_DllSparring_Model_000069D4 *m_8;
    Unk_DllSparring_Anim_000069D4 *m_c;
    Unk_DllSparring_Camera_000069D4 *m_10;
    u8 m_14;
};

struct Unk_DllSparring_SceneHolder_000069D4 {
    Unk_DllSparring_Scene_000069D4 *m_0;
    Unk_DllSparring_UpdatableHolder_000069D4 *m_4;
};

class Unk_DllSparring_Input_000069D4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 unk_4[0x2e];
    u8 m_32;
    u8 unk_33[0x1];
    u8 m_34;
};

class Unk_DllSparring_this_0000B048;
struct Unk_DllSparring_Sub_000069D4;

struct Unk_DllSparring_Players_000069D4 {
    u8 unk_0[0x1c];
    Unk_DllSparring_this_0000B048 *m_1c;
    Unk_DllSparring_Sub_000069D4 *m_20;
};

#endif
