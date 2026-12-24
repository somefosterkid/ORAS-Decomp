#ifndef UNK_MODELLOOKUP_0031404C_H
#define UNK_MODELLOOKUP_0031404C_H
#include "types.h"
#include "Unk_RelPtrCalls.h"

extern "C" s32 sub_main_002FF220(const char *name);
extern "C" u8 *sub_main_004B2C04(u8 **dic, const char *name, s32 length);

// The classes and their fields are guesses.
struct Unk_DicEntry_0031404C {
    u32 m_ref;
    u16 m_left;
    u16 m_right;
    Unk_RelPtr m_name;
    Unk_RelPtr m_data;
};

struct Unk_DicData_0031404C {
    u8 unk_00[0x1c];
    Unk_DicEntry_0031404C m_entries[1];
};

struct Unk_Dic_0031404C {
    u8 *m_p;

    explicit Unk_Dic_0031404C(Unk_RelTarget *p) : m_p((u8 *)p) {}

    s32 FindIndex(const char *name) {
        if (m_p != 0 && name != 0) {
            u8 *found = sub_main_004B2C04(&m_p, name, sub_main_002FF220(name));
            if (found != 0)
                return (Unk_DicEntry_0031404C *)found - ((Unk_DicData_0031404C *)m_p)->m_entries;
        }
        return -1;
    }
};

struct Unk_ModelRes_0031404C {
    u8 unk_00[0xb8];
    Unk_RelPtr m_meshes;
    u8 unk_bc[0x14];
    Unk_RelPtr m_materials;
};

struct Unk_ModelElem_0031404C {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_ModelQuery_0031404C {
    u8 unk_00[0x10];
    s32 m_type;
    u8 unk_14[8];
    union {
        s32 m_index;
        s32 m_nameOffset;
    };

    const char *Name() { return (const char *)((Unk_RelPtr *)&m_nameOffset)->Ptr(); }
};

struct Unk_ModelQueryRef_0031404C {
    Unk_ModelQuery_0031404C *m_p;
};

struct Unk_Model_0031404C {
    u8 unk_000[8];
    Unk_ModelRes_0031404C *m_res;
    u8 unk_00c[0x164];
    Unk_RelPtr *m_meshesBegin;
    Unk_RelPtr *m_meshesEnd;
    u8 unk_178[4];
    Unk_ModelElem_0031404C *m_materialsBegin;
    Unk_ModelElem_0031404C *m_materialsEnd;

    void *GetMesh(s32 i) {
        Unk_RelPtr *list = m_meshesBegin;
        if (list == m_meshesEnd)
            list = (Unk_RelPtr *)m_res->m_meshes.Ptr();
        return list[i].Ptr();
    }

    void *GetMaterial(s32 i) {
        if (m_materialsBegin != m_materialsEnd)
            return &m_materialsBegin[i];
        Unk_DicData_0031404C *dic = (Unk_DicData_0031404C *)m_res->m_materials.Ptr();
        if (dic != 0)
            return dic->m_entries[i].m_data.Ptr();
        return 0;
    }
};
#endif
