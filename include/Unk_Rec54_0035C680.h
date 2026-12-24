#ifndef UNK_REC54_0035C680_H
#define UNK_REC54_0035C680_H

#include <stddef.h>
#include "types.h"
#include "Vec3.h"

struct Unk_main_Heap;
struct Unk_Obj80_0035C680;   // the 0x80-byte object built from the record below

struct Unk_Pos_0035C680 : public Vec3 {
    static void *operator new(size_t, void *memory) throw() { return memory; }

    Unk_Pos_0035C680() {}
    Unk_Pos_0035C680(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};

// The nine-word placement block each caller keeps in a guarded static and copies into the record below: eight
// floats copied as one block (vldmia/vstmia), then one word the guarded initialiser leaves alone.
struct Unk_Placement_0035C680 {
    Unk_Pos_0035C680 m_pos;
    f32 m_C[5];   // two scales, three more; all set once by the initialiser
    u32 m_20;
};

// The 0x54-byte stack record four callers build and hand to the constructor at code.bin 0x0035C680. Field
// meanings are unknown; m_38 is the heap the object itself is allocated from.
struct Unk_Rec54_0035C680 {
    u32 m_0;
    u32 m_4;
    Unk_Placement_0035C680 m_8;
    Vec3 m_2C;
    Unk_main_Heap *m_38;
    union {
        u32 m_3C;
        Unk_main_Heap *m_heap3C;  // the same word where a caller hands on a heap
    };
    union {
        u32 m_40;
        Unk_main_Heap *m_heap40;
    };
    u32 m_44;
    u8 m_48;
    s32 m_4C;
    u8 m_50;
    u8 m_51;

    Unk_Rec54_0035C680() {
        m_2C = Vec3Init(0.0f, 0.0f, 0.0f);
        m_44 = 0x10;
        m_48 = 1;
        m_4C = -1;
        m_50 = 1;
        m_51 = 1;
    }

    // the same record with the position stored directly (code.bin 0x0033E4B8)
    explicit Unk_Rec54_0035C680(f32 zero) {
        m_2C.x = zero;
        m_2C.y = zero;
        m_2C.z = zero;
        m_44 = 0x10;
        m_48 = 1;
        m_4C = -1;
        m_50 = 1;
        m_51 = 1;
    }
};

#endif
