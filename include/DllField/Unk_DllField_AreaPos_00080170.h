#ifndef G6_UNK_DLLFIELD_AREAPOS_00080170_H
#define G6_UNK_DLLFIELD_AREAPOS_00080170_H
#include "types.h"
#include "DllField/Unk_DllField_AreaPosSender.h"

// DllField 0x00080170: the object that the sender holds at +4; slot 3 answers the position query.
class Unk_DllField_AreaPosSource_00080170 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool Query(u32 *out, Unk_DllField_AreaPosRecord *rec, u32 id, u32 *extra,
                       s32 a, s32 b, s32 c, s32 d, f32 z, f32 x);   // slot 3
};
// the 0x38-byte sender as this caller reads it: +4 is an object
struct Unk_DllField_AreaPosSender_00080170 {
    u32 m_00;
    Unk_DllField_AreaPosSource_00080170 *m_source;
    u32 m_08;
    Unk_DllField_AreaPosRecord m_rec;   // +0xc
};
// the request: the key at +8 selects the path, the byte at +0x34 is set when the query fails
struct Unk_DllField_AreaPosRequest_00080170 {
    u32 m_00;
    u32 m_04;
    Unk_DllField_AreaPosKey m_key;   // +0x8
    u8 unk_0a[0x2a];
    bool m_34;
};
// the job of the zero-key path, with the position this caller offsets at +0x10/+0x18
struct Unk_DllField_AreaPosJob_00080170 {
    u32 unk_00[4];
    f32 m_x;
    f32 m_y;
    f32 m_z;
};
#endif
