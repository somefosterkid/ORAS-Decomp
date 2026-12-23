#ifndef UNK_TYPES_00311BD8_H
#define UNK_TYPES_00311BD8_H
#include "types.h"
#include "Unk_RelPtrCalls.h"
// The class names and field meanings are guesses.
struct Unk_Param_00311BD8 {
    u8 unk_00[4];
    u32 m_4;
    u32 m_8;
    u8 unk_0c[4];
    u8 m_10;
    u8 unk_11[0x17];
    union {
        u8 m_28;
        s32 m_count;
    };
    union {
        f32 m_2c;
        s32 m_childOff;
    };
    Unk_Param_00311BD8 *Child(s32 i) {
        Unk_RelPtr *table = (Unk_RelPtr *)((Unk_RelPtr *)&m_childOff)->Get();
        return (Unk_Param_00311BD8 *)table[i].Get();
    }
};
struct Unk_Shader_00311BD8 {
    u32 m_0;
    u8 unk_04[0x34];
    s32 m_38;
    Unk_RelPtr m_3c;
    Unk_Param_00311BD8 *At(s32 i) {
        Unk_RelPtr *table = (Unk_RelPtr *)m_3c.Get();
        return (Unk_Param_00311BD8 *)table[i].Get();
    }
};
struct Unk_ParamIter_00311BD8 {
    Unk_Shader_00311BD8 *m_shader;
    Unk_Param_00311BD8 *m_group;
    s32 m_child;
    s32 m_index;
    __forceinline Unk_ParamIter_00311BD8(Unk_Shader_00311BD8 *shader) {
        m_shader = shader;
        m_group = 0;
        m_child = -1;
        m_index = 0;
        Enter();
    }
    __forceinline void Enter() {
        Unk_Param_00311BD8 *p = m_shader->At(m_index);
        if (p->m_8 & 2) {
            m_group = p;
            m_child = 0;
        }
    }
    __forceinline Unk_Param_00311BD8 *Get() {
        if (m_group)
            return m_group->Child(m_child);
        return m_shader->At(m_index);
    }
    __forceinline void Next() {
        if (m_group) {
            if (m_group->m_count > ++m_child)
                return;
            m_group = 0;
            m_child = -1;
        }
        if (m_shader->m_38 > ++m_index)
            Enter();
        else
            m_index = -1;
    }
};
struct Unk_Material_00311BD8 {
    u8 unk_00[0x4c];
    s8 m_4c[0x100];
};
struct Unk_DicNode_00311BD8 {
    u8 unk_00[0xc];
    Unk_RelPtr m_value;
};
struct Unk_Dic_00311BD8 {
    u8 unk_00[0x1c];
    Unk_DicNode_00311BD8 m_nodes[1];
};
struct Unk_Model_00311BD8 {
    u8 unk_00[0x284];
    Unk_RelPtr m_284;
    u8 unk_288[4];
    s32 m_28c;
};
struct Unk_MaterialList_00311BD8 {
    u8 unk_00[0x2c];
    Unk_RelPtr m_2c;
};
struct Unk_Res_00311BD8 {
    u8 unk_00[0xc0];
    Unk_RelPtr m_c0;
    u8 unk_c4[4];
    Unk_RelPtr m_c8;
};
struct Unk_Alloc_00311BD8 {
    virtual void v0();
    virtual void v1();
    virtual void *Alloc(u32 size, s32 align);
};
struct Unk_Arena_00311BD8 {
    u8 *m_0;
    u8 *m_4;
    u8 *m_8;
    u32 m_C;
};
union Unk_Word_00311BD8 {
    u32 u;
    f32 f;
};
struct Unk_Obj_00311BD8 {
    u8 unk_00[0x18];
    s32 m_18;
    s32 m_1c;
    u8 unk_20[0xc];
    u32 m_2c;
    Unk_Word_00311BD8 m_30[12];
    u8 *m_60;
    u32 m_64;
    u8 *m_68;
    u32 m_6c;
    u8 unk_70[0x10];
    Unk_Alloc_00311BD8 *m_80;
};
#endif
