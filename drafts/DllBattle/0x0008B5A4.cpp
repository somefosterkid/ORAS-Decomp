//! DllBattle:0x0008B5A4 sub_DllBattle_0008B5A4
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *stream, void *values, s32 count);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *self, u32 type, s32 i, s32 b);
extern "C" void sub_DllBattle_0005A804(Unk_DllBattle_FxObj *self, const Vec3 *pos, u32 target, s32 kind, const Vec3 *rot, bool pitch);
extern "C" void sub_DllBattle_0005907C(void *a0, Unk_DllBattle_FxEntity *e, const Vec3 *a2, Vec3 *a3, s32 a4);

extern "C" void sub_DllBattle_0008B5A4(Unk_DllBattle_ArgReader *stream, Unk_DllBattle_FxObj *self, const Unk_DllBattle_ActorCmd *cmd)
{
    s32 slot;
    u32 who;
    s32 range = cmd->m_8 - cmd->m_4;
    void * arg1_1 = &slot;
    sub_DllBattle_00000578(stream, arg1_1, 1);
    sub_DllBattle_00000578(stream, &who, 1);
    slot = (&self->m_6d4)[slot];
    Unk_DllBattle_FxEntity *e = self->m_118[slot];
    u32 target = sub_DllBattle_0007466C(self, who, 0, 0);
    if (e != 0) {
        // vf19 = vtable +0x4c, vf22 = vtable +0x58 (slots past the shown part of FxEntity)
        const Vec3 *src = (const Vec3 *)(e->vf19());
        Vec3 rec = *src;
        const Vec3 *pos = (const Vec3 *)e->vf2();
        sub_DllBattle_0005A804(self, pos, target, 0, &rec, false);
        if (range == 0) {
            e->vf22((const float *)(&rec));
            return;
        }
        Unk_DllBattle_FxEntity * arg2_1 = e;
        const Vec3 *handle = (const Vec3 *)(e->vf19());
        sub_DllBattle_0005907C(self->m_194, arg2_1, handle, &rec, range);
    }
}
