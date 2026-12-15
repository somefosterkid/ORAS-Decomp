#pragma once
#include "types.h"

struct EntranceInCtx;
struct EntranceInSub;
struct EntranceInMgr { u8 m_00[0xc]; EntranceInSub* m_0c; };

// first word: the context pointer in the game (a float here only for the bulk copy)
struct EntranceInParamsA {
    union { f32 m_00[1]; EntranceInCtx* m_ctx; };
    f32 m_04[7];
};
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
    u32 m_54;
    u16 m_58;
    u8 m_5a;
    u8 m_5b;
    u8 m_5c[4];
    u8 m_60;
};

void* f_DllFieldEventEntranceIn_000001A0(void* a0);
void f_DllFieldEventEntranceIn_000001A8(void* a0);
u32 f_DllFieldEventEntranceIn_000001B0(u32, u32, u32, u32);
EntranceInMgr* f_DllFieldEventEntranceIn_000001B8(EntranceInCtx* a0);
void f_DllFieldEventEntranceIn_00000240(EntranceInSub* a0, const void* a1, u32 a2);
u32 f_DllFieldEventEntranceIn_00000250();
