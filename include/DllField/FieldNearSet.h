#ifndef DLLFIELD_FIELDNEARSET_H
#define DLLFIELD_FIELDNEARSET_H

#include "types.h"

// A circular target (position x/z, radius, priority) and the set that keeps the
// highest-priority objects in range of a point (at most two, plus per-entry flag).
struct FieldNearTarget
{
    f32 m_x;            // 0x00
    u32 unk_04;
    f32 m_z;            // 0x08
    f32 m_radius;       // 0x0C
    u32 unk_10;
    f32 m_limit;        // 0x14
    u32 unk_18;
    s32 m_priority;     // 0x1C
    u8 unk_20[0xC];
};

struct FieldNearEntry
{
    FieldNearTarget* m_obj;
    u8 m_flag;
};

// entry default constructor (used through the vector-constructor helper) and entry copy
extern "C" void sub_DllField_0002F9DC(FieldNearEntry* e);
extern "C" void sub_DllField_000915B4(FieldNearEntry* dst, const FieldNearEntry* src);
extern "C" void __aeabi_vec_ctor_nocookie_nodtor(void* base, void (*ctor)(FieldNearEntry*), unsigned size, unsigned count);

struct FieldNearSet
{
    FieldNearTarget* m_targets;
    s32 m_numTargets;
    s32 m_numSel;
    FieldNearEntry m_sel[2];
};

#endif
