#pragma once
#include "types.h"

namespace gfl {
namespace grp {

struct RenderTargetImpl;

struct RenderTargetController {
    u32 m_00;
    RenderTargetImpl* m_impl; // +0x04

    void SetFlag05(u8 val);
};

} // namespace grp
} // namespace gfl
