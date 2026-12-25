//! DllField:0x0005BE50 sub_DllField_0005BE50
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00087088.h"

extern "C" void sub_DllField_0007E308(void *unit);

static __forceinline void *MoveUnit(FieldMgr48 *world)
{
    void *unit = sub_DllField_0008C078(world)->m_36c0;
    world->Get164();
    return unit;
}

extern "C" s32 sub_DllField_0005BE50(FieldScriptVm *vm, FieldScriptArgs *args)
{
    Vec3 pos;
    f32 x = (f32)((s32)args->m_word[1] * 18);
    f32 y = args->m_float[2];
    f32 z = (f32)((s32)args->m_word[3] * 18);
    pos.Set(x, y, z);
    void *unit = MoveUnit(sub_DllField_00001048()->m_0c->m_48);
    sub_DllField_00087088(unit, 0x22, &pos);
    sub_DllField_0007E308(unit);
    return 0;
}
