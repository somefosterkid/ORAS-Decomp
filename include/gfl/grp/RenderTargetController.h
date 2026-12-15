#pragma once
#include "types.h"

namespace gfl {
namespace grp {

struct RenderTargetImpl {
    u8 m_pad0[5];
    u8 m_flag05;      // +0x05
    u8 m_cleared;     // +0x06
    u8 m_pad7;
    u8 m_flag08;      // +0x08
    u8 m_pad9[0x97];
    void* m_bufA;     // +0xA0
    void* m_bufB;     // +0xA4
    u8 m_padA8[0x0C];
    u32 m_renderMode; // +0xB4
};

struct RenderTargetController {
    u32 m_00;
    RenderTargetImpl* m_impl; // +0x04

    void SetDisplayBuffers(void* bufA, void* bufB);
    void ClearDisplayBuffers();
    void SetFlag08(u8 val);
    void SetFlag05(u8 val);
    void SetRenderMode(u32 mode);
};

} // namespace grp
} // namespace gfl
