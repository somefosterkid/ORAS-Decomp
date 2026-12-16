#ifndef DLLUSSECRETBASE_SECRETBASEGRID_H
#define DLLUSSECRETBASE_SECRETBASEGRID_H

#include "types.h"
#include "Vec3.h"

void sub_0014EA9C(u32 a, u32 b, u32 c);

// a polymorphic piece owned by a grid node (slot 0x40/0x48 are the two calls the grid makes)
class Unk_SBPiece {
public:
    virtual ~Unk_SBPiece();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 v);
    virtual void vf17();
    virtual void vf18(u32 v);
};

// the common head of the grid and of its nodes
class Unk_SBBase {
public:
    virtual ~Unk_SBBase();

    u8 m_04;
    u32 m_08;
    Vec3 m_0c;
    u8 m_pad18[0x18];
    u16 m_30;
    u16 m_32;
};

// one cell of the grid
class Unk_SBNode : public Unk_SBBase {
public:
    Unk_SBPiece *m_34;
    Unk_SBPiece *m_38;
    Unk_SBPiece *m_3c[3];
    u32 m_48;
};

class Unk_SBGrid : public Unk_SBBase {
public:
    u16 m_34;
    u16 m_36;
    Unk_SBNode *m_38[5][5];
    Unk_SBPiece *m_9c;
    Unk_SBPiece *m_a0;
    Unk_SBPiece *m_a4;
    Unk_SBPiece *m_a8[3];
    u32 m_b4;
};

#endif
