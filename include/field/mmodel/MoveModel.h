#ifndef FIELD_MMODEL_MOVEMODEL_H
#define FIELD_MMODEL_MOVEMODEL_H

#include "types.h"
#include "Unk_BitFlag.h"
#include "proj/motion/TerrainInterface.h"
#include "field/mmodel/DrawCodeBase.h"
#include "field/mmodel/MoveCodeBase.h"

#include "Vec3.h"
#include "MathTypes.h"

// lane A's name for the model's 3-float vectors; g6t978: the same type as Vec3, so the vectors copy into the
// Vec3 locals the math helpers take (0x004E13D8 copies vec_1c / vec_864 with ldm/stm)
typedef Vec3 Unk_Vec3f;

// Compatibility typedef: Unk_RecordInterface is field::mmodel::DrawCodeBase (RTTI, lane R).
typedef field::mmodel::DrawCodeBase Unk_RecordInterface;


// the object behind MoveModelBase::ptr_89c (g6t978, from code.bin 0x004DDDF4 / 0x004E324C)
struct Unk_MoveModel_Target89C {
    u8 unk_0[0xE54];
    s8 m_state_e54;              // +0xE54: -1 = idle (0x004DDDF4 picks the 0.8 step then)
};
struct Unk_004E43CC;

struct Unk_MoveModel_Link89C {
    u8 unk_0[8];
    Unk_004E43CC* m_8;                       // +0x08: the table searched by 0x004E436C / 0x004E43CC
    u8 unk_c[8];
    Unk_MoveModel_Target89C* m_target14;   // +0x14
};

// the 0x2C-byte floor probe held twice by the model (0x003F23D4 copies the new one over the old one member by member)
// a 0x2C orientation record as the move model stores it (0x003F1A58, 0x003F8E7C): eight floats, then a vector
struct Unk_MoveModel_Probe {
    f32 m_0[8];                  // +0x00
    Vec3 m_20;                   // +0x20
};

// the 0x3C object the veneer sub_main_0019C430 fills from a model's owner and place, and sub_main_0019C330 applies
// (0x003EF460, 0x003F3BF4); nothing reads its members directly
struct Unk_MoveModel_Shape3C {
    f32 m_0[15];                 // +0x00
};

// the object behind MoveModelBase::ptr_8a0: +0x7C is the id its queries take (0x003EF460 / 0x003F23D4)
struct Unk_GameDataRef3F0E34;
struct Unk_main_003F8154_Part;   // the effect owner DllField fills in at +0x36C0 (freed by sub_main_0019C708)
struct Unk_MoveModel_Owner8B4;   // the owner of the models, below MoveModel

// the object behind MoveModel::ptr_8b8: its +0x2C goes to the action command setup (0x003F86C0)
struct Unk_MoveModel_Link8B8 {
    u8 unk_0[0x2C];
    s32 m_2c;                    // +0x2C
};

struct Unk_MoveModel_Target8A0 {
    u8 unk_0[0x7C];
    s32 m_7c;                    // +0x7C
};

struct Unk_MoveModel_8BC {
    u8 unk_0[0x7C];
    u32 m_7c;
};

struct Unk_MoveModel_Draw884 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
};
namespace field { namespace mmodel { class MoveModelBase; } }

// what GetPos below calls (the same declarations as in proto/sub_003EF460.h and proto/sub_00195BC0.h)
extern "C" void sub_003EF460(field::mmodel::MoveModelBase *model, Mtx33f *out);
void sub_00195BC0(Vec3 *out, const Mtx33f *m, const Vec3 *v);

namespace field { namespace mmodel {

// the game's classes (type_info 0x005C443C, vtable 0x005DF550). fields +0x04..+0x8B3 are
// written by 0x0012C578, which 0x0011F9E8 calls with MoveModelBase's vtable installed.
class MoveModelBase : public proj::motion::TerrainInterface {
public:
    virtual void vf0();          // 0x003F48BC
    Unk_BitFlag flags_04;        // +0x04: bit 0 active gate, bit 3 update guard
    Unk_BitFlag flags_08;        // +0x08: bit 1 interface active gate
    u16 key_0c;                  // +0x0C: primary lookup key (0x004E3870)
    u16 unk_0e;                  // +0x0E
    u16 key_10;                  // +0x10: secondary lookup key (0x003F62D4)
    u16 unk_12;                  // +0x12
    u16 unk_14;                  // +0x14
    u16 unk_16;                  // +0x16
    u16 unk_18;                  // +0x18
    u16 unk_1a;                  // +0x1A
    Unk_Vec3f vec_1c;            // +0x1C: position; turned by the model rotation when unk_e8 == 1 (GetPos)
    Unk_Vec3f vec_28;            // +0x28: 3-float vector (zeroed in 0x0012C578)
    Unk_Vec3f vec_34;            // +0x34: 3-float vector copy target (0x003F1560)
    Unk_Vec3f vec_40;            // +0x40: 3-float vector copy target (0x003F15D4 / 0x003F1818)
    u8 pad_4c[0x0C];             // +0x4C..+0x57
    u8 unk_58;                   // +0x58: written by 0x003F1C20
    u8 unk_59;                   // +0x59: callback table index (<0x17) in 0x003F1C20; picks the top speed in 0x004E1090 (9, 13, 11..14)
    u8 pad_5a[0xA];              // +0x5A..+0x63
    Unk_MoveModel_Probe sub_64;  // +0x64..+0x8F (written by 0x003F8E7C)
    Unk_MoveModel_Probe sub_90;  // +0x90..+0xBB (used in 0x003F1C54)
    Unk_MoveModel_Probe sub_bc;  // +0xBC..+0xE7 (used in 0x003F1644)
    // +0xE8..+0x113, read three ways: as fields, as a probe (handed to sub_main_0019C2D0), and on a rail
    union {
        struct {
            u16 unk_e8;                          // +0xE8: checked == 1 in 0x003F1BD8 / 0x003F48BC
            u16 unk_ea;                          // +0xEA
            f32 f_ec;                            // +0xEC..+0x107: floats
            f32 f_f0;                            // +0xF0
            f32 f_f4;                            // +0xF4
            f32 f_f8;                            // +0xF8
            f32 f_fc;                            // +0xFC
            f32 f_100;                           // +0x100
            f32 f_104;                           // +0x104
            f32 f_108;                           // +0x108: float read by the move updates (0x004E13D8 / 0x004DDDF4)
            f32 f_10c;                           // +0x10C
            f32 f_110;                           // +0x110: float read by the move updates (0x004E13D8 / 0x004DDDF4)
        };
        Unk_MoveModel_Probe sub_e8;
        struct {
            u8 unk_rail_e8[8];
            s32 m_face_f0;       // +0xF0: face of the rail piece, 9 = none (0x004DD1C0)
            u8 unk_rail_f4[8];
            Unk_Vec3f vec_fc;    // +0xFC
            Unk_Vec3f vec_108;   // +0x108
        };
    };
    Unk_Vec3f vec_114;           // +0x114: 3-float vector (0x004DCF08 / 0x004DFBBC)
    Unk_Vec3f vec_120;           // +0x120: 3-float vector (0x003F1C08)
    Unk_Vec3f vec_12c;           // +0x12C: 3-float offset (0x004DE818 adds vec_138 + vec_12c + vec_120)
    Unk_Vec3f vec_138;           // +0x138: 3-float offset (0x004DE818)
    f32 unk_144;                 // +0x144
    u32 unk_148;                 // +0x148
    u32 unk_14c;                 // +0x14C
    u8 unk_150;                  // +0x150: clamped <= 5 in 0x003F19DC
    u8 unk_151;                  // +0x151: clamped <= 5 in 0x003F1A0C
    u8 lockMask_152;             // +0x152: bitmask guarding flags_04 bit 3 (0x003F4B08)
    u8 pad_153[0x6F9];           // +0x153..+0x84B (includes 4x0x1B4 subarray at +0x154)
    Unk_Vec3f vec_84c;           // +0x84C: 3-float vector (0x003F16E8)
    Unk_Vec3f vec_858;           // +0x858: 3-float vector (0x003F16E8)
    Unk_Vec3f vec_864;           // +0x864: velocity: its length is the current speed (0x004E1090, 0x004E1C64, 0x004E24FC, 0x004E2D20)
    Unk_Vec3f vec_870;           // +0x870: 3-float vector (0x003F19C4)
    f32 f_87c;                   // +0x87C: float (0x003F16E8)
    f32 f_880;                   // +0x880: float (0x003F16E8)
    // +0x884: also handed around as one 0x18-byte record (003F5B94, 003F9F90)
    union {
        struct {
            u8 pad_884[3];               // +0x884..+0x886
            u8 drawCode_887;             // +0x887: DrawCodeBase table index (< 7, name is a guess)
            s32 unk_888;                 // +0x888
        };
        Unk_MoveModel_Draw884 m_884;
    };
    u8 unk_88c[2];               // +0x88C
    u8 unk_88e;                  // +0x88E: value put back into unk_150 (0x003F6194)
    u8 unk_88f;                  // +0x88F: value put back into unk_151 (0x003F6194)
    s8 unk_890;                  // +0x890..+0x892: signed x, y, z offset added to the floor offset (0x004DE818)
    s8 unk_891;                  // +0x891
    s8 unk_892;                  // +0x892
    u8 unk_893;                  // +0x893
    s32 unk_894;                 // +0x894
    s32 unk_898;                 // +0x898
    Unk_MoveModel_Link89C* ptr_89c;   // +0x89C: object pointer, its +0x08 passed to 0x004E436C / 0x004E43CC
    Unk_MoveModel_Target8A0* ptr_8a0; // +0x8A0: used in 0x003EF460 (+0x7C)
    u8* ptr_8a4;                 // +0x8A4: cleared in 0x0012C578 / 0x004E3BBC
    Unk_Vec3f vec_8a8;           // +0x8A8: override position (x == the 0x005A573C sentinel: unset), 0x003F40AC

    // the position with the model rotation applied; inlined with its null check in 0x004DD47C, 0x004DE818,
    // 0x004E065C, 0x004E1090, 0x004E1C64 and 0x004E24FC (self in r0, out in ip and a saved register)
    __forceinline void GetPos(Vec3 *out) {
        if (out) {
            *out = vec_1c;
            if (unk_e8 == 1) {
                Mtx33f mtx;
                sub_003EF460(this, &mtx);
                sub_00195BC0(out, &mtx, out);
            }
        }
    }
};

// type_info 0x005C4448, vtable 0x005DF560. size 0xAB0: fields from +0x8B4 are written by
// 0x0011F9E8 after it installs this vtable; 4 x 0x20 sub-objects at +0xA30.
class MoveModel : public MoveModelBase {
public:
    virtual f32 vf1();           // 0x004E4194
    Unk_MoveModel_Owner8B4* ptr_8b4;  // +0x8B4: leads to the game data (0x003F8E7C)
    Unk_MoveModel_Link8B8* ptr_8b8;   // +0x8B8: read in 0x003F86C0
    Unk_MoveModel_8BC* ptr_8bc;  // +0x8BC
    MoveCodeWork moveWork_8c0;   // +0x8C0..+0x8DB: state of moveCode_a10 (0x003F86C0)
    EvTypeWork evWork_8dc;       // +0x8DC..+0x8FB: state of evType_a14 (0x003F86C0)
    u8 sub_8fc[0x70];            // +0x8FC..+0x96B: set up by sub_main_0019C748, handed to both work inits (0x003F86C0)
    u8 sub_96c[0x8C];            // +0x96C..+0x9F7 (Unk_DrawWork passed to iface_a18 vtable slots)
    u8 m_9f8;                    // +0x9F8: tested by 0x003F8580
    u8 pad_9f9[3];
    s32 m_9fc;                   // +0x9FC: tested by 0x003F8580
    u8 pad_a00;                  // +0xA00
    u8 m_a01;                    // +0xA01: direction handed to 0x003F4BA8
    u8 pad_a02[2];
    u8 m_a04;                    // +0xA04: start of the data handed to 0x0019C818
    u8 pad_a05[0xB];             // +0xA05..+0xA0F
    MoveCodeBase* moveCode_a10;  // +0xA10: looked up by unk_12 (0x003F86C0)
    EvTypeBase* evType_a14;      // +0xA14: looked up by unk_14 (0x003F86C0)
    DrawCodeBase* iface_a18;     // +0xA18: borrowed field::mmodel::DrawCodeBase* (DllField .bss+0x87C)
    u8 m_a1c;                    // +0xA1C
    u8 pad_a1d[7];               // +0xA1D..+0xA23
    MoveModel* link_a24[3];      // +0xA24: models linked by 0x003F5EF4, unlinked by 0x003F6194
    u8 pad_a30[0x80];            // +0xA30..+0xAAF (4x0x20 subarray at +0xA30)
};

} }

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only */
typedef char MoveModel_size_is_0xAB0[sizeof(field::mmodel::MoveModel) == 0xAB0 ? 1 : -1];
#endif

// the first table of the file at Unk_MoveModel_Owner8B4::m_3b04: the model ids that have an entry of their own
struct Unk_MoveModel_IdList {
    u16 m_count;
    s32 m_ids[1];                             // m_count ids

    s32 GetId(s32 i) const { return m_ids[i]; }
};

// MoveModelBase::flags_04 by bit number. A static function and a mask made in its own statement give the game's order
// (ldr; mov #1; bics; moveq #1; movne #0; teq #1 in 0x003F62D4); as a member function the mask leaves the loop.
static inline bool IsMoveModelFlagOn(const field::mmodel::MoveModelBase* model, u32 bit) {
    u32 mask = 1;
    mask <<= bit;
    return (model->flags_04.bits & mask) == mask;
}

// flag bit 0 clear: this slot of the owner's table holds no live model
static inline bool IsMoveModelFree(const field::mmodel::MoveModelBase* model) {
    bool isFree = !IsMoveModelFlagOn(model, 0);
    return isFree;
}

// the owner of all move models (MoveModel::ptr_8b4). It keeps them in one table and walks it for lookups by key
// (0x003F62D4, 0x003F6800, 0x003F6A88, 0x003F663C). Offsets from the code named at each member.
struct Unk_MoveModel_Owner10;    // opaque: read by sub_main_0019C668 (0x003F6374)
struct Unk_MoveModel_Owner36BC;  // opaque: handed to sub_main_0019C6A0 / 0019C6B0 / 0019C670
struct Unk_MoveModel_Owner14 {
    u8 unk_0[0xAA4];
    s32 m_aa4;                   // +0xAA4 (0x003F6374)
};

struct Unk_MoveModel_Owner8B4 {
    u8 unk_0[4];
    Unk_GameDataRef3F0E34* m_4;               // +0x04
    u8 unk_8[8];
    Unk_MoveModel_Owner10* m_10;              // +0x10 (0x003F6374)
    Unk_MoveModel_Owner14* m_14;              // +0x14 (0x003F6374)
    Unk_MoveModel_Target8A0* m_18;            // +0x18 (0x003F6194)
    u8 unk_1c[0x3680];
    field::mmodel::MoveModel* m_models_369c;  // +0x369C: the model table
    u16 m_modelMax_36a0;                      // +0x36A0: its length
    u8 unk_36a2[0xA];
    u16 m_36ac;                               // +0x36AC: count of models with flag bit 19 (0x003F6FD4)
    s16 m_36ae;                               // +0x36AE: models made by the last table (0x003F8358)
    Unk_BitFlag m_flags_36b0;                 // +0x36B0
    u8 unk_36b4[8];
    Unk_MoveModel_Owner36BC* m_36bc;          // +0x36BC
    Unk_main_003F8154_Part* m_36c0;           // +0x36C0: asked for a running effect by id and model (0x003FA74C)
    u8 unk_36c4[0x434];
    u32 m_3af8;                               // +0x3AF8: counter, bumped by 0x003F5B1C
    u8 m_loading_3afc;                        // +0x3AFC: set by 0x003F6F48 while the archive data loads
    u8 unk_3afd[7];
    void* m_3b04;                             // +0x3B04: loaded file (0x003F721C), freed by 0x003F6A88
    void** m_3b08;                            // +0x3B08: [0] = the id list, [1 + i] = the data of its id i (0x003F6800); freed by 0x003F6A88
    u8 unk_3b0c[4];
    Unk_MoveModel_IdList* m_3b10;             // +0x3B10: the id list in use, 0 = none (0x003F6800)
    s32 m_3b14;                               // +0x3B14: file index in the archive (0x003F6F48)
    s32 m_3b18;                               // +0x3B18: entry count (0x003F6F48)
    bool m_loaded_3b1c;                       // +0x3B1C: set by 0x003F6F48
    u8 m_started_3b1d;                        // +0x3B1D: set by 0x003F6800, cleared by 0x003F6A88

    u8 unk_3b1e[6];
    class Unk_main_vtable_005DAE24* m_3b24;   // +0x3B24 (0x003F6A50)
    class Unk_main_vtable_005E1930* m_3b28;   // +0x3B28 (0x003F6A50)
    u8 unk_3b2c[0xF4];
    u8 m_busy_3c20;                           // +0x3C20: set while a model is spawned (003F5B94)

    // table i of the loaded file
    void* GetTable(s32 i) { return m_3b08[i]; }
};

static inline u32 GetMoveModelMax(const Unk_MoveModel_Owner8B4* owner) { return owner->m_modelMax_36a0; }

// the live model with this primary key, 0 = none
static inline field::mmodel::MoveModel* FindMoveModel(Unk_MoveModel_Owner8B4* owner, s32 key) {
    for (u32 i = 0; i < GetMoveModelMax(owner); i++) {
        if (!IsMoveModelFree(&owner->m_models_369c[i]) && owner->m_models_369c[i].key_0c == key) {
            return &owner->m_models_369c[i];
        }
    }
    return 0;
}

#endif
