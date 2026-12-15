#pragma once
#include "types.h"

// One-pointer scope value produced by sub_004A7BAC and consumed by the callee.
struct Unk_ScopedRef { void *m_ptr; };
struct Unk_ScopedUser { u32 m_00; };

Unk_ScopedRef sub_004A7BAC(Unk_ScopedUser *);
