//! 0x003087C0 sub_main_003087C0
#include "types.h"
#include "nw_gfx_RasterState_309D00.h"

using namespace nw::gfx;

extern "C" {
void sub_main_0031992C(ShaderUniformState *program, const ResMaterialData *material);
void sub_main_00319ED8(RenderContext *context, ShaderUniformState *program, ResMaterialData *material);
void sub_main_0031A538(const ResFragmentLightingData *lighting, const ResFragmentLightingTableData *table);
void sub_main_00319550(const SceneContext *scene, ShaderUniformState *program, const MaterialColorData *color, bool isReflection);
}
extern u32 data_0062B0D4;   // one bit per fragment light: treat it as directional

// the bool uniforms of the vertex shader that switch its lighting parts
enum {
    BOOL_HEMISPHERE_LIGHT = 0x20,
    BOOL_HEMISPHERE_OCCLUSION = 0x40,
    BOOL_VERTEX_LIGHT = 0x1000,
    BOOL_FRAGMENT_LIGHT = 0x8000
};

static __forceinline void SetBool(ShaderUniformState *program, u32 bit, bool on) {
    if (on) {
        program->m_VertexBools |= bit;
    } else {
        program->m_VertexBools &= ~bit;
    }
}

static __forceinline void PutLightingSwitch(ShaderUniformState *program, ResMaterial material, const SceneContext &scene) {
    u32 command[4];
    command[1] = 0x101C6;
    command[3] = 0x1008F;
    bool on = CheckFlag(material.m_Data->m_Flags, 1) && scene.m_FragmentLightCount != 0;
    SetBool(program, BOOL_FRAGMENT_LIGHT, on);
    command[0] = !on;
    command[2] = on;
    PutCommandWords4(command);
}

static __forceinline void PutVertexLighting(ShaderUniformState *program, ResMaterial material, const SceneContext &scene) {
    ResShaderProgramData *res = program->m_Program;
    u32 flags = material.m_Data->m_Flags;
    if (res->m_VertexLightCount > 0) {
        SetBool(program, BOOL_VERTEX_LIGHT, scene.m_VertexLightCount > 0 && CheckFlag(flags, 2));
    }
    if (CheckFlag(res->m_Flags, 4)) {
        if (scene.m_HemiSphereLight != 0 && CheckFlag(flags, 4)) {
            program->m_VertexBools |= BOOL_HEMISPHERE_LIGHT;
            SetBool(program, BOOL_HEMISPHERE_OCCLUSION, CheckFlag(flags, 8));
        } else {
            program->m_VertexBools &= ~BOOL_HEMISPHERE_LIGHT;
        }
    }
    u32 fogMode = 0;
    if (CheckFlag(flags, 0x10) && scene.m_ActiveFog != 0) {
        fogMode = 5;
    }
    PutCommand(fogMode, 0x100E0);
}

static __forceinline void ActivateSceneLighting(ShaderUniformState *program, ResMaterial material, const SceneContext &scene,
                                                bool isChanged, u32 &current) {
    PutLightingSwitch(program, material, scene);
    u32 vertexLighting = material.m_Data->m_2A0;
    if (vertexLighting == 0 || current != vertexLighting || isChanged) {
        PutVertexLighting(program, material, scene);
        current = vertexLighting;
    }
}

static __forceinline void PutTextureMappers(ResMaterial material) {
    u32 units = 0;
    for (s32 i = 0; i < 3; i++) {
        ResTextureMapperData *mapper = material.m_Data->m_TextureMappers[i].Get();
        if (mapper != 0) {
            units |= 1 << i;
            PutCommandBytes(mapper->m_Command, mapper->m_CommandSize);
        }
    }
    PutCommand(units | 0x10000, 0x50080);
}

static __forceinline void PutFragmentLighting(ResFragmentLighting lighting) {
    u32 command[4];
    command[1] = 0xF01C3;
    command[3] = 0x401C4;
    u32 layer = lighting.m_Data->m_LayerConfig & 0xff;
    u32 fresnel = lighting.m_Data->m_FresnelConfig & 0xff;
    u32 bumpTexture = lighting.m_Data->m_BumpTexture & 0xff;
    u32 bumpMode = lighting.m_Data->m_BumpMode & 0xff;
    bool renormalize = lighting.m_Data->m_IsBumpRenormalize != 0;
    bool isRenormalize = renormalize || bumpMode == 0;
    u32 flags = lighting.m_Data->m_Flags;
    bool isClamped = CheckFlag(flags, 1);
    command[0] = fresnel << 2 | layer << 4 | bumpTexture << 22 | isClamped << 27 | bumpMode << 28 | !isRenormalize << 30 | 0x80000000 | 0x400;
    bool distribution0 = CheckFlag(flags, 2);
    bool distribution1 = CheckFlag(flags, 4);
    bool reflection = CheckFlag(flags, 0x20);
    command[2] = !distribution0 << 16 | !distribution1 << 17 | (fresnel == 0) << 19 | (reflection ? 0 : 7) << 20 | 0x40000;
    u32 *cursor = data_0061E0BC;
    cursor[1] = command[1];
    cursor[0] = command[0];
    cursor[2] = command[2];
    cursor[3] = command[3];
    data_0061E0BC = cursor + 4;
}

static __forceinline void PutFragmentLights(ResFragmentLighting lighting, const SceneContext &scene) {
    u32 value;
    bool geometry0 = CheckFlag(lighting.m_Data->m_Flags, 8);
    bool geometry1 = CheckFlag(lighting.m_Data->m_Flags, 0x10);
    s32 count = scene.m_FragmentLightCount;
    if (count <= 0) {
        return;
    }
    u32 directional = data_0062B0D4;
    for (s32 i = 0; i < count; i++) {
        const ResFragmentLight *light = scene.m_FragmentLights[i]->GetRes();
        bool isTwoSide = (light->m_Flags & ResFragmentLight::FLAG_TWO_SIDE_DIFFUSE) != 0;
        bool isDirectional = light->m_Kind == ResFragmentLight::KIND_DIRECTIONAL || ((directional >> i) & 1) != 0;
        value = 0;
        if (isDirectional) {
            value |= 1;
        }
        if (isTwoSide) {
            value |= 2;
        }
        if (geometry0) {
            value |= 4;
        }
        if (geometry1) {
            value |= 8;
        }
        u32 *cursor = data_0061E0BC;
        cursor[1] = 0x10149 + i * 0x10;
        cursor[0] = value;
        data_0061E0BC = cursor + 2;
    }
}

static __forceinline u32 SelectConstant(const MaterialColorData &color, u32 which) {
    switch (which) {
    case 1:
        return color.m_ConstantWords[1];
    case 2:
        return color.m_ConstantWords[2];
    case 3:
        return color.m_ConstantWords[3];
    case 4:
        return color.m_ConstantWords[4];
    case 5:
        return color.m_ConstantWords[5];
    case 6:
        return color.m_Emission;
    case 7:
        return color.m_Ambient;
    case 8:
        return color.m_Diffuse;
    case 9:
        return color.m_Specular0;
    case 10:
        return color.m_Specular1;
    case 0:
    default:
        return color.m_ConstantWords[0];
    }
}

static __forceinline void PutCombiners(ResFragmentShaderData *shader, const MaterialColorData &color) {
    PutCommandWords6(&shader->m_DC);
    for (u32 i = 0; i < 6; i++) {
        ResTextureCombinerData &stage = shader->m_Combiners[i];
        stage.m_ConstantColor = SelectConstant(color, stage.m_Constant & 0xff);
        PutCommandWords6(&stage.m_Sources);
    }
}

// nw::gfx material activator: sends the settings of the material that differ from the context's last material
extern "C" void sub_main_003087C0(void *self, RenderContext *context, Material *material) {
    const SceneContext &scene = context->m_SceneContext;
    bool fragmentLightChanged = scene.m_IsAmbientLightChanged || scene.m_IsFragmentLightChanged;
    bool vertexLightChanged = scene.m_IsVertexLightChanged || scene.m_IsHemiSphereLightChanged;
    RenderContext * context_in_3 = context;
    Material *last = context_in_3->m_Material;
    ResMaterialData *res = material->m_Res;
    ResMaterialData * res_self = res;
    Material * last_in = last;
    if (last_in != 0 && last_in->m_BufferedResources.Size() == 0 && last_in->m_Res == res && !fragmentLightChanged && !vertexLightChanged) {
        return;
    }
    ResMaterial handle = { res_self };
    RenderContext * context_in_2 = context;
    ShaderUniformState *program = context_in_2->m_ShaderProgram;
    RenderContext * context_in = context;
    MaterialHash hash = context_in->m_MaterialHash;
    {
        u32 parameters = handle.m_Data->m_2A4;
        if (parameters == 0 || hash.m_ShaderParameters != parameters || context_in->m_IsShaderProgramChanged) {
            sub_main_0031992C(program, handle.m_Data);
            hash.m_ShaderParameters = parameters;
        }
    }
    ActivateSceneLighting(program, handle, scene, vertexLightChanged, hash.m_FragmentLighting);
    {
        ResRasterization raster = { &handle.m_Data->m_Rasterization };
        u32 rasterization = handle.m_Data->m_2B8;
        if (rasterization == 0 || hash.m_Rasterization != rasterization) {
            PutRasterization(raster);
            hash.m_Rasterization = rasterization;
        }
    }
    {
        s32 coordinators = handle.m_Data->m_2A8;
        if (coordinators == 0 || hash.m_TextureCoordinators != coordinators) {
            sub_main_00319ED8(context_in, program, handle.m_Data);
            hash.m_TextureCoordinators = coordinators;
        }
    }
    {
        s32 mappers = handle.m_Data->m_2B0;
        if (mappers == 0 || hash.m_TextureMappers != mappers) {
            PutTextureMappers(handle);
            hash.m_TextureMappers = mappers;
        }
    }
    bool isReflection = false;
    bool isLighting = CheckFlag(handle.m_Data->m_Flags, 1);
    u32 lightingHash = handle.m_Data->m_2BC;
    u32 tableHash = handle.m_Data->m_2C0;
    if (isLighting) {
        ResFragmentLighting lighting = { &handle.m_Data->m_FragmentShader.Get()->m_FragmentLighting };
        isReflection = CheckFlag(lighting.m_Data->m_Flags, 0x20);
        if (lightingHash == 0 || hash.m_18 != lightingHash || fragmentLightChanged) {
            PutFragmentLighting(lighting);
            PutFragmentLights(lighting, scene);
        }
        const ResFragmentLightingTableData *table = handle.m_Data->m_FragmentShader.Get()->m_FragmentLightingTable.Get();
        if (tableHash == 0 || hash.m_1C != tableHash) {
            sub_main_0031A538(lighting.m_Data, table);
        }
    }
    MaterialColorData &color = handle.m_Data->m_Color;
    s32 colorHash = handle.m_Data->m_2B4;
    s32 colorHash_in = colorHash;
    hash.m_18 = lightingHash;
    hash.m_1C = tableHash;
    bool colorChanged = colorHash_in == 0 || hash.m_MaterialColor != colorHash_in || fragmentLightChanged;
    if (!colorChanged && last != 0) {
        colorChanged = isReflection != CheckFlag(last->m_Res->m_FragmentShader.Get()->m_FragmentLighting.m_Flags, 0x20);
    }
    if (colorChanged) {
        sub_main_00319550(&scene, program, &color, isReflection);
        hash.m_MaterialColor = colorHash_in;
    }
    {
        s32 shaderHash = handle.m_Data->m_2C8;
        ResFragmentShaderData *shader = handle.m_Data->m_FragmentShader.Get();
        bool shaderChanged = shaderHash == 0 || hash.m_FragmentShader != shaderHash;
        if (shaderChanged | colorChanged) {
            PutCombiners(shader, color);
            hash.m_FragmentShader = shaderHash;
        }
    }
    {
        ResFragmentShaderData *shader = handle.m_Data->m_FragmentShader.Get();
        u32 lightingCommand = handle.m_Data->m_2CC;
        if (lightingCommand == 0 || hash.m_28 != lightingCommand) {
            PutCommandWords2(shader->m_LightingCommand);
            hash.m_28 = lightingCommand;
        }
    }
    {
        u32 operation = handle.m_Data->m_2D0;
        ResFragmentOperation fragment = { &handle.m_Data->m_FragmentOperation };
        if (operation == 0 || hash.m_FragmentOperation != operation) {
            PutFragmentOperation(fragment);
            hash.m_FragmentOperation = operation;
        }
    }
    context_in->m_MaterialHash = hash;
}
