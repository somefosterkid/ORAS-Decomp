#pragma once
#include "types.h"

// Opaque sub-objects that receive forwarded calls.
struct Unk_Inner132 { u32 m_00; };
struct Unk_Inner1F7 { u32 m_00; };

// Holder with the sub-object at +8 / +4.
struct Unk_Holder8_132 { u32 m_00[2]; Unk_Inner132 m_inner; };
struct Unk_Holder4_132 { u32 m_00; Unk_Inner132 m_inner; };
struct Unk_Holder8_1F7 { u32 m_00[2]; Unk_Inner1F7 m_inner; };
struct Unk_Holder4_1F7 { u32 m_00; Unk_Inner1F7 m_inner; };

struct Unk_PackedId { u32 m_packed; };
struct Unk_IdHolder { u32 m_00[3]; u32 m_id; };
struct Unk_Link04 { u32 m_00; u32 m_link; };
