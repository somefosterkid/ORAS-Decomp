#ifndef INCLUDE_MAIN_UNK_BBOX_004CAC54_H
#define INCLUDE_MAIN_UNK_BBOX_004CAC54_H
#include "types.h"

// runtime type record: a chain of parents, compared by address
struct Unk_TypeInfo_004CAC54 {
    const Unk_TypeInfo_004CAC54 *m_parent;
};

// one node of a resource dictionary; m_data is a self-relative offset
struct Unk_DicNode_004CAC54 {
    u32 m_0;
    u16 m_4;
    u16 m_6;
    s32 m_name;
    s32 m_data;
};

struct Unk_Dic_004CAC54 {
    u8 m_0[0x1C];
    Unk_DicNode_004CAC54 m_nodes[1];
};

// the resource of one user data entry
struct Unk_UserDataRes_004CAC54 {
    u32 m_flags;     // bit 31: the entry holds values
    s32 m_name;
    u32 m_type;
    u32 m_num;
    f32 m_values[1];
};

struct Unk_ModelData_004CAC54 {
    u8 m_0[0x10];
    s32 m_userDataNum;
    s32 m_userDataDic;

    Unk_Dic_004CAC54 *GetDic() {
        s32 *field = &m_userDataDic;
        s32 offset = *field;
        return offset ? reinterpret_cast<Unk_Dic_004CAC54 *>(reinterpret_cast<u8 *>(field) + offset) : 0;
    }
};

class Unk_Object_004CAC54 {
public:
    virtual void v0();
    virtual void v1();
    virtual const Unk_TypeInfo_004CAC54 *GetTypeInfo() const;
};

class Unk_Model_004CAC54 : public Unk_Object_004CAC54 {
public:
    u32 m_4;
    Unk_ModelData_004CAC54 *m_data;
};

class Unk_Node_004CAC54 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual Unk_Object_004CAC54 *GetSceneObject();
};

namespace gfl {
namespace grp {
namespace g3d {

class UserData {
public:
    UserData() : m_4(-2), m_8(0) {}
    virtual ~UserData() {}

    void SetRes(const Unk_UserDataRes_004CAC54 *res) {
        m_8 = res;
        if (res != 0) {
            m_4 = res->m_type;
        } else {
            m_4 = -2;
        }
    }

    s8 m_4;
    const Unk_UserDataRes_004CAC54 *m_8;
};

}
}
}

struct Unk_Vec4_004CAC54 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    Unk_Vec4_004CAC54() {}
    Unk_Vec4_004CAC54(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
};

#endif
