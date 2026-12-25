//! DllBattle:0x00091664 sub_DllBattle_00091664
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_Holders.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/BtlEffObj.h"

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, int count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_Stream *stream, Vec3 *values, int count);
extern "C" void sub_DllBattle_0005855C(Unk_DllBattle_FxObj *self, u32 who, u32 kind, u32 target, u32 dist, Vec3 *at, bool flag, Vec3 *pos, Vec3 *offset, Vec3 *rot, Vec3 *scale, u32 flags, s32 sized);
extern "C" void sub_DllBattle_0005907C(void *a0, void *a1, u32 a2, void *a3, s32 a4);
extern "C" void sub_DllBattle_0005D04C(void *a0, Unk_DllBattle_FxEntity *e, u32 a2, Vec3 *a3, s32 a4);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *self, u32 id, int a, int b);

extern "C" void sub_DllBattle_00091664(Unk_DllBattle_Stream *stream, Unk_DllBattle_FxObj *self, Unk_DllBattle_ArgCtx *ctx)
{
    u32 id0;
    u32 id1;
    u32 tgt[3];
    Vec3 base;
    u32 mode[4];
    u32 flags;
    s32 aux[3];
    s32 range = ctx->m_4.length();
    u32 idx = ctx->m_c;
    sub_DllBattle_00000578(stream, &id0, 1);
    sub_DllBattle_00000578(stream, &id1, 1);
    sub_DllBattle_00000578(stream, tgt, 1);
    sub_DllBattle_00000578(stream, mode, 1);
    sub_DllBattle_00001C50(stream, &base, 1);
    sub_DllBattle_00000578(stream, &flags, 1);
    sub_DllBattle_00000578(stream, aux, 1);
    s32 n = self->m_328[idx];
    for (s32 i = 0; i < n; i++) {
        Unk_DllBattle_FxEntity *e = self->m_350[idx][i];
        Vec3 at = base;
        Vec3 pos;
        Vec3 off;
        Vec3 scale;
        u32 r7 = sub_DllBattle_0007466C(self, id0, i, 0);
        u32 who = sub_DllBattle_0007466C(self, tgt[0], i, 0);
        if (e != 0) {
            Vec3 rot;
            tgt[1] = id1;
            mode[2] = r7;
            tgt[2] = who;
            sub_DllBattle_0005855C(self, r7, id1, who, mode[0], &at, aux[0] != 0, &pos, &off, &rot, &scale, flags, 0);
            if ((r7 & 1) != 0) {
                e->vf17((const Unk_DllBattle_EffRot *)(&scale), 1);
            }
            pos.x = pos.x + off.x;
            pos.y = pos.y + off.y;
            pos.z = pos.z + off.z;
            if (range == 0) {
                e->vf3((const float *)(&pos));
                e->vf22((const float *)(&rot));
            } else {
                u32 h = (u32)(e->vf2());
                sub_DllBattle_0005D04C(self->m_194, e, h, &pos, range);
                u32 h2 = (u32)(e->vf19());
                s32 range_in = range;
                sub_DllBattle_0005907C(self->m_194, e, h2, &rot, range_in);
            }
        }
    }
}
