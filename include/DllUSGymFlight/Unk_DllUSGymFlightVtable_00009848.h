// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t4609: m_1c typed)
#ifndef INCLUDE_UNK_DLLUSGYMFLIGHTVTABLE_00009848_H
#define INCLUDE_UNK_DLLUSGYMFLIGHTVTABLE_00009848_H

#include "types.h"
#include "Unk_main_vtable_005DDC4C.h"
#include "Vec3.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "iface/Unk_iface_field_FieldUniqueSequence.h"
#include "DllUSGymFlight/GymFlightGrid.h"
#include "DllUSGymFlight/GymFlightLayout.h"
#include "DllUSGymFlight/GymFlightModel.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_Rec_00000218.h"


// where the player stands
struct GymFlightCursor {
    GymFlightCursor() : m_block(0), m_list(-1), m_cell(-1), m_index(-1), m_dir(9) {}
    GymFlightBlock *m_block;  // +0x0: the block the player stands at (&m_48[m_index]) or 0
    s32 m_list;  // +0x4: index of the block's cell list, -1 = none
    s32 m_cell;  // +0x8: the cell of that list, -1 = none; 16, 17 = the two exits
    s16 m_index;  // +0xc: the block index, -1 = none
    u16 m_dir;  // +0xe
};

// module DllUSGymFlight; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSGymFlightVtable_00009848 : public Unk_iface_field_FieldUniqueSequence {
public:
    explicit Unk_DllUSGymFlightVtable_00009848(Unk_Pokecen_Owner *owner);  // ctor DllUSGymFlight:0000229C
    virtual ~Unk_DllUSGymFlightVtable_00009848();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    Unk_Pokecen_Owner *m_8;  // +0x8: the field context (its +0x10c object goes to every cursor and shape call)
    Unk_Pokecen_Object *m_c;  // +0xc, 3 fn
    GymFlightLayout *m_10;  // +0x10: the saved layout; read whole by 0xAA8 and 0x5E8, written back by 0x5E8
    u32 m_14;  // +0x14, 3 fn
    u8 m_18;  // +0x18, 3 fn
    u8 m_19;  // +0x19, 2 fn
    u8 unk_1A[0x2];
    GymFlightModel *m_1c[7];  // +0x1c: the model of each block (0xAA8 indexes 0..6; 0x1C14 reads m_1c[m_c4])
    Unk_main_vtable_005DDC4C m_38;  // +0x38: member object (gfl::grp::g3d::H3dResSkeletalAnim); the destructor destroys it
    GymFlightBlock m_48[7];  // +0x48
    GymFlightCursor m_b8;  // +0xb8: where the player stands
    // the turn of one block (0x1C14 starts it, 0x1124 advances it, 0x5E8 ends it)
    s32 m_c8;  // +0xc8: frame
    s32 m_cc;  // +0xcc: number of frames (3 or 6)
    s32 m_d0;  // +0xd0: angle in degrees now
    s32 m_d4;  // +0xd4: start angle
    s32 m_d8;  // +0xd8: end angle
    void *m_dc;  // +0xdc: the model that turns
    Vec3 m_e0;  // +0xe0: the player's position of the last frame
    u8 unk_EC[0x4];
    u8 m_f0;  // +0xf0, 2 fn
    u8 m_f1;  // +0xf1, 3 fn
    u8 m_f2;  // +0xf2, 2 fn
};

// 32-bit layout: at least 0xf3 bytes (highest member seen); allocation sites disagree or are absent
#endif
