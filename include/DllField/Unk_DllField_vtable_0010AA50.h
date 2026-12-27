#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_0010AA50_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_0010AA50_H

#include "types.h"

class Unk_DllField_vtable_0010AA50;
#include "proto/f_DllField_000708C4.h"
#include "Unk_Key16_0016BD7C.h"
#include "MathTypes.h"

// Member at +0x8 with a real destructor (code.bin:003A5E9C, empty); layout unknown past 8 bytes.
struct Unk_DllField_AA50Member08 {
    Unk_DllField_AA50Member08();  // DllField:00000860, called by 0x00070CF8
    ~Unk_DllField_AA50Member08();
    u32 m_00;
    u32 m_04;
};

// request record at m_28 of the base (0x38 bytes, cleared then filled by the sub-process setup)
struct Unk_DllField_AA50Req {
    union {
        f32 m_00;
        u32 m_00word;  // the same word where a setup copies it as an integer
    };
    union {
        u32 m_04;
        struct Unk_DllField_Heap *m_04heap;
    };
    union {
        u32 m_08;
        f32 m_08f;
        struct Unk_DllField_Heap *m_08heap;
    };
    union {
        u32 m_0c;
        f32 m_0cf;
    };
    union {
        u32 m_10word;  // the four bytes where a setup clears them at once
        struct {
            u8 m_10;
            u8 m_11;
            u8 unk_12;
            u8 m_13;
        };
    };
    union {
        u32 m_14;
        u8 m_14done;  // tested as a byte by DllField:0x000BDC34
    };
    Unk_Key16_0016BD7C m_18;
    u32 m_28;
    u8 m_2c;
    u8 m_2d;
    u8 unk_2E[0x2];
    u32 m_30;
    u32 m_34;

    void Clear() {
        u32 *words = reinterpret_cast<u32 *>(this);
        words[0] = 0;
        words[1] = 0;
        words[2] = 0;
        words[3] = 0;
        words[4] = 0;
        words[5] = 0;
        words[6] = 0;
        words[7] = 0;
        words[8] = 0;
        words[9] = 0;
        words[10] = 0;
        words[11] = 0;
        words[12] = 0;
        words[13] = 0;
    }
};

// the same work buffer while the sub-process picks: the four picked keys and their slots
struct Unk_DllField_AA50Pick {
    u8 unk_00[0x10];
    Unk_Key16_0016BD7C m_10[4];
    u32 m_50;
    s8 m_54[4];
};

// owner record at m_18
struct Unk_DllField_AA50Owner {
    u8 unk_00[0x1c];
    struct Unk_DllField_000B9614_Field1C *m_1c;
    u8 unk_20[0x4];
    u32 m_24;
    u8 unk_28[0x10];
    u32 m_38;
    u8 unk_3c[4];
    u32 m_40;
};

// object created from a request and kept in m_20
class Unk_DllField_AA50Sub {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8(void *arg);
    virtual s32 vC(void *arg);  // non-zero once the job is done (DllField:0x000C1AB4)
};

// Unknown class: a virtual destructor that releases m_20 through f_DllField_000708C4.
class Unk_DllField_vtable_0010AA50 {
public:
    Unk_DllField_vtable_0010AA50();  // ctorgen g6t1011: DllField:00070CF8 (stores the vptr, in no vtable slot)
    virtual ~Unk_DllField_vtable_0010AA50();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

    // the release as a member armcc inlines: written out in the destructor, the load of m_20
    // is hoisted above the vtable store (docs/g6/IDIOMS.md, destructors)
    void ReleaseSlot20() {
        if (m_20) f_DllField_000708C4(this, &m_20);
    }

    u32 m_04;
    Unk_DllField_AA50Member08 m_08;
    u32 m_10[2];
    Unk_DllField_AA50Owner *m_18;
    union {
        void *m_1c;
        struct Unk_000C3168_Src *m_1csrc;  // the same object, as DllField:0x00003C78 takes it
    };
    union {
        void *m_20;
        class Unk_DllField_AA50Sub *m_20sub;
        struct Unk_000C3168_Obj *m_20obj;  // the same object, made by a factory
    };
    union {
        u32 m_24;  // +0x24, game access (vtable 0010ACCC)
        class Unk_main_vtable_005E0374 *m_24win;  // the same word as sub_main_0043F078 takes it (DllField:0x000BFFB0)
    };
    union {  // +0x28 work buffer: it holds one of these records at a time
        Unk_DllField_AA50Req *m_28;
        Unk_DllField_AA50Pick *m_28pick;
        void *m_28any;  // the other record types
    };
    u32 m_2c;  // +0x2c, game access
    union {
        u8 m_30;
        u8 unk_30[0x4];
    };
    void *m_34;  // fieldinfer: +0x34, 2 fn (asm)
};
// Inline for the derived destructors and their _ZThn56_ thunks (the game's copies fold it in); the source that
// emits the out-of-line D0/D1 defines UNK_DLLFIELD_AA50_DTOR_OUT_OF_LINE and writes it itself.
#ifndef UNK_DLLFIELD_AA50_DTOR_OUT_OF_LINE
inline Unk_DllField_vtable_0010AA50::~Unk_DllField_vtable_0010AA50() {
    ReleaseSlot20();
}
#endif
#if !defined(__LP64__) && !defined(_WIN64)
typedef char Unk_DllField_vtable_0010AA50_size_check[(sizeof(Unk_DllField_vtable_0010AA50) == 0x38) ? 1 : -1];
#endif

#endif
