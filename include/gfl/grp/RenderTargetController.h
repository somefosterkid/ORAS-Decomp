#pragma once
#include "types.h"

namespace gfl {
namespace grp {

// One entry of the table at RenderTargetImpl::m_a8 (44 bytes, from sub_0014D474); only the size is known.
struct RenderTargetImplEntry {
    u8 unk_0[0x2c];
};

// A node of a doubly linked list (+0xc0, +0xc4) with a table of entries.
// sub_00139404 unlinks it and releases the entries one by one.
struct RenderTargetImpl {
    u8 m_pad0[5];
    u8 m_flag05;      // +0x05
    u8 m_cleared;     // +0x06
    u8 m_pad7;
    u8 m_flag08;      // +0x08
    u8 m_pad9[0x97];
    void* m_bufA;     // +0xA0
    void* m_bufB;     // +0xA4
    RenderTargetImplEntry* m_a8;  // +0xA8
    u32 m_ac;         // +0xAC, number of entries
    u8 m_padB0[0x04];
    u32 m_renderMode; // +0xB4
    u8 m_padB8[0x08];
    RenderTargetImpl* m_c0;   // +0xC0
    RenderTargetImpl* m_c4;   // +0xC4
};

// The object a view hands out (GetView) and sub_00139404 releases.
struct RenderTargetController {
    u32 m_00;
    RenderTargetImpl* m_impl; // +0x04

    void SetDisplayBuffers(void* bufA, void* bufB);
    void ClearDisplayBuffers();
    void SetFlag08(u8 val);
    void SetFlag05(u8 val);
    void SetRenderMode(u32 mode);
    void sub_0014D580(u32 id);
    void sub_00371F38(u32 v);  // bits 2.. of m_impl's word at +0x9c
};

} // namespace grp
} // namespace gfl
