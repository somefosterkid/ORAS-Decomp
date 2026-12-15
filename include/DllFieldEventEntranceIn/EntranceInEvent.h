#pragma once
#include "types.h"

struct EntranceInParamsA { f32 m_00[8]; };
struct EntranceInParamsB { f32 m_00[6]; };
struct EntranceInParams {
    EntranceInParamsA m_00;
    EntranceInParamsB m_20;
};

// Fields known so far; names are guesses, offsets are the game's.
struct EntranceInEvent {
    u8 m_00[0x1c];
    EntranceInParamsA m_1c;
    EntranceInParamsB m_3c;
    u8 m_54_pad[0];
    u32 m_54;
    u8 m_58[8];
    u8 m_60;
};

void* f_DllFieldEventEntranceIn_000001A0(void* a0);
void f_DllFieldEventEntranceIn_000001A8(void* a0);
u32 f_DllFieldEventEntranceIn_000001B0(u32, u32, u32, u32);
