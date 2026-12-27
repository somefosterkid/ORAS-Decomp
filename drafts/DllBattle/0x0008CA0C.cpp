//@flags: fpreg
//! DllBattle:0x0008CA0C sub_DllBattle_0008CA0C
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" u32 sub_DllBattle_000743FC(Unk_DllBattle_FxObj* o, u32 id, int a);
extern "C" void* sub_DllBattle_0005D248(u32 mgr, int a, u32 id, int b);
extern "C" void sub_DllBattle_00058EC8(Unk_DllBattle_FxObj* o, void* p);
extern "C" void sub_DllBattle_0007C11C(Unk_DllBattle_FxObj* o, u32 a, u32 id);

//! DllBattle:0x0008CA0C sub_DllBattle_0008CA0C
extern "C" void sub_DllBattle_0008CA0C(Unk_DllBattle_ArgReader* r, Unk_DllBattle_FxObj* o) {
    Unk_DllBattle_ArgReader* r_c59 ;
    r_c59 = r;
    Unk_DllBattle_FxObj*o_c = o;
    u32 id;
    Vec3 pos;
    u32 b;
    Vec3 off;
    u32 e;
    float scale;
    u32 a;
    Vec3 rot;
    u32 c;
    u32* a_29 = &id;
    u32 d;
    sub_003C4E88(r_c59, a_29, 1);
    sub_003C4E88(r_c59, &a, 1);
    sub_003C4E88(r_c59, &b, 1);
    sub_003C4E88(r_c59, &c, 1);
    sub_003C4E88(r_c59, &d, 1);
    sub_003C4E88(r_c59, &e, 1);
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
        u32 a_5 = id;
        u16 a_30 = o_c->m_d8;
        sub_DllBattle_0007C11C(o_c, a_30, a_5);
    }
    if (e == 0) {
        f_DllBattle_0005AA20(o_c, f_DllBattle_0007466C(o_c, a, 0, 0), b, &off.x, &pos.x, &scale, reinterpret_cast<Unk_DllBattle_EffRot*>(&rot), d, 1);
        pos.x = pos.x + off.x;
        pos.y = pos.y + off.y;
        pos.z = pos.z + off.z;
        if (0 != c) {
            u8* p_6155 = &o_c->m_200.m_61;
            if ((*(&(*p_6155))) != 0) {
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
