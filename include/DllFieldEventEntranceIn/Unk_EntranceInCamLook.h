#ifndef DLLFIELDEVENTENTRANCEIN_UNK_ENTRANCEINCAMLOOK_H
#define DLLFIELDEVENTENTRANCEIN_UNK_ENTRANCEINCAMLOOK_H
#include "DllField/Unk_DllField_CamLook.h"
// g6t912: the DllFieldEventEntranceIn twins (0x00000AA4 / 0x00001184) of the DllField camera look-at setter: the work
// object is reached through imported getters, and the next key is a copy of the current one.
struct Unk_EntranceInWork;
struct Unk_EntranceInLookEvent {
    u8 unk_0[0x1C];
    Unk_EntranceInWork* m_work1C;
    u8 unk_20[4];
    Vec3 m_eye24;
    Vec3 m_at30;
    s16 m_fov3C;
    s8 m_frames3E;
};
extern "C" Unk_CamActor* sub_DllFieldEventEntranceIn_000001B8(Unk_EntranceInWork* work);
extern "C" Unk_CamField* sub_DllFieldEventEntranceIn_000001D0(Unk_EntranceInWork* work);
extern "C" void sub_DllFieldEventEntranceIn_000001E0(Unk_CamController* ctl, Unk_CamKey* key);
extern "C" void sub_DllFieldEventEntranceIn_000001E8(Unk_CamActor* actor, Vec3* pos);
extern "C" void sub_DllFieldEventEntranceIn_000001F0(Unk_CamModel* model, Vec3* dir);
extern "C" void sub_DllFieldEventEntranceIn_000001F8(Vec3* out, const Mtx34* m, const Vec3* in);
extern "C" void sub_DllFieldEventEntranceIn_00000200(Unk_CamKey* dst, const Unk_CamKey* src, u32 size);
extern "C" void sub_DllFieldEventEntranceIn_00000208(Unk_CamController* ctl, const Unk_CamBlend* blend);
#endif
