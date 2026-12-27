//@flags: fpreg
#include "DllBattle/BtlEffObj.h"
#include "DllBattle/sub_DllBattle_0005D04C.h"

extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_EffHost *, u32, u32, const f32 *, f32 *, f32 *, void *, u32, u32);

//! DllBattle:0x000587A4 sub_DllBattle_000587A4
extern "C" void sub_DllBattle_000587A4(Unk_DllBattle_EffHost *host, Unk_DllBattle_EffObj *obj, int arg, u32 a4, u32 a5, const f32 *off, u32 flags) {
    Unk_DllBattle_EffRot rot;
    f32 scale;
    f32 pos[3];
    sub_DllBattle_0005AA20(host, a4, a5, off, pos, &scale, &rot, flags, 0);
    if (host->m_261 != 0 && (flags & 4) == 0 && (flags & 8) == 0) {
        obj->SetVisible(1);
    }
    if (obj != 0) {
        pos[0] = pos[0] + off[0];
        pos[1] = pos[1] + off[1];
        pos[2] = pos[2] + off[2];
        if ((flags & 1) != 0) {
            obj->SetRot(&rot, 1);
            obj->SetScale(scale);
        }
        if (arg == 0) {
            obj->SetPos(pos);
            return;
        }
        u32 k = obj->GetKind();
        sub_DllBattle_0005D04C(static_cast<BtlTaskMgr *>(host->m_194), reinterpret_cast<Unk_DllBattle_ActorBase *>(obj), reinterpret_cast<Vec3 *>(k), reinterpret_cast<Vec3 *>(pos), arg);
    }
}
