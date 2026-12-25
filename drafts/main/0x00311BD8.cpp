//@flags: fpreg
//! 0x00311BD8 sub_main_00311BD8
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "main/Unk_Types_00311BD8.h"
#include "nw_gfx_ResPtr.h"

extern "C" Unk_MaterialList_00311BD8 *sub_main_00312680(void **);
extern "C" u32 sub_main_0031B03C(Unk_Shader_00311BD8 *, Unk_Material_00311BD8 *);
extern "C" u32 sub_main_0031B0B0(Unk_Shader_00311BD8 *, Unk_Material_00311BD8 *);
extern "C" void sub_main_00542DD8(Unk_Arena_00311BD8 *, Unk_Shader_00311BD8 *, Unk_Material_00311BD8 *);
extern "C" void sub_main_0031AE30(Unk_Arena_00311BD8 *, Unk_Shader_00311BD8 *, Unk_Material_00311BD8 *);

static __forceinline s32 ToRegister(const u8 &id) {
    switch (id) {
    case 0:
        return 6;
    case 1:
        return 5;
    case 2:
        return 4;
    case 3:
        return 2;
    case 4:
        return 10;
    case 5:
        return 9;
    case 6:
        return 8;
    case 8:
        return 7;
    case 7:
        return -2;
    default:
        return -1;
    }
}

static __forceinline Unk_Shader_00311BD8 *GetShader(Unk_Res_00311BD8 *res, s32 i) {
    Unk_RelPtr *table = (Unk_RelPtr *)res->m_c8.Ref().m_Data;
    return (Unk_Shader_00311BD8 *)table[i].Ref().m_Data;
}

static __forceinline bool Ask1(Unk_Dic_00311BD8 *dic) {
    if (dic) {
        return true;
    }
    return false;
}

static __forceinline Unk_Model_00311BD8 *GetModel(Unk_Res_00311BD8 *res, s32 i) {
    {
        Unk_Dic_00311BD8 *dic = (Unk_Dic_00311BD8 *)res->m_c0.Ref().m_Data;
        if (Ask1(dic)) {
            return (Unk_Model_00311BD8 *)dic->m_nodes[i].m_value.Ref().m_Data;
        }
    }
    return 0;
}

static __forceinline Unk_Shader_00311BD8 * Step1(Unk_Alloc_00311BD8 *alloc, Unk_Obj_00311BD8 **arg0_in, Unk_Shader_00311BD8 *shader, Unk_Material_00311BD8 *material) {
    u32 sizeA = sub_main_0031B03C(shader, material);
    Unk_Alloc_00311BD8 * alloc_in = alloc;
    u32 sizeB = sub_main_0031B0B0(shader, material);
    u8 *buffer = (u8 *)alloc_in->Alloc(((u32) (sizeA + sizeB)), 4);
    Unk_Arena_00311BD8 arena;
    arena.m_0 = buffer;
    u8 * buffer_in = buffer;
    u32 val = ((u32) (sizeA + sizeB));
    arena.m_4 = buffer_in + val;
    arena.m_8 = buffer_in;
    arena.m_C = ((u32) (sizeA + sizeB));
    Unk_Shader_00311BD8 * shader_in = shader;
    Unk_Material_00311BD8 * material_in = material;
    sub_main_00542DD8(&arena, shader_in, material_in);
    sub_main_0031AE30(&arena, shader_in, material);
    (*arg0_in)->m_60 = buffer_in;
    (*arg0_in)->m_64 = sizeA;
    (*arg0_in)->m_68 = (*arg0_in)->m_60 + sizeA;
    (*arg0_in)->m_6c = sizeB;
    (*arg0_in)->m_80 = alloc_in;
    return shader_in;
}
static __forceinline void Step2(Unk_Alloc_00311BD8 *alloc, f32 value, const u32 &result, Unk_Obj_00311BD8 **arg0_in, Unk_Shader_00311BD8 *shader, Unk_Shader_00311BD8 *shader_self, Unk_Model_00311BD8 *model_in, Unk_RelPtr *materials_in) {
    s32 v_28c = model_in->m_28c;
    Unk_Material_00311BD8 *material = (Unk_Material_00311BD8 *)materials_in[v_28c].Ref().m_Data;
    if (shader_self->m_0 == 0x10000001) {
        Unk_Shader_00311BD8 *shader_in = Step1(alloc, arg0_in, shader, material);
        Unk_Obj_00311BD8 *obj = *arg0_in;
        u32 &flags = obj->m_2c;
        Unk_Word_00311BD8 *regs = obj->m_30;
        Unk_Word_00311BD8 * regs_in = regs;
        flags &= ~3;
        regs_in[2].u = 0;
        regs_in[4].u = 0;
        regs_in[5].u = 0;
        regs_in[6].u = 0;
        regs_in[7].u = 0;
        regs_in[8].u = 0;
        regs_in[9].u = 0;
        regs_in[10].u = 0;
        regs_in[0].u = 0x3F800000;
        Unk_Obj_00311BD8 * obj_in = obj;
        regs_in[11].u = 0;
        regs_in[1].u = 0xF02C0;
        regs_in[3].u = 0x7F02C1;
        for (Unk_ParamIter_00311BD8 it(shader_in); it.m_index >= 0; it.Next()) {
            Unk_Param_00311BD8 *param = it.Get();
            u32 index = param->m_4;
            if (material->m_4c[index] >= 0) {
                u8 type;
                if (param->m_8 & 1) {
                    type = param->m_10;
                    s32 reg = ToRegister(((u8) index));
                    if (reg >= 0) {
                        regs_in[reg].f = 1.0f;
                    }
                } else {
                    type = param->m_28;
                    value = param->m_2c;
                    s32 reg = ToRegister(((u8) index));
                    f32 value_in = value;
                    if (reg >= 0) {
                        regs_in[reg].f = value_in;
                    }
                }
                if (type == 4) {
                    if (((u8) index) == 3) {
                        flags = (*arg0_in)->m_2c | 1;
                    } else if (((u8) index) == 8) {
                        flags = obj_in->m_2c | 2;
                    }
                }
            }
        }
    }
    if (!((s32)(result & 0x80000000) < 0)) {
        (*arg0_in)->m_2c |= 8;
    }
}
extern "C" void sub_main_00311BD8(Unk_Obj_00311BD8 **arg0, Unk_Res_00311BD8 *res, Unk_Alloc_00311BD8 *alloc) {
    f32 value;
    u32 result = 0;
    Unk_Obj_00311BD8 ** arg0_in = arg0;
    Unk_Shader_00311BD8 *shader = GetShader(res, (*arg0_in)->m_18);
    Unk_Shader_00311BD8 * shader_self = shader;
    Unk_Model_00311BD8 *model = GetModel(res, (*arg0_in)->m_1c);
    Unk_Model_00311BD8 * model_in = model;
    Unk_Model_00311BD8 * model_in_self = model_in;
    void *ref = model_in_self->m_284.Ref().m_Data;
    Unk_MaterialList_00311BD8 *list = sub_main_00312680(&ref);
    Unk_RelPtr *materials = (Unk_RelPtr *)list->m_2c.Ref().m_Data;
    Unk_RelPtr * materials_in = materials;
    Step2(alloc, value, result, arg0_in, shader, shader_self, model_in, materials_in);
}
