#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldParts.cpp: the classes of that file; names are guesses
#include "Vec3.h"

struct Unk_Unit;
struct Unk_Archive;
struct Unk_DllField_EffectPool;

struct Unk_DllField_Look {
    u8 pad_0[0x1C0];
    u8 unk_1C0[4];
    u32 unk_1C4[4];
    u8 pad_1D4[0x111];
    s8 unk_2E5;
};

// the manager keeps its models in lists and arrays of its own
struct Unk_DllField_Model {
    u8 pad_0[0x1CC];
    void* unk_1CC;
    u8 pad_1D0[0xA];
    bool unk_1DA;
    u8 pad_1DB[0x76];
    bool unk_251;
    u8 pad_252[0x2D2];
    bool unk_524;
};

struct Unk_DllField_ModelList {
    Unk_DllField_Model** m_items;
    u32 m_count;
};

struct Unk_DllField_Slot_FieldParts {
    u32 m_id;
    bool unk_4;
    u8 pad_5[3];
    u8 unk_8[0x4C];
    u8 unk_54[0x4C];
};

struct Unk_DllField_Cell {
    u8 unk_0[0xB8];
};

struct Unk_DllField_Load {
    u32 unk_0;
    u8 m_state;
};

struct Unk_DllField_ModelManager {
    u8 pad_0[0x24];
    u8 m_state;
    u8 pad_25[7];
    void* unk_2C;
    Unk_Unit* m_units[2];
    Unk_Archive* unk_38;
    Unk_Archive* unk_3C;
    Unk_DllField_Slot_FieldParts m_slots[0x21];
    Unk_DllField_Cell m_cells[0x22];
    u8 pad_2D50[0x140];
    Unk_DllField_ModelList unk_2E90;
    Unk_DllField_ModelList unk_2E98;
    Unk_DllField_Load* m_load;
};

struct Unk_DllField_ModelInfo {
    u8 pad_0[5];
    bool unk_5;
};

struct Unk_DllField_Object {
    virtual ~Unk_DllField_Object();
};

struct Unk_DllField_Motion {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(u32 a1);

    u8 pad_4[0x124];
    f32 unk_128;
    u8 pad_12C[0x7C];

    void SetSpeed(f32 speed) {
        unk_128 = speed;
    }
};

struct Unk_DllField_EffectKind {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14(void* work, u32 a2, u32 a3);
    virtual void vf18();
    virtual s32 vf1C(void* entry, Unk_DllField_EffectPool* pool, u32 a3);
    virtual void vf20();
    virtual bool vf24(void* entry, u32 a2);
};

struct Unk_DllField_Effect {
    u32 unk_0;
    u32 m_state;
    u32 unk_8;
    Unk_DllField_EffectKind* m_kind;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u8 m_work[0x140];

    void Update() {
        switch (m_state) {
        case 0:
            break;
        case 1:
            m_kind->vf14(m_work, unk_10, unk_14);
            break;
        }
    }
};

struct Unk_DllField_EffectPool {
    u8 pad_0[0x34];
    Unk_DllField_EffectKind* m_kinds[0x29];
    Unk_DllField_Effect* m_effects;
    u32 m_count;
};

#endif
