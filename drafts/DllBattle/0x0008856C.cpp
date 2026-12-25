//@flags: fpreg
//! DllBattle:0x0008856C sub_DllBattle_0008856C
#include "DllBattle/Unk_DllBattle_ArgReader.h"
extern "C" void sub_DllBattle_000592F4(Unk_DllBattle_FxObj *o, float x, float y, float z, float w);
static __forceinline void SetColor(Unk_DllBattle_FxObj *o, const Vec3 &v, const float &f) { sub_DllBattle_000592F4(o, v.x, v.y, v.z, f); }
static __forceinline void Step1(Unk_DllBattle_FxObj *o_c, u32 &flag) {
    o_c->m_490 = flag != 0;
}
extern "C" void sub_DllBattle_0008856C(Unk_DllBattle_ArgReader *r, Unk_DllBattle_FxObj *o)
{
    Unk_DllBattle_FxObj *o_c = o;
    u32 flag;
    Vec3 v;
    float f;
    Unk_DllBattle_ArgReader * arg1_0 = r;
    sub_003C4E88(arg1_0, ((u32 *) (&flag)), 1);
    sub_003C4F88(r, &v.x, 1);
    sub_003C4E64(r, &f, 1);
    Step1(o_c, flag);
    SetColor(o_c, v, f);
}
