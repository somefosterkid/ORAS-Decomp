#ifndef INCLUDE_UNK_DLLFIELD_RAILPOSMSG_000A07E4_H
#define INCLUDE_UNK_DLLFIELD_RAILPOSMSG_000A07E4_H
#include "types.h"
#include "Vec3.h"
#include "field_RailLocation_g6t1021.h"

struct Unk_DllField_Arg_0008BBE4_000A07E4;

struct Unk_DllField_RailPos_000A07E4 {
    field_RailLocation m_0;
    Vec3 m_10;
    Vec3 m_1c;
};

struct Unk_DllField_RailPosMsg_000A07E4 {
    u16 m_0;
    Unk_DllField_RailPos_000A07E4 m_4;
};

class Unk_DllField_Rail_000A07E4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual s32 vf5(const Vec3 *pos, u32 kind, field_RailLocation *loc, Vec3 *a, Vec3 *b, s32 flag);
};

struct Unk_DllField_RailUser_000A07E4 {
    u32 m_0;
    Unk_DllField_Rail_000A07E4 *m_4;
    Unk_DllField_Arg_0008BBE4_000A07E4 *m_8;
    Unk_DllField_RailPosMsg_000A07E4 m_c;
};
#endif
