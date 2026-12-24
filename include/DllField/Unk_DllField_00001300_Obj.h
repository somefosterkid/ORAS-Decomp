#ifndef DLLFIELD_UNK_DLLFIELD_00001300_OBJ_H
#define DLLFIELD_UNK_DLLFIELD_00001300_OBJ_H

#include "types.h"
#include "Vec3.h"

// The field object sub_DllField_00001300(owner, id) returns (address name: no RTTI found). Game evidence:
// DllField:0x000693CC copies the Vec3 at +0x28 (vldmia/vstmia) and hands it to sub_DllField_000735FC;
// DllField:0x000AF218 tests bit 0 of +0xB7.
struct Unk_DllField_00001300_Obj {
    u8 unk_00[0x28];
    Vec3 m_28;                      // +0x28 position
    u8 unk_34[0x82];
    u8 m_b6;                        // +0xB6 low 4 bits: animation length in frames of 3 (DllField:0x000D4984)
    u8 m_b7;                        // +0xB7 flags (bit 0 tested)
};

extern "C" Unk_DllField_00001300_Obj* sub_DllField_00001300(void* owner, s32 id);
extern "C" void sub_DllField_000735FC(Unk_DllField_00001300_Obj* obj, const Vec3* pos);

#endif
