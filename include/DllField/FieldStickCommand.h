// The stick command recognizer of a field unit (field::FieldUnit +0x58): the last 16 stick inputs and the last 2 commands seen
// in them. DllField 0x00029530 adds an input, runs the checks (DllField 0x000DA218, 0x000DA31C, 0x000DA3C4, 0x000DA46C and
// two more, reached through a table of member function pointers) and logs the command that fits. Names are by role.
#ifndef INCLUDE_DLLFIELD_FIELDSTICKCOMMAND_H
#define INCLUDE_DLLFIELD_FIELDSTICKCOMMAND_H

#include "types.h"
#include "HeapNew.h"

// field::FieldUnit's primary vtable (DllField/Unk_DllField_vtable_0010A848.h)
struct Unk_DllField_FieldUnitVt;

// the module's allocation stub: (size, heap)
extern "C" void *sub_DllField_000004B0(u32 size, Unk_main_Heap *heap);

// signed turn from one direction to the other, in eighths
extern "C" s32 sub_DllField_00000CE0(u8 from, u8 to);

// the module's assert stub
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);

// the module's free stub
extern "C" void sub_DllField_00000530(void *p);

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
    ~FieldRing() { sub_DllField_00000530(m_data); }
    u32 GetCount() const { return m_count; }
    T &operator[](u32 i) { return m_data[(m_head + i) % m_capacity]; }
    void DropFirst()
    {
        m_head = (m_head + 1) % m_capacity;
        m_count--;
    }
    void Pop()
    {
        if (m_count == 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        if (m_count != 0) {
            DropFirst();
        }
    }
    // a full ring loses its oldest entry
    void Push(const T &value)
    {
        if (m_capacity <= m_count) {
            Pop();
        }
        if (m_capacity > m_count) {
            (*this)[m_count] = value;
            m_count++;
        }
    }
};

// one input: the stick's direction and how far it was tilted
struct FieldStickInput {
    u16 m_dir;   // +0x0: direction 0..7 (sub_DllField_00000CE0 compares two of them), 9 = none
    u16 m_tilt;  // +0x2: 0..0x400 (a circle needs 0x80, a flick 0x3FC)
};

struct FieldStickCommand;

// one entry of the table of checks: 0 = the command has none
typedef s32 (FieldStickCommand::*FieldStickCheck)();

// what a command does once it runs (12 bytes per command)
struct FieldStickCommandInfo {
    s16 m_minFrames;   // +0x0: with no other command waiting it stays current this long
    s16 m_holdFrames;  // +0x2: it cannot be replaced before
    u16 m_4;           // +0x4: read as a halfword (000A58FC)
    u16 m_6;
    u8 m_repeat;       // +0x8: may follow itself
    u8 m_clearInputs;  // +0x9: forgets the inputs seen so far
    u8 m_a;            // +0xA: read by 0x000A58FC and 0x000A7388
};

enum { FIELD_STICK_COMMANDS = 6 };
extern FieldStickCheck data_DllField_00141FCC[FIELD_STICK_COMMANDS];
extern const FieldStickCommandInfo data_DllField_000F2FD8[FIELD_STICK_COMMANDS];

struct FieldStickCommand {
    FieldRing<FieldStickInput> m_inputs;  // unit +0x58
    FieldRing<u32> m_commands;            // unit +0x68: commands seen (indices into the two tables), not run yet
    s32 m_timer;                          // unit +0x78: frames until the oldest waiting command is dropped
    Unk_DllField_FieldUnitVt *m_owner;    // unit +0x7C: the unit, asked through its slot 0 whether it takes a command
    u32 m_current;                        // unit +0x80: the running command, 0 = none
    s32 m_frames;                         // unit +0x84: frames it has run
    FieldStickCommand(Unk_main_Heap *heap)
        : m_inputs(16, heap), m_commands(2, heap), m_timer(0x20), m_owner(0), m_current(0), m_frames(0) {}
    static const FieldStickCommandInfo &GetInfo(u32 command)
    {
        if (command < FIELD_STICK_COMMANDS) {
            return data_DllField_000F2FD8[command];
        }
        sub_DllField_00000330(0, 0, 0);
        return data_DllField_000F2FD8[0];
    }
};

#endif
