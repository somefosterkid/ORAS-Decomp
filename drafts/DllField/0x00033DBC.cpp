//@flags: fpreg
//! DllField:0x00033DBC sub_DllField_00033DBC
#include "types.h"
#include "DllField/Unk_DllField_00033DBC.h"

extern "C" void sub_DllField_00001C18(Unk_F33DBC_Cam *cam, Unk_F33DBC_Key *key);
extern "C" void sub_DllField_00001D40(Unk_F33DBC_Blend *blend);
extern "C" void sub_DllField_00090314(Unk_F33DBC_Query *query, void *grid, Unk_F33DBC_MapData *mapData);
extern "C" s32 sub_DllField_00000D08(void *actor, Unk_F33DBC_Query *query);
extern "C" u32 sub_DllField_00000C30(void *actor);
extern "C" s32 sub_DllField_0008F530(void *query, f32 x, f32 y);
extern "C" void sub_DllField_00001A98(void *actor, Unk_F33DBC_Query *from, Unk_F33DBC_Query *to);
extern "C" void sub_DllField_00000E68(Unk_F33DBC_Key *dst, const Unk_F33DBC_Key *src, u32 size);
extern "C" void sub_DllField_00001C20(Unk_F33DBC_Cam *cam, const Unk_F33DBC_Blend *blend);

extern "C" void sub_DllField_00033DBC(Unk_F33DBC_Self *self) {
    Unk_F33DBC_Key key;
    Unk_F33DBC_Query from;
    Unk_F33DBC_Query to;
    Unk_F33DBC_Cam *cam = &self->m_1c->m_100->m_aa0->m_cam;
    Unk_F33DBC_Blend blend;
    key.m_25 = 0;
    key.m_24 = 0;
    sub_DllField_00001C18(cam, &key);
    void *actor = self->m_1c->m_164->m_c;
    blend.m_c = 0;
    sub_DllField_00001D40(&blend);
    blend.m_2 = 0;
    sub_DllField_00090314(&from, self->m_1c->m_10c->m_7c, self->m_1c->m_10c);
    sub_DllField_00090314(&to, self->m_1c->m_10c->m_7c, self->m_1c->m_10c);
    sub_DllField_00000D08(actor, &from);
    if (sub_DllField_00000C30(actor) == 1) {
        sub_DllField_0008F530(&from, 0.0f, 18.0f);
        sub_DllField_00001A98(actor, &from, &to);
        f32 d = to.m_10 - from.m_10;
        key.m_8 += d;
        key.m_14 += d;
    } else if (sub_DllField_00000C30(actor) == 0) {
        sub_DllField_0008F530(&from, 0.0f, -18.0f);
        sub_DllField_00001A98(actor, &from, &to);
        f32 d = to.m_10 - from.m_10;
        key.m_8 += d;
        key.m_14 += d;
    }
    sub_DllField_00000E68(&cam->m_keys[0], &key, 0x26);
    sub_DllField_00000E68(&cam->m_keys[1], &key, 0x26);
    sub_DllField_00001C20(cam, &blend);
}
