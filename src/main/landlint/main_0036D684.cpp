//! 0x0036D684 sub_main_0036D684
#include "main/Unk_sub_main_0014C804.h"
#include "main/sub_main_0036D684.h"

static __forceinline void Halt()
{
    for (;;) {
        if (data_006173F0.m_6C) {
            data_006173F0.m_6C(data_005A55FC);
        }
    }
}

static __forceinline u8 GetKind(u32 id) { return (id & 0x3FC00) >> 10; }
static __forceinline s32 GetIndex(u32 id) { return static_cast<u16>(id & 0x3FF); }
static __forceinline bool IsA(u32 id) { return GetKind(id) == 0x11 && GetIndex(id) >= 0x258 && GetIndex(id) <= 0x275; }
static __forceinline bool IsB(u32 id) { return GetKind(id) == 0x11 && GetIndex(id) >= 0x276 && GetIndex(id) < 0x294; }

extern "C" void sub_main_0036D684(void *arg0, u32 id)
{
    if (!IsA(id)) Halt(); if (!IsB(id)) Halt(); if (IsA(id)) Halt();
}
