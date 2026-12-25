#ifndef INCLUDE_SUB_DLLFIELD_00089508_H
#define INCLUDE_SUB_DLLFIELD_00089508_H
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllField/Unk_DllField_00089264.h"
// what m_f0 of the camera points to; the record at +0x18 is copied into the camera
struct Unk_DllField_CamParam {
    u8 unk_0[0x18];
    Unk_DllField_00089508_Data m_18;
};
extern "C" void sub_DllField_00089508(Unk_DllField_vtable_00107604 *camera, Unk_DllField_00089508_Data *data, Unk_DllField_00089508_Owner *owner);
#endif
