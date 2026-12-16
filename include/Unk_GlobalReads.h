#pragma once
#include "types.h"

struct Unk_Data0060EF28 { u8 m_00[0x18]; int m_18; };
extern "C" Unk_Data0060EF28 data_0060EF28;

// Stateless object: the check reads the global selector.
struct Unk_GlobalSelector { bool Matches(int a); };
extern "C" void *data_0062AB58;
#include "proto/sub_00146078.h"
