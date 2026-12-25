#ifndef INCLUDE_FIELD_POSITION_H
#define INCLUDE_FIELD_POSITION_H

#include "types.h"
#include "Vec3.h"

// The field module's position and grid objects (class names: the game's RTTI; members and methods: our names).
// Both bases hold the same two things: the owner pair the caller passes by value and a copy of a position record.
namespace field {

class PositionOwner;   // called through its vtable by the rail classes only

struct PositionContext {
    PositionOwner *m_0;
    u32 m_4;
};

// where a rail record is: DllField 0x00091AD0 resets it to -1, 9, 0.0f, 0.0f
struct RailPlace {
    s32 m_0;
    s32 m_4;
    f32 m_8;
    f32 m_c;
};

// A vector whose copy constructor assigns: at -O3 armcc then copies it with ldm/stm like the game, where Vec3Copy
// (base in the initializer list) splits the second copy into single loads.
struct PositionVec : public Vec3 {
    PositionVec() {}
    PositionVec(const PositionVec &o) { Vec3::operator=(o); }
};

enum { POSITION_VECTOR = 0, POSITION_RAIL = 1 };

// No copy constructor of its own: armcc's implicit one copies BOTH members of the unnamed union, then the two vectors
// through their constructors (the game copies +4 twice, 12 and 16 bytes).
struct PositionRecord {
    u16 m_type;          // POSITION_VECTOR (0x000915C8) or POSITION_RAIL (0x00091AD0)
    union {
        Vec3 m_pos;
        RailPlace m_rail;
    };
    PositionVec m_14;
    PositionVec m_20;

};

}
extern "C" void sub_DllField_00091AD0(field::PositionRecord *rec);  // an empty rail record
extern "C" void sub_DllField_000869B0(field::PositionRecord *rec);  // an empty vector record
namespace field {

// slots of vtable 0x00107308
class PositionBase {
public:
    PositionBase(PositionContext ctx, const PositionRecord &rec) : m_4(ctx), m_c(rec) {}
    PositionBase(PositionContext ctx) : m_4(ctx) {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9(PositionRecord *rec) = 0;  // gives the record
    virtual void vf10() = 0;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual s32 vf16() = 0;  // POSITION_VECTOR or POSITION_RAIL
    virtual void vf17() = 0;

    PositionContext m_4;
    PositionRecord m_c;
};

class PositionVector : public PositionBase {
public:
    PositionVector(PositionContext ctx, const PositionRecord &rec);     // DllField 0x00086A0C
    PositionVector(PositionContext ctx) : PositionBase(ctx) { sub_DllField_000869B0(&m_c); }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(PositionRecord *rec);
    virtual void vf10();
    virtual void vf14();
    virtual void vf15();
    virtual s32 vf16();
    virtual void vf17();
};

class PositionRail : public PositionBase {
public:
    PositionRail(PositionContext ctx, const PositionRecord &rec);       // DllField 0x0008B278
    PositionRail(PositionContext ctx) : PositionBase(ctx) { sub_DllField_00091AD0(&m_c); }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(PositionRecord *rec);
    virtual void vf10();
    virtual void vf14();
    virtual void vf15();
    virtual s32 vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
};

// slots of vtable 0x0010A768
class GridBase {
public:
    GridBase(PositionContext ctx, const PositionRecord &rec) : m_4(ctx), m_c(rec) {}
    GridBase(PositionContext ctx) : m_4(ctx) {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;

    PositionContext m_4;
    PositionRecord m_c;
};

class GridVector : public GridBase {
public:
    GridVector(PositionContext ctx, const PositionRecord &rec);         // DllField 0x00086AF4
    GridVector(PositionContext ctx) : GridBase(ctx) { sub_DllField_000869B0(&m_c); }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};

class GridRail : public GridBase {
public:
    GridRail(PositionContext ctx, const PositionRecord &rec);           // DllField 0x00091614
    GridRail(PositionContext ctx) : GridBase(ctx) { sub_DllField_00091AD0(&m_c); }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};

}

extern "C" void sub_DllField_000915C8(field::PositionRecord *rec, const Vec3 *pos);
extern "C" void sub_DllField_00091AD0(field::PositionRecord *rec);

#endif
