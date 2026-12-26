//@flags: fpreg
//! 0x004CAC54 sub_main_004CAC54
#include "types.h"
#include "main/Unk_BBox_004CAC54.h"
extern "C" f32 sub_main_004CE908(gfl::grp::g3d::UserData *data, s32 index);
extern "C" Unk_DicNode_004CAC54 *sub_main_004B2C04(Unk_Dic_004CAC54 **dic, const char *name, s32 length);
extern "C" s32 sub_main_002FF220(const char *name);
extern "C" const Unk_TypeInfo_004CAC54 data_006172DC;

static __forceinline Unk_Model_004CAC54 *CastModel(Unk_Object_004CAC54 *object)
{
    Unk_Object_004CAC54 * object_in = object;
    if (object_in != 0) {
        const Unk_TypeInfo_004CAC54 *info = object_in->GetTypeInfo();
        do {
            if (info == &data_006172DC) {
                return static_cast<Unk_Model_004CAC54 *>(object_in);
            }
            info = info->m_parent;
        } while (info != 0);
    }
    return 0;
}

static __forceinline s32 FindIndex(Unk_Node_004CAC54 *self, const char *name)
{
    Unk_Dic_004CAC54 *dic = CastModel(self->GetSceneObject())->m_data->GetDic();
    if (dic != 0 && name != 0) {
        Unk_DicNode_004CAC54 *found = sub_main_004B2C04(&dic, name, sub_main_002FF220(name));
        if (found != 0) {
            return found - dic->m_nodes;
        }
    }
    return -1;
}

static __forceinline const Unk_UserDataRes_004CAC54 *GetUserData(Unk_Model_004CAC54 *model, s32 index)
{
    Unk_Dic_004CAC54 *dic = model->m_data->GetDic();
    if (dic != 0) {
        s32 *field = &dic->m_nodes[index].m_data;
        s32 offset = *field;
        if (offset != 0) {
            return reinterpret_cast<const Unk_UserDataRes_004CAC54 *>(reinterpret_cast<u8 *>(field) + offset);
        }
    }
    return 0;
}

extern "C" s32 sub_main_004CAC54(Unk_Node_004CAC54 *self, Unk_Vec4_004CAC54 *out)
{
    Unk_Node_004CAC54 *self_c2;
    Unk_Vec4_004CAC54 *out_c2 = out;
    self_c2 = self;
    Unk_Node_004CAC54 *self_c = self_c2;
    Unk_Vec4_004CAC54 * out_l = out_c2;
    Unk_Node_004CAC54 * self_l = self_c;
    Unk_Node_004CAC54 * self_in_2 = self_l;
    if (CastModel(self_in_2->GetSceneObject())->m_data->m_userDataNum == 0) {
        return 0;
    }
    s32 index = FindIndex(self_l, "BBoxMinMax");
    if ((index >= 0 || index < 0) && index < 0) {
        return 0;
    }
    gfl::grp::g3d::UserData data;
    s32 index_in = index;
    Unk_Node_004CAC54 * self_in_3 = self_l;
    data.SetRes(GetUserData(CastModel(self_in_3->GetSceneObject()), index_in));
    const f32 min_z = sub_main_004CE908(&data, 2);
    const f32 min_y = sub_main_004CE908(&data, 1);
    const f32 min_z_in = min_z;
    Unk_Vec4_004CAC54 min(sub_main_004CE908(&data, 0), min_y, min_z_in, 0.0f);
    Unk_Vec4_004CAC54 * out_c = out_l;
    const s32 &k = 5;
    const s32 k_2 = 3;
    Unk_Vec4_004CAC54 max(sub_main_004CE908(&data, k), sub_main_004CE908(&data, 4), sub_main_004CE908(&data, k_2), 0.0f);
    out_c[0] = min;
    out_c[1] = max;
    return 1;
}
