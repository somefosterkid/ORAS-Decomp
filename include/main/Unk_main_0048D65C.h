#ifndef MAIN_UNK_MAIN_0048D65C_H
#define MAIN_UNK_MAIN_0048D65C_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_0049F088.h"

// 0xC-byte object made by sub_main_00112090 (DllField imports it as sub_DllField_00000280).
struct Unk_DllField_4614_List {
    virtual ~Unk_DllField_4614_List();
    Unk_main_Heap13 *m_4;
    u32 m_8;
};
typedef Unk_DllField_4614_List Unk_main_0048D65C_Holder;

struct Unk_main_0048D65C_Param {
    u32 m_0;
    Vec3 m_4;
    f32 m_10;
    u32 m_14;
};

// the object is the Skybox
struct Unk_main_Skybox;
typedef Unk_main_Skybox Unk_main_0048D65C_Self;
#include "main/Unk_main_Skybox.h"
#endif
