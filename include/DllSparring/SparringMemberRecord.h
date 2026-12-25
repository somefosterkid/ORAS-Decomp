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
    u16 m_effect;   // 0xFFFF: none, its file goes to m_paths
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

// the flight data of one volley shot (file 0x7E)
struct SparringVolleyPath {
    u8 unk_0[0x40];
};

struct SparringMemberRecord {
    u8 unk_0[0x2];
    u16 m_maxHp;
    u8 unk_4[0x4];
    f32 m_8;
    u16 m_power;            // +0xC
    u16 m_e;
    u16 m_phaseFile;        // +0x10, file of m_phases, 0xFFFF: none (the file numbers below too)
    u16 m_downFile;         // +0x12
    u16 m_hitFile;          // +0x14
    u16 m_16;               // +0x16, file of m_584
    u8 unk_18[0x1];
    u8 m_angryKind;         // +0x19, 0: damage, 1: time
    u8 m_angryRate;         // +0x1A, percent
    u8 m_calmKind;          // +0x1B
    u8 m_calmRate;          // +0x1C
    u8 unk_1D[0x3];
    f32 m_20;
    u16 m_angryPower;       // +0x24
    u16 m_26;
    u16 m_angryPhaseFile;   // +0x28
    u8 unk_2A[0x2];
    SparringMarkerPoint m_2c[8];
    u8 unk_AC[0x12];
    u16 m_motions[9];       // +0xBE
    u16 m_joints[3];        // +0xD0
    u16 m_helperFile;       // +0xD6, 0xFFFF: no SparringHelperRecord
    u16 m_d8[3];            // 0xFFFF: marker set not used
    u16 m_de;               // file of m_518
    u8 unk_E0[0xC];
    SparringPhase m_phases[10];        // +0xEC
    SparringPhase m_angryPhases[10];   // +0x164
    SparringStep m_steps[10];          // +0x1DC
    SparringStep m_angrySteps[10];     // +0x344
    SparringMarkerSlot m_4ac[3];
    SparringMarkerSlot m_518;
    SparringStep m_downStep;            // +0x53C
    SparringStep m_hitStep;             // +0x560
    SparringStep m_584;
    SparringStepShot m_shots[10];       // +0x5A8
    SparringStepShot m_angryShots[10];  // +0x670
    SparringVolley m_volleys[10];       // +0x738
    SparringVolley m_angryVolleys[10];  // +0x10C0
    SparringVolleyPath m_paths[10][10];       // +0x1A48, by step and volley shot
    SparringVolleyPath m_angryPaths[10][10];  // +0x3348
};

// one attack of a helper (DllSparring:0x00013E74 picks it)
struct SparringHelperPhase {
    u8 unk_0[0x2];
    u16 m_rate;      // +0x2, percent, 0: end of the list
    u16 m_stepFile;  // +0x4, 0xFFFF: none
    u8 unk_6[0x2];
    u16 m_wait;      // +0x8, frames before it can be taken again
    u8 unk_A[0x2];
};

struct SparringHelperStep {
    u8 unk_0[0x10];
    u16 m_after;     // +0x10, frames
    u16 m_kind;      // +0x12, as in SparringStep: 4..0x53 is a shot
    f32 m_14;
    u16 m_18;        // 0: no shot
    u16 m_before;    // +0x1A, frames
    u8 unk_1C[0x8];
};

// the helper of an opponent, the same size and file places as the opponent's own record
struct SparringHelperRecord {
    u8 unk_0[0x10];
    u16 m_phaseFile;        // +0x10
    u16 m_downFile;         // +0x12
    u16 m_hitFile;          // +0x14
    u16 m_16;
    u8 unk_18[0xD4];
    SparringHelperPhase m_phases[10];   // +0xEC
    u8 unk_164[0x78];
    SparringHelperStep m_steps[10];     // +0x1DC
    u8 unk_344[0x1F8];
    SparringHelperStep m_downStep;      // +0x53C
    SparringHelperStep m_hitStep;       // +0x560
    SparringHelperStep m_584;
    SparringStepShot m_shots[10];       // +0x5A8
    u8 unk_670[0xC8];
    SparringVolley m_volleys[10];       // +0x738
    u8 unk_10C0[0x3B88];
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
    u16 m_1c;
    u8 unk_1E[0x2];
};

struct Unk_main_Heap;

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);

struct SparringMemberTable {
    SparringMemberHead *m_head;
    SparringMemberRecord *m_records;
    SparringHelperRecord *m_helpers;  // +0x8

    // reads all files of a sparring course: one archive per kind of file
    void Load(Unk_main_Heap *heap, u32 course, u32 headArc, u32 memberArc, u32 helperArc, u32 stepArc, u32 helperStepArc,
              u32 phaseArc, u32 helperPhaseArc, u32 shotArc, u32 volleyArc, u32 pathArc);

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
