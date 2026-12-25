// The effect that hangs a pair of particle objects on two joints of an actor (DllField:0x000DB988, 0x000DB924). Names are guesses.
#ifndef INCLUDE_DLLFIELD_FIELDJOINTEFFECT_H
#define INCLUDE_DLLFIELD_FIELDJOINTEFFECT_H

#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000E10A8.h"
#include "main/Unk_main_Joint_005DED90.h"

class FieldJointEffect {
public:
    virtual void vf_00();

    u32 m_kind;  // +0x4: 0..2, the row of the joint table
};

// the two allocators every effect gets, by value
struct FieldEffectMem {
    Unk_DllField_Args_000E10A8 *m_0;  // the heap
    u32 m_4;                          // the device allocator
};

struct FieldJointEffectWork {
    Unk_main_vtable_005DE120 *m_objs;  // +0x0: two of them
    u32 m_live;                        // +0x4: one bit per object
};

#endif
