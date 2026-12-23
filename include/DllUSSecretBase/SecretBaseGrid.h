#ifndef DLLUSSECRETBASE_SECRETBASEGRID_H
#define DLLUSSECRETBASE_SECRETBASEGRID_H

#include "types.h"
#include "Vec3.h"
#include "Unk_DllUSSecretBase_vtable_00012494.h"

void sub_0014EA9C(u32 a, u32 b, u32 c);

// the option pair the model's slot 65 takes
struct Unk_SBModelDesc {
    Unk_SBModelDesc() {}
    Unk_SBModelDesc(s32 a, s32 b) : m_0(a), m_4(b) {}
    s32 m_0;
    s32 m_4;
};

// the table of loaded resources the room's parts bind by id
struct Unk_SBResEntry {
    void *m_0;
    u16 m_4;
};

struct Unk_SBResList {
    Unk_SBResEntry *m_0;
    u32 m_4;  // count

    __forceinline void *Find(u16 id) const {
        const Unk_SBResEntry *e = m_0;
        for (u32 i = 0; i < m_4; i++, e++) {
            if (e->m_0 && e->m_4 == id) {
                return e->m_0;
            }
        }
        return 0;
    }
};

// a polymorphic piece owned by the grid and its nodes: the room model (slots 16..66) and the resource
// bindings on it (slot 3). Slot names are offsets only.
class Unk_SBPiece {
public:
    virtual ~Unk_SBPiece();
    virtual void vf2();
    virtual void vf3(void *a, void *b, void *res, s32 n);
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32 a, f32 frame);
    virtual f32 vf52(u32 a);
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65(void *a, void *b, void *res, s32 n, const Unk_SBModelDesc *desc);
    virtual void vf66(void *a, Unk_SBPiece *res, s32 b, s32 c, s32 d, s32 e);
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

// one cell of the grid (vtable 00012494)
typedef Unk_DllUSSecretBase_vtable_00012494 Unk_SBNode;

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
