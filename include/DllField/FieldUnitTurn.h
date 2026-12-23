// The turning step of a field unit (DllField 0x000A5F20): the unit's facing vector follows the direction held on the
// input, by a step that grows with the frames held. The object is the field::FieldUnit of
// DllField/Unk_DllField_vtable_0010A848.h, seen here with its facing vector as one Vec3. Names are by role.
#pragma once
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

namespace field { namespace mmodel { class MoveModelBase; } }

struct FieldUnitTurnView {
    u8 m_0[0xc];
    field::mmodel::MoveModelBase *m_model;  // +0x0C
    u8 m_10[0x96 - 0x10];
    u8 m_96;             // +0x96: state
    u8 m_97;             // +0x97
    u8 m_dir;            // +0x98: held direction
    u8 m_99;
    s16 m_frames;        // +0x9A: frames held
    u8 m_9c[2];
    u8 m_step;           // +0x9E: 1 walking, 2 running
    u8 m_9f;
    Vec3 m_facing;       // +0xA0
    u8 m_flagsLo : 4;    // +0xAC
    u8 m_flagsHi : 4;
};

struct FieldUnitTurnInput {
    u8 m_0[0x19];
    u8 m_run;            // +0x19
};
