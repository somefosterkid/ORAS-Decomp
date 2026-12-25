//@flags: fpreg
//! 0x003EA004 sub_main_003EA004
#include "types.h"
#include "main/Unk_sub_main_003E9CE4.h"
extern "C" u32 sub_main_002FF220(const char *text);
extern "C" s32 sub_main_004B9FBC(const u32 *dic, const char *name, u32 length);
extern "C" void sub_main_003CCE6C(f32 step, Unk_003E9CE4_Obj *obj, Unk_003E9CE4_Owner *owner);
extern "C" void sub_main_003EA004(Unk_003E9CE4_Owner *self) {
    u8 kind;
    Unk_003E9CE4_Obj *obj = self->m_14;
    if (obj != 0) {
        if (self->m_18 == 1) {
            for (s32 i = 0; i < obj->m_c.m_size; i++) {
                Unk_003E9CE4_Item &item = obj->m_c.At(i);
                {
                    Unk_003E9CE4_Data * *g_4 = &self->m_4;
                    item.Update((*g_4));
                }
            }
            kind = self->m_0;
            self->m_18 = 0;
            if (kind == 1) {
                const char *name = "joint1";
                const Unk_003E9CE4_Dic &dic = self->m_4->m_28->m_70;
                s32 joint = sub_main_004B9FBC(&dic.m_ofs, name, sub_main_002FF220(name));
                if (joint == 0xffff) {
                    joint = -1;
                }
                const Mtx34 &mtx = self->m_4->m_4c[joint];
                Unk_003E9CE4_Vec pos;
                pos.x = mtx.m[0][1];
                pos.y = mtx.m[1][1];
                pos.z = mtx.m[2][1];
                pos.x *= 20.0f;
                pos.y *= 20.0f;
                pos.z *= 20.0f;
                self->m_14->m_18.SetPos(pos.x, pos.y, pos.z);
            }
        }
        sub_main_003CCE6C(1.0f / 30.0f, self->m_14, self);
    }
}
