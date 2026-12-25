//@flags: fpreg
//! DllBattle:0x0008856C sub_DllBattle_0008856C
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_DllBattle_struct_000592F4.h"
#include "DllBattle/sub_DllBattle_000592F4.h"
static __forceinline void SetColor(Unk_DllBattle_struct_000592F4 *o, const Vec3 &v, const float &f) { sub_DllBattle_000592F4(o, v.x, v.y, v.z, f); }
static __forceinline void Step1(Unk_DllBattle_struct_000592F4 *object, u32 &flag) {
    object->m_490 = flag != 0;
}
extern "C" void sub_DllBattle_0008856C(Unk_DllBattle_ArgReader *r, Unk_DllBattle_struct_000592F4 *o)
{
    Unk_DllBattle_struct_000592F4 *object = o; // needed for the match
    u32 flag;
    Vec3 v;
    float f;
    sub_003C4E88(r, ((u32 *) (&flag)), 1);
    sub_003C4F88(r, &v.x, 1);
    sub_003C4E64(r, &f, 1);
    Step1(object, flag);
    SetColor(object, v, f);
}
