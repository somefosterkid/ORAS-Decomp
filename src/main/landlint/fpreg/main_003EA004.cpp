//@flags: fpreg
//! 0x003EA004 sub_main_003EA004
#include "types.h"
#include "main/Unk_sub_main_003E9CE4.h"
#include "Unk_ResNameSet_g6t1366.h"
extern "C" void sub_main_003CCE6C(f32 step, Unk_003E9CE4_Obj *obj, Unk_003E9CE4_Owner *owner);
extern "C" void sub_main_003EA004(Unk_003E9CE4_Owner *self) {
    f32 h3;
    u8 kind;
    f32 h0;
    Unk_003E9CE4_Vec h1;
    f32 h4;
    Unk_003E9CE4_Obj *obj = self->m_14;
    if (obj != 0) {
        if (self->m_18 == 1) {
            s32 i = 0;
            Unk_003E9CE4_Obj * h8 = obj;  // needed for the match
            if (i < h8->m_c.m_size) {
                do {
                    Unk_003E9CE4_Item &item = h8->m_c.At(i);
                    {  // needed for the match
                        Unk_003E9CE4_Data * *g_4 = &self->m_4;
                        item.Update((*g_4));
                    }
                    i++;
                } while (i < h8->m_c.m_size);
            }
            kind = self->m_0;
            bool h2 = kind == 1;
            self->m_18 = 0;
            if (h2) {
                const char *name = "joint1";
                const Unk_003E9CE4_Dic &dic = self->m_4->m_28->m_70;  // needed for the match
                u32 h6 = sub_main_002FF220(name);
                s32 joint = sub_main_004B9FBC(&dic.m_ofs, name, h6);
                if (joint == 0xffff) {
                    joint = -1;
                }
                const Mtx34 &mtx = self->m_4->m_4c[joint];  // needed for the match
                Unk_003E9CE4_Vec pos;
                pos.x = mtx.m[0][1];
                pos.y = mtx.m[1][1];
                h4 = 20.0f;
                pos.z = mtx.m[2][1];
                Unk_003E9CE4_Vec h5 = pos;  // needed for the match
                h5.x *= h4;
                h3 = 20.0f;
                h0 = h3;
                h1 = h5;
                h1.y *= h0;
                h1.z *= 20.0f;
                self->m_14->m_18.SetPos(h1.x, h1.y, h1.z);
            }
        }
        f32 h7 = 1.0f / 30.0f;
        sub_main_003CCE6C(h7, self->m_14, self);
    }
}
