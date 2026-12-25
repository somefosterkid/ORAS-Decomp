#ifndef INCLUDE_DLLFIELD_SUB_DLLFIELD_00003C40_H
#define INCLUDE_DLLFIELD_SUB_DLLFIELD_00003C40_H

#include "types.h"
#include "DllField/Unk_DllField_00001300_Obj.h"

// what 0x00003C40 gives for a layout target
struct Unk_DllField_00003C40_Layout {
    u8 unk_0[0x10];
    Unk_DllField_00001300_Obj *m_10;  // root pane
};
struct FieldAnimTarget;
extern "C" Unk_DllField_00003C40_Layout *sub_DllField_00003C40(FieldAnimTarget *target);
#endif
