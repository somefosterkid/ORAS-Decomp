//@flags: fpreg
//! DllField:0x00053130 sub_DllField_00053130
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF30C.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_DllField_Spawn_00053130.h"

extern "C" Unk_main_Heap *sub_DllField_00000C18(void *owner);
extern "C" void sub_DllField_00000C28(void *owner, void *event);
extern "C" Unk_DllField_SpawnWork_00053130 *sub_DllField_00001048(void);
extern "C" void sub_DllField_00002940(void *work);
extern "C" void sub_DllField_00002A78(Unk_main_vtable_005DF30C *event, u32 a1, u32 a2, Unk_DllField_SpawnParam_00053130 *param, u32 a4, Unk_DllField_SpawnSys_00053130 *sys);

extern "C" s32 sub_DllField_00053130(void *self, FieldScriptArgs *args) {
    FieldScriptArgs * h3 = args;
    u8 a = args->m_word[1];
    u8 b = h3->m_word[2];
    s32 h1 = (s32)args->m_word[5];
    Vec3 pos;
    pos.Set((f32)((s32)args->m_word[3] * 18), (f32)(s32)args->m_word[4], (f32)(h1 * 18));
    {
        f32 h2;
        u8 c = args->m_word[6];
        Unk_DllField_SpawnSys_00053130 *sys = sub_DllField_00001048()->m_0C;
        Unk_DllField_SpawnSys_00053130 * h4 = sys;
        void *owner = h4->m_18;
        Unk_DllField_SpawnWork_00053130 *work = sub_DllField_00001048();
        Unk_main_vtable_005DF30C *event = new (sub_DllField_00000C18(owner)) Unk_main_vtable_005DF30C(sub_DllField_00000C18(owner));
        Unk_main_vtable_005DF30C *event_s = event;
        sub_DllField_00000C28(owner, event_s);
        sub_DllField_00002940(work);
        const f32 zero = 0.0f;
        const f32 one = 1.0f;
        pos.x += 9.0f;
        pos.z += 9.0f;
        Unk_DllField_SpawnParam_00053130 param;
        f32 h0 = 1.0f;
        param.m_00 = 0;
        param.m_04.Set(pos.x, pos.y, pos.z);
        h2 = 0.0f;
        param.m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
        param.m_20 = Vec3Init(h2, h0, 0.0f);
        sub_DllField_00002A78(event, a, b, &param, c, h4);
    }
    return 0;
}
