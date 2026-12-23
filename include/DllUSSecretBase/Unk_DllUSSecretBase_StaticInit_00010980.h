// The static data of the unit whose initializer is DllUSSecretBase:0x00010980. Names by role.
#ifndef DLLUSSECRETBASE_STATICINIT_00010980_H
#define DLLUSSECRETBASE_STATICINIT_00010980_H

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "gdata/main.h"

// A colour built at startup by an inline constructor.
struct SBInitColor : public Vec4 {
    SBInitColor(f32 r, f32 g, f32 b, f32 a)
    {
        x = r;
        y = g;
        z = b;
        w = a;
    }
};

struct SBInitColorEntry {
    SBInitColor m_00;
    SBInitColor m_10;
    SBInitColor m_20;
};

// A point of the tables, filled through the out-of-line Vec3::Set (inlined by armlink). The arguments are
// taken by reference: by value the game's three "vmov" per point are not all emitted. The default constructor
// (only used to build the rows without an initializer) is out of line.
struct SBInitPoint : public Vec3 {
    SBInitPoint();
    SBInitPoint(const f32 &x_, const f32 &y_, const f32 &z_) { Set(x_, y_, z_); }
};

// A row of three points. The array construction calls each row type's own default constructor (two tables,
// two functions, so two types).
struct SBInitRow {
    SBInitPoint m_p[3];
};
struct SBInitRow2 {
    SBInitPoint m_p[3];
};

struct SBInitGrid {
    SBInitRow m_r[3];
};
struct SBInitGrid2 {
    SBInitRow2 m_r[3];
};

struct Unk_DllUSSecretBase_Config_00019C50 {
    SBInitPoint m_00;
    SBInitPoint m_0C;
    u8 unk_18[8];
    f32 m_20;
    u8 unk_24[4];
    f32 m_28;
    f32 m_2C;
    bool m_30;

    Unk_DllUSSecretBase_Config_00019C50()
        : m_00(0.0f, 100.0f, 100.0f), m_0C(0.0f, 0.0f, 0.0f)
    {
        m_20 = data_005A5700;
        m_28 = data_005A5704;
        m_2C = data_005A5708;
        m_30 = data_005A570C != 0;
    }
};

#endif
