// The random turn / step timer of a field actor's move code (DllField:0x00066E3C, 0x000DBBE0, 0x000DBB94). Names are guesses.
#ifndef INCLUDE_DLLFIELD_FIELDTURNSTEP_H
#define INCLUDE_DLLFIELD_FIELDTURNSTEP_H

#include "types.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00001380.h"

struct FieldMoveActor;

extern "C" u32 sub_DllField_00000BF8(u32 range);                            // random number below range
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);                // its direction
extern "C" s32 sub_DllField_00002918(FieldMoveActor *actor);

extern const u16 data_DllField_000F49F8[];                                  // entries of each time table
extern const u16 *const data_DllField_000F6E84[];                           // the time tables
extern const s32 data_DllField_000F6E04[];                                  // position of each direction on the circle

extern const u16 data_DllField_000F49BA[];                                  // entries of each count table
extern const u8 *const data_DllField_000F6E94[];                            // the count tables

enum {
    FIELD_WAIT_RANDOM = 0xEA61,                                             // times from here on name a table
    FIELD_WAIT_RANDOM_COUNT = 201
};

struct FieldTurnWait {
    u16 m_0;  // +0x0: frames left
    u8 m_2;   // +0x2: steps done
    u8 m_3;   // +0x3: steps to do
    u8 m_4;   // +0x4: direction
    u8 m_5;   // +0x5: has walked
};

struct FieldTurnSelf {
    FieldMoveActor *m_0;
    u8 pad_4[8];
    FieldTurnWait m_C;
};

extern "C" void sub_DllField_00066E3C(FieldTurnWait *wait, u32 time, u8 count);

// eighths of a circle between two directions, 0..4
static __forceinline u32 FieldTurnDiff(u8 a, u32 b)
{
    if (!(a < 8 && b < 8)) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    s32 from = data_DllField_000F6E04[a];
    s32 to = data_DllField_000F6E04[b];
    s32 diff = to - from;
    if (diff < 0) {
        diff = -diff;
    }
    if ((u32)diff > 4) {
        diff = 8 - diff;
    }
    return diff;
}

// turn animation: alt when the actor is busy and looks another way
static __forceinline void FieldTurnTo(FieldMoveActor *actor, s32 anim, s32 alt, u32 dir)
{
    if (sub_DllField_00002918(actor) && sub_DllField_00000C30(actor) != dir) {
        anim = alt;
    }
    sub_DllField_00001380(actor, anim, dir);
}

// a time from the random table named by time
static inline u16 FieldTurnPickTime(u32 time)
{
    u16 idx = time - FIELD_WAIT_RANDOM;
    if (idx >= 4) {
        sub_DllField_00000330(0, 0, 0);
        idx = 0;
    }
    u32 range = data_DllField_000F49F8[idx];
    const u16 *table = data_DllField_000F6E84[idx];
    return table[sub_DllField_00000BF8(range)];
}

static inline u8 FieldTurnPickCount(u32 count)
{
    u16 idx = count - FIELD_WAIT_RANDOM_COUNT;
    if (idx >= 3) {
        sub_DllField_00000330(0, 0, 0);
        idx = 0;
    }
    u32 range = data_DllField_000F49BA[idx];
    const u8 *table = data_DllField_000F6E94[idx];
    return table[sub_DllField_00000BF8(range)];
}

static inline void FieldTurnSetTime(FieldTurnWait *wait, u32 time)
{
    if (time <= 60000) {
        wait->m_0 = time;
    } else {
        wait->m_0 = FieldTurnPickTime(time);
    }
}

static inline void FieldTurnSetCount(FieldTurnWait *wait, u8 count)
{
    if (count <= 200) {
        wait->m_3 = count;
    } else {
        wait->m_3 = FieldTurnPickCount(count);
    }
}

// the inline twin of sub_DllField_00066E3C
static inline void FieldTurnStart(FieldTurnWait *wait, u32 time, u8 count)
{
    FieldTurnSetTime(wait, time);
    wait->m_2 = 0;
    FieldTurnSetCount(wait, count);
}

// one step done; starts a new wait after the last one
static inline void FieldTurnEndStep(FieldTurnWait *wait, u32 time, u8 count)
{
    wait->m_2++;
    if (wait->m_2 >= wait->m_3) {
        FieldTurnStart(wait, time, count);
    }
}

// counts the time down; what is left
static inline u16 FieldTurnCountDown(FieldTurnWait *wait)
{
    if (wait->m_0 == 0) {
        return 0;
    }
    return --wait->m_0;
}

// true when the next step may start
static inline bool FieldTurnTick(FieldTurnWait *wait)
{
    return wait->m_2 < wait->m_3 && (wait->m_0 == 0 || !FieldTurnCountDown(wait));
}

#endif
