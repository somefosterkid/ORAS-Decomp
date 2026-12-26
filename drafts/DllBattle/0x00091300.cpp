//@flags: fpreg
//! DllBattle:0x00091300 sub_DllBattle_00091300
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" u32 sub_DllBattle_000743FC(Unk_DllBattle_FxObj* o, u32 id, int a);
extern "C" void* sub_DllBattle_0005D248(u32 mgr, int a, u32 id, int b);
extern "C" void sub_DllBattle_00058EC8(Unk_DllBattle_FxObj* o, void* p);
extern "C" void sub_DllBattle_0007C11C(Unk_DllBattle_FxObj* o, u32 a, u32 id);

//! DllBattle:0x00091300 sub_DllBattle_00091300
extern "C" void sub_DllBattle_00091300(Unk_DllBattle_ArgReader* r, Unk_DllBattle_FxObj* o) {
    Unk_DllBattle_ArgReader*r_c2 = r;
    Unk_DllBattle_ArgReader*r_c = r_c2;
    Unk_DllBattle_FxObj*o_c = o;
    Vec3 off;
    u32 b;
    __align(8) Vec3 pos;
    Vec3 rot;
    u32 e;
    u32 id;
    u32 a;
    u32 c;
    u32 d;
    u32 f;
    float scale;
    sub_003C4E88(r_c, &id, 1);
    sub_003C4E88(r_c, &a, 1);
    sub_003C4E88(r_c, &b, 1);
    sub_003C4E88(r_c, &c, 1);
    sub_003C4E88(r_c, &d, 1);
    sub_003C4E88(r_c, &e, 1);
    sub_003C4E88(r_c, &f, 1);
    off.Set(0.0f, 0.0f, 0.0f);
    if (e != 0) {
        pos = (*(&o_c->m_2b0->m_1e4));
        Unk_DllBattle_FxObj * tmp = o_c;
        scale = tmp->m_2b0->m_1fc;
        rot = o_c->m_2b0->m_1f0;
    }
    f_DllBattle_0005CCDC(o_c, true, false);
    id = sub_DllBattle_000743FC(o_c, id, 0);
    void* obj = sub_DllBattle_0005D248(o_c->m_1a0, 0x20, id, 0);
    if (obj != 0) {
        sub_DllBattle_00058EC8(o_c, obj);
    } else {
        sub_DllBattle_0007C11C(o_c, o_c->m_d8, id);
    }
    if (f != 0) {
        o_c->m_2b0->m_1bc = 1;
    }
    if (!e) {
        float* a_55 = &scale;
        u32 tmp2 ;
        tmp2 = d;
        f_DllBattle_0005AA20(o_c, (a & 0xff), b, &off.x, &pos.x, a_55, reinterpret_cast<Unk_DllBattle_EffRot*>(&rot), tmp2, 1);
        pos.y = pos.y + off.y;
        pos.z = off.z + pos.z;
        pos.x = pos.x + off.x;
        if (c != 0) {
            u8* p_6188 = &o_c->m_200.m_61;
            if ((*(&(*p_6188))) != 0) {
                rot.z = -rot.z;
            }
        }
        if (id == 0x38e) {
            rot.x = -rot.x;
        }
    }
    Vec3 tmp3 = pos;
    o_c->m_2b0->m_1e4 = tmp3;
    o_c->m_2b0->m_1fc = scale;
    f_DllBattle_0007C0D8(o_c, &rot.x);
}
