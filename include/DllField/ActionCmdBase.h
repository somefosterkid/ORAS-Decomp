#ifndef INCLUDE_DLLFIELD_ACTIONCMDBASE_H
#define INCLUDE_DLLFIELD_ACTIONCMDBASE_H

#include "types.h"
#include "DllField/FieldEventState.h"

// ActionCmdBase (RTTI ...::ActionCmdBase), 0x48 bytes: the common part of the 260 field action commands
// (DllField 0x3C1E4 builds one of each). vptr, three callbacks, a count at +0x44. The callbacks take no
// argument besides the event state they run on (callee code: r0 only, u32 answered; f_DllField_0003A120 returns 3).
// Derived classes (Unk_DllField_vtable_*) set what the game stores in their inline constructors.
class ActionCmdBase {
public:
    typedef u32 (*Fn)(FieldEventState*);

    ActionCmdBase() {}
    explicit ActionCmdBase(u32 count) : m_count(count) {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();

    Fn m_start;      // +4
    Fn m_update;     // +8
    Fn m_query;     // +0xC
    Fn m_step10;     // +0x10 (set by a few commands)
    Fn m_step14;     // +0x14 (one command)
    u32 m_18[11];      // +0x18..+0x43 (not written by the constructors)
    u32 m_count;       // +0x44
};

#endif
