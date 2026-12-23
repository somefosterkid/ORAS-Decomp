#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00036A78_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00036A78_H
// DllBattle:0x00036A78 plays one step of an animation onto a node: a track per index, then the placement in the scene.
#include "types.h"
#include "Vec3.h"

// The reader the tracks are read through; 0x24 bytes on the caller's stack.
struct Unk_DllBattle_00036A78_Reader {
    u8 unk_0[0x24];
};

// The object at +0xc of the player.
struct Unk_DllBattle_00036A78_Node {
    u8 unk_0[0x140];
};

class Unk_DllBattle_00036A78_Target {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38();
    virtual void vf39(const void* from, const Vec3* rotation, int flag);
};

// One track value and which of its three parts the track holds.
struct Unk_DllBattle_00036A78_Track {
    Vec3 v;
    u32 hasX;
    u32 hasY;
    u32 hasZ;

    void Apply(Vec3& dst) const {
        if (hasX) {
            dst.x = v.x;
        }
        if (hasY) {
            dst.y = v.y;
        }
        if (hasZ) {
            dst.z = v.z;
        }
    }
};

extern "C" {
void sub_DllBattle_00000CF0(Unk_DllBattle_00036A78_Reader* reader);
void sub_DllBattle_00000CF8(void* archive, int kind, int index, Unk_DllBattle_00036A78_Reader* reader);
void sub_DllBattle_00000D50(Unk_DllBattle_00036A78_Reader* reader);
void sub_DllBattle_00000D58(Unk_DllBattle_00036A78_Reader* reader, Vec3* out, int track, u32* hasX, f32 frame, u32* hasY, u32* hasZ);
void sub_DllBattle_00000D60(Unk_DllBattle_00036A78_Reader* reader, Vec3* out, int track, u32* hasX, f32 frame, u32* hasY, u32* hasZ);
void sub_DllBattle_00000D68(Unk_DllBattle_00036A78_Reader* reader, int track, int flag, f32 frame);
void sub_DllBattle_00000D70(Unk_DllBattle_00036A78_Node* node);
void sub_DllBattle_00000D78(Unk_DllBattle_00036A78_Node* node, Vec3* out);
void sub_DllBattle_00000D80(Unk_DllBattle_00036A78_Node* node, const Vec3* value);
void sub_DllBattle_00000C48(Unk_DllBattle_00036A78_Node* node);
void sub_DllBattle_00000D88(Unk_DllBattle_00036A78_Node* node, const Vec3* position);
void sub_DllBattle_00000D90(Unk_DllBattle_00036A78_Node* node, const Vec3* rotation);
int sub_DllBattle_00000D30(Unk_DllBattle_00036A78_Node* node);
void sub_DllBattle_00000D98(Unk_DllBattle_00036A78_Node* node, const Vec3* scale);
void sub_DllBattle_0007413C(f32* x, f32* z, f32 angle);
}

// Which axes are mirrored: the position and rotation in x, the scale in x and z.
struct Unk_DllBattle_00036A78_Mirror {
    u8 m_place;
    u8 m_scale;
};

class Unk_DllBattle_00036A78 {
public:
    u8 unk_0[4];
    u8 m_4;
    u8 unk_5[3];
    void* m_8;
    Unk_DllBattle_00036A78_Node m_C;
    Vec3 m_14C;
    Vec3 m_158;
    Vec3 m_164;
    Vec3 m_170;
    Vec3 m_17C;
    s32 m_188;
    s32 m_18C;
    s32 m_190;
    s32 m_194;
    s32 m_198;
    s32 m_19C;
    s32 m_1A0;
    s32 m_1A4;
    u8 unk_1A8[8];
    f32 m_1B0;
    f32 m_1B4;
    f32 m_1B8;
    u8 m_1BC;
    u8 unk_1BD[3];
    Unk_DllBattle_00036A78_Target* m_1C0;
    u8 m_1C4[0x20];
    Vec3 m_1E4;
    Vec3 m_1F0;
    f32 m_1FC;
    Unk_DllBattle_00036A78_Mirror m_200;

    // Scales, turns, mirrors and moves a track value into the scene.
    void Place(Vec3& v, const Unk_DllBattle_00036A78_Mirror& mirror) {
        v.x *= m_1F0.x;
        v.y *= m_1F0.y;
        v.z *= m_1F0.z;
        sub_DllBattle_0007413C(&v.x, &v.z, m_1FC);
        if (mirror.m_place) {
            v.x = -v.x;
        }
        v.x += m_1E4.x;
        v.y += m_1E4.y;
        v.z += m_1E4.z;
    }
};

#endif
