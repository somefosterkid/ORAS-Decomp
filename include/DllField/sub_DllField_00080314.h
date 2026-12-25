#ifndef INCLUDE_DLLFIELD_SUB_DLLFIELD_00080314_H
#define INCLUDE_DLLFIELD_SUB_DLLFIELD_00080314_H

#include "types.h"
#include "DllField/sub_DllField_00002EE0.h"
struct FieldEvTable;

struct Unk_DllField_Rec_00080314 {
    Unk_DllField_Obj_00002EE0 *m_0;
    u8 m_4;
    s8 m_5;
};
extern "C" Unk_DllField_Rec_00080314 *sub_DllField_00080314(FieldEvTable *table, u32 kind, u32 *index, s32 a);

#endif
