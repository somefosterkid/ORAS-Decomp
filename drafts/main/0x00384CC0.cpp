//! 0x00384CC0 sub_main_00384CC0
#include "types.h"
#include "nw_gfx_SceneContext.h"
#include "nw_gfx_ResDic.h"
#include "nw_gfx_CommandBits.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DDD00.h"
#include "Unk_main_vtable_005DE168.h"
#include "nw_gfx_ResPtr.h"

using namespace nw::gfx;

extern "C" void sub_main_0030F0A8(ResTextureMapper *mapper, ResTextureData *texture);
extern "C" void sub_main_002F4150(RenderContext *context, s32 force);
extern "C" const u32 data_005E212C[];
extern "C" const u32 data_005E213C[];

typedef Unk_main_vtable_005DE168 UserData;

Unk_main_vtable_005DE168::~Unk_main_vtable_005DE168() {}

template <typename T> static __forceinline T *Get(const ResPtr<T> &pointer, u8 *const &none) {
    return nw::gfx::ResOffsetRef<T>(&pointer.m_Offset).m_Data;
}

static __forceinline s32 FindUserData(const char *name, ResMaterialData *material, u8 *const &none) {
    ResDic dic(ResOffsetShared<ResDicData>(&material->m_UserDataOffset, none));
    return dic.FindIndex(name);
}

static __forceinline const Unk_main_004CE8D0_Block *GetUserData(ResMaterialData *material, s32 index, u8 *const &none) {
    ResDicData *dic = ResOffsetShared<ResDicData>(&material->m_UserDataOffset, none);
    return dic != 0 ? ResOffsetShared<Unk_main_004CE8D0_Block>(&dic->m_Entries[index].m_ValueOffset, none) : 0;
}

static __forceinline ResTextureMapperData *GetTextureMapper(ResMaterialData *const &material, s32 index, u8 *const &none) {
    return Get(material->m_TextureMappers[index], none);
}

static __forceinline ResTextureData *Dereference(ResTextureData *texture, u8 *const &none) {
    if (texture->m_TypeInfo == ResTextureData::TYPE_REFERENCE) {
        texture = Get(texture->m_Target, none);
    }
    return texture;
}

static __forceinline bool Ask1(s32 kind) {
    if (kind == 4) {
        return true;
    }
    return false;
}

static __forceinline void Part1(ResRasterizationData *obj1, ResRasterizationData *obj2) { u32 mode = obj1-> m_CullingMode & 0xff ; obj2-> m_CullingMode = mode ; obj2-> m_Command [ 0 ] = ( obj2-> m_Command [ 0 ] & ~ 3 ) | CommandBits < 2 , 0 > ( data_005E212C [ mode ] ) ; }
static __forceinline f32 Value1(u32 from_1) { f32 r = ( ( from_1 >> 8 ) & 0xff ) * ( 1.0f / 255.0f ); return r; }
extern "C" void sub_main_00384CC0(Unk_main_vtable_005DDD00 *self, Model *model, ResMeshData *mesh, RenderContext *context) {
    if (!self->m_40) {
        return;
    }
    ResMaterialData *res = model->m_Materials.m_Elements[mesh->m_MaterialIndex]->m_Res;
    u8 *const none = 0;
    s32 kind = 0;
    bool masked = false;
    ResTextureMapperData *mapper = 0;
    ResTexture mask;
    mask.m_Data = 0;
    s32 index = FindUserData("EdgeMapAlphaMask", res, none);
    if (index >= 0) {
        UserData data(GetUserData(res, index, none));
        s32 channel = data.GetInt(0);
        if (channel != 0) {
            mapper = GetTextureMapper(res, channel - 1, none);
        }
    }
    if (mapper != 0) {
        mask.m_Data = Get(mapper->m_Texture, none);
        if (mask.m_Data != 0 && Dereference(mask.m_Data, none) != 0) {
            masked = true;
        }
    }
    index = FindUserData("EdgeType", res, none);
    if (index >= 0) {
        UserData data(GetUserData(res, index, none));
        kind = data.GetInt(0);
    }
    s32 pass;
    if (kind == 1) {
        pass = masked ? 3 : 2;
    } else if (kind == 3) {
        pass = masked ? 5 : 4;
    } else if (Ask1(kind)) {
        return;
    } else {
        pass = masked ? 1 : 0;
    }
    Material *edge = nw::ut::DynamicCast<Model>(self->m_10[pass]->GetSceneObject())->m_Materials.m_Elements[0];
    if (masked) {
        Material * edge_in = edge;
        ResMaterialData *to = edge_in->m_MapperRes;
        ResTextureMapper target;
        target.m_Data = Get(to->m_TextureMappers[0], none);
        sub_main_0030F0A8(&target, mask.m_Data);
        to->m_2B0 = 0;
    }
    {
        ResMaterialData *to = edge->m_FragmentOperationRes;
        const ResDepthOperationData &from = res->m_FragmentOperation.m_Depth;
        ResDepthOperationData &depth = to->m_FragmentOperation.m_Depth;
        u32 function = (from.m_Command[0] >> 4) & 7;
        if (kind == 2) {
            function = 0;
        }
        depth.m_Flags = from.m_Flags;
        u32 function_in = function;
        depth.m_Command[0] = (depth.m_Command[0] & ~1) | CommandBits<1, 0>(from.m_Flags);
        depth.m_Command[0] = (depth.m_Command[0] & ~0x70) | CommandBits<3, 4>(function_in);
        depth.m_Command[2] = (depth.m_Command[2] & ~0x3000000) | CommandBits<2, 24>(data_005E213C[function_in]);
        to->m_2D0 = 0;
    }
    {
        ResMaterialData *to = edge->m_AlphaTestRes;
        u32 &test = Get(to->m_FragmentShader, none)->m_LightingCommand[0];
        u32 from = Get(res->m_FragmentShader, none)->m_LightingCommand[0];
        u32 function = (from >> 4) & 7;
        f32 reference = Value1(from);
        test = (test & ~1) | CommandBits<1, 0>((from & 1) != 0);
        test = (test & ~0x70) | CommandBits<3, 4>(function);
        test = (test & ~0xff00) | CommandBits<8, 8>(static_cast<u32>(reference * 255.0f + 0.5f));
        to->m_2CC = 0;
    }
    {
        ResMaterialData *to = edge->m_RasterizationRes;
        ResMaterialData *res_in1 = res;
        Part1(&res_in1->m_Rasterization, &to->m_Rasterization);
        to->m_2B8 = 0;
    }
    context->m_ActiveMaterial = edge;
    sub_main_002F4150(context, 0);
    context->m_RenderMode = 3;
}
