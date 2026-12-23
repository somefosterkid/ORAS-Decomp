#ifndef UNK_MODELNODE3AF_H
#define UNK_MODELNODE3AF_H
#include "MathTypes.h"
#include "Vec3.h"
#include "Unk_SinCosPair.h"

// what a node with m_C5 >= 8 hands its translation to
struct Unk_NodeMtx3AF;
struct Unk_NodeLink3AF
{
    u8 m_00[0xC];
    const Vec3 *m_0C;      // reach target
    u8 m_10[0x4];
    Unk_NodeMtx3AF *m_14;  // the lower bone of a two-bone chain
    Unk_NodeMtx3AF *m_18;  // its end node
};

// a node whose 3x4 matrix sub_003AF00C rebuilds from rotation, scale and position
struct Unk_NodeMtx3AF
{
    Mtx34 m_00;
    u8 m_30[0x40];
    Vec3 m_70;             // default translation
    u8 m_7C[0xC];
    Vec3 m_88;             // default rotation
    Vec3 m_94;             // rotation in use
    Vec3 m_A0;             // scale in use
    Vec3 *m_AC;            // the node's own translation buffer
    const Vec3 *m_B0;      // translation in use
    Unk_NodeMtx3AF *m_B4;  // parent
    Unk_NodeLink3AF *m_B8;
    u8 m_BC[0x9];
    u8 m_C5;
    u8 m_C6;
    u8 m_C7;               // the scale is animated
};

class Unk_Updater3AF;
class Unk_main_flow_003A84CC_A0;

// one deferred call of the updater (0x20 bytes): run m_fn on the entry, then rebuild the nodes under m_node
struct Unk_Entry3BE
{
    void (Unk_Entry3BE::*m_fn)();
    Unk_main_flow_003A84CC_A0 *m_node;
    u8 m_0C[0xC];
    s32 m_18;              // nonzero: run only while the face motion is off
    u8 m_1C[0x4];
};

struct Unk_Data3BE;        // what sub_main_003BF9BC reads
struct Unk_Morph3BE        // the object at updater + 0x5C (sub_main_003BF9BC)
{
    void *m_00;
    u8 m_04[0x14];
    u8 m_18;
    u8 m_19[0x17];
};

struct Unk_Owner3BE
{
    u8 m_00[0x78];
    u8 m_78[0xCC];
    u16 m_144;             // flag bits
};

class Unk_Updater3AF
{
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20(void *data, u8 kind, s32 flag);

    u8 m_04[0x10];
    f32 m_14;     // frame
    u8 m_18[0x8];
    f32 m_20;     // blend weight towards the second key set
    u8 m_24[0x4];
    void *m_28;   // key set: an 8-byte head, then the floats
    void *m_2C;   // second key set, or 0
    u8 m_30[0x10];
    void *m_40;   // the node buffer: an Unk_NodeMtx3AF at its start
    u8 m_44[0x4];
    u8 m_48;
    u8 m_49[0x3];
    u16 m_4C;
    u8 m_4E[0x2];
    u8 m_50;               // a child is not scaled by its parent
    u8 m_51[0x3];
    Unk_Entry3BE *m_54;
    s32 m_58;
    Unk_Morph3BE m_5C;
    Mtx34 m_8C;            // applied to the root's world matrix
    Unk_Owner3BE *m_BC;
    u8 m_C0[0x4];
    u8 m_C4;
    u8 m_C5;               // keeps the last frame's matrices
};

// a float seen as its bit pattern (the clamp of sub_main_003AF290 compares the bits)
union Unk_FloatBits3AF {
    f32 f;
    s32 s;
    u32 u;
};

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A8480(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8C24(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8BC0(Mtx34 *m, Unk_SinCosPair r);
// the same rotations on a node: its matrix is at offset 0
inline void sub_main_003A8C24(Unk_NodeMtx3AF *node, Unk_SinCosPair r) { sub_main_003A8C24(&node->m_00, r); }
inline void sub_main_003A8BC0(Unk_NodeMtx3AF *node, Unk_SinCosPair r) { sub_main_003A8BC0(&node->m_00, r); }
extern "C" f32 sub_main_004F4520(f32 *whole, f32 x);                       // modff
extern "C" f32 sub_main_002DBEFC(f32 y, f32 x);                            // atan2 in 1/256 turns
extern "C" f32 sub_main_004F35DC(f32 x);                                   // asinf
extern "C" void sub_main_004CF93C(const Mtx34 *m, Vec4 *q);                // rotation matrix -> quaternion
extern "C" void sub_main_003A8544(Mtx34 *m, const Vec4 *q);                // quaternion -> rotation matrix
extern "C" void sub_main_003A82EC(Vec4 *out, const Vec4 *a, const Vec4 *b, f32 t);   // slerp
// reads the keys of count nodes (a float 1e38 stands for "default value"); returns the first unread key
extern "C" f32 *sub_main_003ADDE4(Unk_Updater3AF *self, Unk_NodeMtx3AF *node, u8 *keys, s32 count);
extern "C" void sub_main_003AEED4(Unk_Updater3AF *self, Unk_NodeMtx3AF *node, u8 kind);
#endif
