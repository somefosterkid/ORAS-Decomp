//! DllBattle:0x0008B7A0 sub_DllBattle_0008B7A0
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" s32 sub_DllBattle_00000578(Unk_DllBattle_ArgReader *, u32 *, int);
extern "C" void sub_DllBattle_00000C48(Unk_main_0037858C *);
extern "C" s32 sub_DllBattle_00001C50(Unk_DllBattle_ArgReader *, Vec3 *, int);
extern "C" s32 sub_DllBattle_00001C68(Unk_DllBattle_ArgReader *, f32 *, int);
extern "C" void sub_DllBattle_0005CCDC(Unk_DllBattle_vtable_000E57E0 *, int, int);
extern "C" void sub_DllBattle_000616C4(void *, Vec3 *, Vec3 *, s32, u8, int);

extern "C" void sub_DllBattle_0008B7A0(Unk_DllBattle_ArgReader *rd, Unk_DllBattle_vtable_000E57E0 *obj, Unk_DllBattle_ArgCtx *ctx)
{
    s32 n = ctx->m_4.m_end - ctx->m_4.m_begin;
    Vec3 pos;
    Vec3 rot;
    f32 speed;
    u32 kind;
    u32 flip;
    Unk_DllBattle_vtable_000E57E0 * obj_in_2 = obj;
    sub_DllBattle_00001C50(rd, &pos, 1);
    sub_DllBattle_00001C50(rd, &rot, 1);
    sub_DllBattle_00001C68(rd, &speed, 1);
    sub_DllBattle_00000578(rd, &kind, 1);
    sub_DllBattle_00000578(rd, &flip, 1);
    if (flip != 0 && obj_in_2->vf92()) {
        pos.z = -pos.z;
        rot.z = -rot.z;
    }
    sub_DllBattle_0005CCDC(obj_in_2, 1, 0);
    speed *= 0.017453292f;
    if (n == 0) {
        obj_in_2->m_208[0] = pos;
        Unk_DllBattle_vtable_000E57E0 * obj_in = obj_in_2;
        obj_in->m_238[0] = rot;
        bool *list1 = obj_in->m_250;
        list1[0] = 1;
        if (speed != 0.0f) {
            sub_DllBattle_00000C48(obj_in->m_1f4[0]);
        }
    } else {
        sub_DllBattle_000616C4(obj_in_2->field_194, &pos, &rot, n, kind, 0);
    }
}
