//@flags: fpreg
//! DllField:0x0004ED9C sub_DllField_0004ED9C
#include "types.h"
#include "InlineCopy.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_CamScript_0004ED9C.h"

extern "C" Unk_DllField_CamWork4ED9C *sub_DllField_00001048(void);
extern "C" void sub_DllField_00002678(Unk_DllField_CamOut4ED9C *out);
extern "C" void sub_DllField_00002680(Unk_DllField_CamOut4ED9C *out, u32 id, u32 type, Unk_DllField_CamParam4ED9C *param);

extern "C" s32 sub_DllField_0004ED9C(void *self, const Unk_DllField_CamArgs4ED9C *args)
{
    const Unk_DllField_CamArgs4ED9C *args_c = args;
    Unk_DllField_CamTarget4ED9C *target = sub_DllField_00001048()->m_sys0C->m_ref1C;
    {
        s16 id = args_c->m_4;
        u16 map = target->m_128;
        u16 id_in = id;
        Vec3Init pos((f32)(args_c->m_8 * 18), args_c->m_c, (f32)(args_c->m_10 * 18));
        u8 type = args_c->m_14;
        u32 newMap = args_c->m_18;
        if (newMap < 0x14) {
            map = newMap;
        }
        Unk_DllField_CamParam4ED9C param;
        param.m_0 = 0;
        param.m_pos.x = pos.x;
        Unk_DllField_CamTarget4ED9C * target_in_2 = target;
        param.m_pos.y = pos.y;
        param.m_pos.z = pos.z;
        const f32 &k = 0.0f;
        const f32 &k_2 = 0.0f;
        const f32 &k_3 = 1.0f;
        param.m_front = Vec3Init(k, k_2, k_3);
        Unk_DllField_CamTarget4ED9C * target_in = target_in_2;
        param.m_up = Vec3Init(0.0f, 1.0f, 0.0f);
        Unk_DllField_CamOut4ED9C out;
        sub_DllField_00002678(&out);
        u8 type_in = type;
        Unk_DllField_CamParam4ED9C *param_at = &param;
        sub_DllField_00002680(((Unk_DllField_CamOut4ED9C *) (&out)), id_in, type_in, param_at);
        CopyBlockTo<f32, 8>(target_in->m_e8.m_f, out.m_head);
        CopyBlockTo<u32, 6>(target_in->m_108, out.m_tail);
        target_in->m_e8.m_b[7] = map;
    }
    return 0;
}
