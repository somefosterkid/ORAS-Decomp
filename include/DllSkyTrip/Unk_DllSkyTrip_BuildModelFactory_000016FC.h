#ifndef DLLSKYTRIP_UNK_DLLSKYTRIP_BUILDMODELFACTORY_000016FC_H
#define DLLSKYTRIP_UNK_DLLSKYTRIP_BUILDMODELFACTORY_000016FC_H
#include <stddef.h>
#include "types.h"
#include "Vec3.h"

extern "C" void sub_DllSkyTrip_00000188(s32 a, s32 b, s32 c);
extern "C" void *sub_DllSkyTrip_00000190(u32 size, void *heap);

inline void *operator new(size_t size, void *heap, const s32 &) throw() {
    return sub_DllSkyTrip_00000190(size, heap);
}

struct Unk_DllSkyTrip_Entry_000016FC {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
};

// loaded table file; the two offsets are relative to the start of the file
struct Unk_DllSkyTrip_Table {
    u8 unk_0[0x20];
    u32 m_entryOfs;
    u32 m_nameOfs;

    const Unk_DllSkyTrip_Entry_000016FC *Entry(u32 i) const {
        return reinterpret_cast<const Unk_DllSkyTrip_Entry_000016FC *>(reinterpret_cast<const u8 *>(this) + m_entryOfs) + i;
    }
    const u8 *Name(u32 i) const {
        const u32 *ofs = reinterpret_cast<const u32 *>(reinterpret_cast<const u8 *>(this) + m_nameOfs);
        return reinterpret_cast<const u8 *>(this) + ofs[i];
    }
};

struct Unk_DllSkyTrip_Factory {
    const Unk_DllSkyTrip_Table *m_table;
    u8 unk_4[0x88];
    void *m_heap;
    u8 unk_90[0xc];
    f32 m_9c;
};

class Unk_DllSkyTrip_Model_000016FC {
public:
    Unk_DllSkyTrip_Model_000016FC() : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0) {}
    virtual ~Unk_DllSkyTrip_Model_000016FC();

    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    Vec3 m_20;
    u8 unk_2c[0x24];
};

struct Unk_DllSkyTrip_Pair {
    f32 x;
    f32 y;
    Unk_DllSkyTrip_Pair(f32 x_, f32 y_) : x(x_), y(y_) {}
};

class Unk_DllSkyTrip_ShipModel : public Unk_DllSkyTrip_Model_000016FC {
public:
    Unk_DllSkyTrip_ShipModel() : m_50(0), m_58(0.0005f, 0.0f) {}
    virtual ~Unk_DllSkyTrip_ShipModel();

    u32 m_50;
    u32 unk_54;
    Unk_DllSkyTrip_Pair m_58;
};

struct Unk_DllSkyTrip_Motion {
    Vec3 *m_target;
    Vec3 m_start;

    Unk_DllSkyTrip_Motion(Vec3 *target, const Vec3 &start) : m_target(target), m_start(start) {
        if (m_target == 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
        }
    }
};

class Unk_DllSkyTrip_MovingModel : public Unk_DllSkyTrip_Model_000016FC {
public:
    Unk_DllSkyTrip_MovingModel(u8 index, u16 id, f32 y, f32 value, const Vec3 &start, f32 value2,
                               const u8 *name, f32 rate, f32 x)
        : m_50(index), m_52(id), m_54(y), m_58(value), m_5c(&m_20, start), m_6c(value2), m_70(name),
          m_74(rate), m_90(x) {}
    virtual ~Unk_DllSkyTrip_MovingModel();

    u8 m_50;
    u16 m_52;
    f32 m_54;
    f32 m_58;
    Unk_DllSkyTrip_Motion m_5c;
    f32 m_6c;
    const u8 *m_70;
    f32 m_74;
    u8 unk_78[0x18];
    f32 m_90;
};

class Unk_DllSkyTrip_HikyoModel : public Unk_DllSkyTrip_Model_000016FC {
public:
    Unk_DllSkyTrip_HikyoModel(u8 index, u16 id) : m_50(index), m_52(id) {}
    virtual ~Unk_DllSkyTrip_HikyoModel();

    u8 m_50;
    u16 m_52;
};

class Unk_DllSkyTrip_PlainModel : public Unk_DllSkyTrip_Model_000016FC {
public:
    virtual ~Unk_DllSkyTrip_PlainModel();
};

#endif
