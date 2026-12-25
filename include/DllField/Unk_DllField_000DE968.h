#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000DE968_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000DE968_H
// The step that starts every record of one kind (DllField 0x000DE968) and the objects it reads.
// Names are guesses, offsets are from the binary.
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_0008DC1C.h"

struct Unk_DllField_000DE968_Ctx;

// one of the handlers the table owner keeps per record kind
class Unk_DllField_000DE968_Handler {
public:
    virtual ~Unk_DllField_000DE968_Handler();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7(Unk_DllField_Rec15C *record, Unk_DllField_000DE968_Ctx *ctx, s32 arg);
    virtual void vf8(u8 *record, Unk_DllField_000DE968_Ctx *ctx, const Vec3 *pos, s32 flag);
    virtual s32 vf9(Unk_DllField_Rec15C *record, u32 arg);
};

struct Unk_DllField_000DE968_Scene {
    u8 m_00[0x34];
    void *m_34;
};

// third argument; the record table at +0xd8 is the one sub_DllField_00080314 searches (0x29 kinds)
struct Unk_DllField_000DE968_Ctx {
    u8 m_00[0x14];
    Unk_DllField_000DE968_Scene *m_14;
    u8 m_18[0x34 - 0x18];
    Unk_DllField_000DE968_Handler *m_34[0x29];
    Unk_DllField_Rec15C *m_d8;
    u32 m_dc;

    u32 GetCount() const { return m_dc; }
};

// an object with a virtual destructor
class Unk_DllField_000DE968_Obj {
public:
    virtual ~Unk_DllField_000DE968_Obj();
};

// second argument: the work of the step
struct Unk_DllField_000DE968_Work {
    Unk_DllField_000DE968_Obj *m_00;
    Unk_DllField_000DE968_Obj *m_04;
    Unk_DllField_000DE968_Obj *m_08;
    Unk_DllField_000DE968_Obj *m_0c;
    u8 m_10;
};

#endif
