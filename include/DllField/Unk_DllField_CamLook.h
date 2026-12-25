#ifndef DLLFIELD_UNK_DLLFIELD_CAMLOOK_H
#define DLLFIELD_UNK_DLLFIELD_CAMLOOK_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/FieldSysChain.h"
// g6t912: the camera look-at setters DllField:0x00032D74 / 0x00033A14 (clone pair). Names are guesses; only the
// offsets and the call shapes are the game's.
// a camera key (0x28 bytes, 0x26 copied): the constructor clears the two flags at +0x24/+0x25
struct Unk_CamKey {
    Unk_CamKey() { m_flag24 = 0; m_flag25 = 0; }
    // memberwise (DllFieldEventEntranceIn:0x00000AA4 copies field by field, the padding is not copied)
    Unk_CamKey(const Unk_CamKey& o)
        : m_kind0(o.m_kind0), m_pos4(o.m_pos4), m_target10(o.m_target10), m_fov1C(o.m_fov1C), m_unk20(o.m_unk20),
          m_flag24(o.m_flag24), m_flag25(o.m_flag25) {}
    u8 m_kind0;
    Vec3 m_pos4;
    Vec3 m_target10;
    f32 m_fov1C;
    f32 m_unk20;
    u8 m_flag24;
    u8 m_flag25;
};
// the blend request handed to the controller (sub_DllField_00001C20)
struct Unk_CamBlend {
    s16 m_frame0;
    s16 m_frames2;
    u8 m_on4;
    f32 m_rate8;
    u8 m_flagC;
};
// camera + 0x1A4: the current and next keys
struct Unk_CamController {
    Unk_CamKey m_cur0;
    Unk_CamKey m_next28;
    u8 unk_50[0x1C];
    Vec3 m_eye6C;   // read by 004EDE50
    Vec3 m_at78;
    Vec3 m_up84;
    f32 m_fov90;    // radians
};
// g6t3852: the chain is FieldSysChain.h's: the work object is the field manager (its +0x100 and +0x164 are read through
// the one-instruction getters armlink inlined), the camera is FieldMgrAA0 (the two keys at +0x1A4), the actor is the
// player's FieldMgr164 and its +0xC the move actor whose facing is read.
typedef FieldMgr164 Unk_CamActor;
typedef FieldMgr100 Unk_CamField;
typedef FieldMoveActor Unk_CamModel;
struct Unk_CamLookEvent {
    u8 unk_0[0x1C];
    FieldMgr48* m_work1C;
    u8 unk_20[4];
    Vec3 m_eye24;
    Vec3 m_at30;
    s16 m_fov3C;
    s8 m_frames3E;
};
extern "C" Vec3 data_00672DB8;     // the up axis
extern "C" void sub_DllField_00000E68(Unk_CamKey* dst, const Unk_CamKey* src, u32 size);
extern "C" void sub_DllField_00001378(Unk_CamModel* model, Vec3* dir);
extern "C" void sub_DllField_00001858(Unk_CamKey* key);
extern "C" void sub_DllField_00001C18(Unk_CamController* ctl, Unk_CamKey* key);
extern "C" void sub_DllField_00001C20(Unk_CamController* ctl, const Unk_CamBlend* blend);
extern "C" void sub_DllField_00001D08(Vec3* out, const Mtx34* m, const Vec3* in);
extern "C" void sub_DllField_000897F4(Unk_CamActor* actor, Vec3* pos);
// g6t2771: the matrix of the look-at setters, from the up axis, the flattened facing direction and the actor
// position: its columns are (up x dir), up, dir and pos.
static inline void Unk_CamLookMtx(Mtx34* m, const Vec3& up, const Vec3& dir, const Vec3& pos) {
    Vec3 side;
    side.x = up.y * dir.z - up.z * dir.y;
    side.y = up.z * dir.x - up.x * dir.z;
    side.z = up.x * dir.y - up.y * dir.x;
    m->m[0][0] = side.x;
    m->m[0][1] = up.x;
    m->m[0][2] = dir.x;
    m->m[0][3] = pos.x;
    m->m[1][0] = side.y;
    m->m[1][1] = up.y;
    m->m[1][2] = dir.y;
    m->m[1][3] = pos.y;
    m->m[2][0] = side.z;
    m->m[2][1] = up.z;
    m->m[2][2] = dir.z;
    m->m[2][3] = pos.z;
}
#endif
