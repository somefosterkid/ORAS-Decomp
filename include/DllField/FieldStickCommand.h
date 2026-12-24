// The stick command recognizer of a field unit (field::FieldUnit +0x58): the last 16 stick inputs and the last 2 commands seen
// in them. DllField 0x00029530 adds an input, runs the checks (DllField 0x000DA218, 0x000DA31C, 0x000DA3C4, 0x000DA46C and
// two more, reached through a table of member function pointers) and logs the command that fits. Names are by role.
#ifndef INCLUDE_DLLFIELD_FIELDSTICKCOMMAND_H
#define INCLUDE_DLLFIELD_FIELDSTICKCOMMAND_H

#include "types.h"
#include "HeapNew.h"

struct Unk_DllField_FieldUnitVt;

// the module's allocation stub: (size, heap)
extern "C" void *sub_DllField_000004B0(u32 size, Unk_main_Heap *heap);

// signed turn from one direction to the other, in eighths
extern "C" s32 sub_DllField_00000CE0(u8 from, u8 to);

// a ring: the oldest entry at m_head, m_count entries in use
template <typename T>
struct FieldRing {
    T *m_data;       // +0x0
    u32 m_capacity;  // +0x4
    u32 m_head;      // +0x8
    u32 m_count;     // +0xC
    FieldRing(u32 capacity, Unk_main_Heap *heap)
    {
        m_data = static_cast<T *>(sub_DllField_000004B0(capacity * sizeof(T), heap));
        m_capacity = capacity;
        m_head = 0;
        m_count = 0;
    }
    u32 GetCount() const { return m_count; }
    T &operator[](u32 i) { return m_data[(m_head + i) % m_capacity]; }
};

// one input: the stick's direction and how far it was tilted
struct FieldStickInput {
    u16 m_dir;   // +0x0: direction 0..7 (sub_DllField_00000CE0 compares two of them), 9 = none
    u16 m_tilt;  // +0x2: 0..0x400 (a circle needs 0x80, a flick 0x3FC)
};

struct FieldStickCommandOwner {
    u32 m_0;
    Unk_DllField_FieldUnitVt *m_owner;  // the unit, asked through its slot 0 whether it takes a command
    u32 m_8;
    u32 m_c;
    FieldStickCommandOwner() : m_0(0x20), m_owner(0), m_8(0), m_c(0) {}
};

struct FieldStickCommand {
    FieldRing<FieldStickInput> m_inputs;  // unit +0x58
    FieldRing<u32> m_commands;            // unit +0x68: indices into the table of checks
    FieldStickCommandOwner m_20;          // unit +0x78
    FieldStickCommand(Unk_main_Heap *heap) : m_inputs(16, heap), m_commands(2, heap) {}
};

#endif
