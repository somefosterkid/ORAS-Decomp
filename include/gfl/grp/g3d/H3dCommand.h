#pragma once
#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::H3dCommand (0x00372960..0x00372A80): 0x10 bytes.
// Field and method names are guesses; offsets are the game's.

struct H3dCommandTarget {
    u32 m_00;
    u8 m_flags; // +0x04
};

struct H3dCommand {
    u32 m_cmd;                  // +0x04 (vptr at +0x00)
    u32 m_08;                   // +0x08
    H3dCommandTarget* m_target; // +0x0C

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void OnWriteCommand0(u32 a, u32 b, u32 cmd, u32 d); // +0x14
    virtual void OnWriteCommand1(u32 a, u32 b, u32 cmd, u32 d); // +0x18
    virtual void OnEndCommand();                                // +0x1C

    void WriteCommand0(u32 a, u32 b, u32 cmd, u32 d);
    void WriteCommand1(u32 a, u32 b, u32 cmd, u32 d);
    void EndCommand();
    void SetEnabled(bool enable);
};

} // namespace g3d
} // namespace grp
} // namespace gfl
