//@flags: fpregNoai
//! 0x004CAC54 sub_main_004CAC54
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_BBox_004CAC54.h"
#include "nw_gfx_SceneObject.h"
#include "nw_gfx_ResPtr.h"
extern "C" Unk_DicNode_004CAC54 *sub_main_004B2C04(Unk_Dic_004CAC54 **dic, const char *name, s32 length);
extern "C" s32 sub_main_002FF220(const char *name);
extern "C" const Unk_TypeInfo_004CAC54 data_006172DC;

extern "C" f32 sub_main_004CE908(gfl::grp::g3d::UserData *data, u32 index)
{
    if (data->m_4 == 0) {
        const Unk_UserDataRes_004CAC54 *res = data->m_8;
        if (res != 0 && !(res->m_flags & 0x80000000)) {
            res = 0;
        }
        return res->m_values[index];
    }
    return 0.0f;
}

static inline Unk_Model_004CAC54 *CastModel(Unk_Object_004CAC54 *object)
{
    return static_cast<Unk_Model_004CAC54 *>(nw::ut::CheckedCastOrNull(object, &data_006172DC));
}

static inline Unk_Model_004CAC54 *GetModel(Unk_Node_004CAC54 *self)
{
    return CastModel(self->GetSceneObject());
}
static inline s32 FindIndex(Unk_Node_004CAC54 *self, const char *name)
{
    Unk_Model_004CAC54 *model = GetModel(self);
    Unk_DicRef_004CAC54 dic(nw::gfx::ResOffsetRef<Unk_Dic_004CAC54>(&model->m_data->m_userDataDic).m_Data);
    s32 index = dic.GetIndex(name);
    if (index < 0) {
        return -1;
    }
    return index;
}
static inline const Unk_UserDataRes_004CAC54 *GetRes(Unk_DicNode_004CAC54 *node)
{
    s32 *field = &node->m_data;
    s32 offset = *field;
    if (offset != 0) {
        return reinterpret_cast<const Unk_UserDataRes_004CAC54 *>(offset + reinterpret_cast<u8 *>(field));
    }
    return 0;
}
static inline const Unk_UserDataRes_004CAC54 *GetUserData(Unk_Node_004CAC54 *self, s32 index)
{
    Unk_Model_004CAC54 *model = GetModel(self);
    Unk_Dic_004CAC54 *dic = nw::gfx::ResOffsetRef<Unk_Dic_004CAC54>(&model->m_data->m_userDataDic).m_Data;
    return dic != 0 ? GetRes(&dic->m_nodes[index]) : 0;
}
extern "C" s32 sub_main_004CAC54(Unk_Node_004CAC54 *self, Unk_Box_004CAC54 *out)
{
    Unk_Node_004CAC54 *node = self;
    if (GetModel(node)->m_data->m_userDataNum == 0) {
        return 0;
    }
    s32 index = FindIndex(self, "BBoxMinMax");
    if (index < 0) return 0;
    Unk_BBoxUserData data;
    s32 a_72 = index;
    data.SetRes(GetUserData(self, a_72));
    out->Set(Vec4Init(sub_main_004CE908(&data, 0), sub_main_004CE908(&data, 1), sub_main_004CE908(&data, 2), 0.0f),
             Vec4Init(sub_main_004CE908(&data, 3), sub_main_004CE908(&data, 4), sub_main_004CE908(&data, 5), 0.0f));
    return 1;
}
