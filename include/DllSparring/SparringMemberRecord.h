#ifndef DLLSPARRING_SPARRINGMEMBERRECORD_H
#define DLLSPARRING_SPARRINGMEMBERRECORD_H

#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"

// The script data of the sparring mini game: one record of 0x4C48 bytes per opponent.
// DllSparring:0x0000B048 plays the attack steps of a record, 0x000071C4 places its markers.
// Offsets are the game's, names are guesses.

// one place a marker can appear at
struct SparringMarkerPoint {
    u16 m_0;     // 0xFFFF: not used
    u16 m_2;
    Vec3 m_4;
};

// one row of the four marker sets
struct SparringMarkerSlot {
    u16 m_0;
    u16 m_2;
    u8 m_4[4];
    s16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    f32 m_10;
    u8 m_14[0xC];
    u16 m_20;
    u16 m_22;
};

struct SparringPhase {
    u8 unk_0[0x8];
    u16 m_8;     // 0xFFFF: end of the list
    u8 unk_A[0x2];
};

// one step of the attack script
struct SparringStep {
    u16 m_kind;     // 0: nothing, 2: speed, 3: call helpers, 4..0x53: shot, above: volley
    u16 m_before;   // +0x2, frames before the step
    u16 m_motion;   // +0x4, index into m_motions
    u16 m_frames;   // +0x6, 0xFFFF: until the motion ends
    s16 m_after;    // +0x8
    u16 m_joint;    // +0xA, index into m_joints
    u16 m_count;    // +0xC
    u8 unk_E[0x2];
    f32 m_10;
    f32 m_14;
    u16 m_repeat;   // +0x18
    u16 m_interval;  // +0x1A
    f32 m_1c;
    u16 m_20;
    u8 unk_22[0x2];
};

struct SparringStepShot {
    u16 m_kind;
    u16 m_type;     // +0x2
    s32 m_4;
    f32 m_8;
    u16 m_effect;   // +0xC, 0xFFFF: none
    u16 m_hitEffect;  // +0xE, 0xFFFF: none
    u16 m_10;
    u8 unk_12[0x2];
};

struct SparringVolleyShot {
    u8 unk_0[0x2];
    u16 m_wait;     // +0x2
    Unk_DllSparring_Quat m_4;
    u16 m_14;
    u16 m_16;
};

struct SparringVolley {
    u16 m_count;
    u8 m_2;         // number of the shot that is marked, 0xFF: all of them (with m_3)
    u8 m_3;
    SparringVolleyShot m_shots[10];  // +0x4
};

struct SparringMemberRecord {
    u8 unk_0[0x2];
    u16 m_maxHp;
    u8 unk_4[0x4];
    f32 m_8;
    u16 m_power;            // +0xC
    u16 m_e;
    u8 unk_10[0x9];
    u8 m_angryKind;         // +0x19, 0: damage, 1: time
    u8 m_angryRate;         // +0x1A, percent
    u8 m_calmKind;          // +0x1B
    u8 m_calmRate;          // +0x1C
    u8 unk_1D[0x3];
    f32 m_20;
    u16 m_angryPower;       // +0x24
    u16 m_26;
    u8 unk_28[0x4];
    SparringMarkerPoint m_2c[8];
    u8 unk_AC[0x12];
    u16 m_motions[9];       // +0xBE
    u16 m_joints[4];        // +0xD0
    u16 m_d8[3];            // 0xFFFF: marker set not used
    u8 unk_DE[0xE];
    SparringPhase m_phases[10];        // +0xEC
    SparringPhase m_angryPhases[10];   // +0x164
    SparringStep m_steps[10];          // +0x1DC
    SparringStep m_angrySteps[10];     // +0x344
    SparringMarkerSlot m_4ac[3];
    SparringMarkerSlot m_518;
    u8 unk_53C[0x4];
    u16 m_downMotion;       // +0x540, index into m_motions
    u8 unk_542[0x22];
    u16 m_hitMotion;        // +0x564, index into m_motions
    u8 unk_566[0x42];
    SparringStepShot m_shots[10];       // +0x5A8
    SparringStepShot m_angryShots[10];  // +0x670
    SparringVolley m_volleys[10];       // +0x738
    SparringVolley m_angryVolleys[10];  // +0x10C0
    u8 unk_1A48[0x3200];
};

struct SparringMemberEntry {
    u16 m_id;    // 0xFFFF: none
    u16 m_rate;  // +0x2, percent of the time that has to be over
};

struct SparringMemberHead {
    u8 unk_0[0x2];
    u16 m_seconds;  // +0x2
    u8 unk_4[0x8];
    SparringMemberEntry m_members[4];  // +0xC
};

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);

struct SparringMemberTable {
    SparringMemberHead *m_head;
    SparringMemberRecord *m_records;

    __forceinline const SparringMemberHead &Head() {
        if (m_head == 0) {
            sub_DllSparring_000001D0(0, 0, 0);
        }
        return *m_head;
    }
    __forceinline const SparringMemberRecord &Get(s32 index) {
        if (m_records == 0) {
            sub_DllSparring_000001D0(0, 0, 0);
        }
        return m_records[index];
    }
};

#endif
