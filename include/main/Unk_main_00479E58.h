#ifndef MAIN_UNK_MAIN_00479E58_H
#define MAIN_UNK_MAIN_00479E58_H
#include "types.h"

// Names are guesses; only what sub_main_00479E58 (code.bin 0x00479E58) releases.
struct Unk_main_00479E58_Obj { virtual ~Unk_main_00479E58_Obj(); };
struct Unk_main_00479E58_Item { u8 m_0[0x44]; };
extern "C" void sub_main_00139DA4(void *allocation);
struct Unk_main_00479E58_Buf { void *m_0; s32 m_4; void SetSize(const s32 &n) { m_4 = n; } void Free() { if (m_0) sub_main_00139DA4(m_0); m_0 = 0; SetSize(0); } };
struct Unk_main_00479E58 {
    Unk_main_00479E58_Obj *m_0; Unk_main_00479E58_Obj *m_4; u8 m_8[4]; void *m_c; s32 m_10; Unk_main_00479E58_Obj *m_14; u8 m_18; u8 m_19[0x10]; u8 m_29; u8 m_2a[2];
    Unk_main_00479E58_Item m_2c[3]; u8 m_f8[0xc]; Unk_main_00479E58_Buf m_104; Unk_main_00479E58_Obj *m_10c; Unk_main_00479E58_Obj *m_110; Unk_main_00479E58_Obj *m_114; Unk_main_00479E58_Obj *m_118[2]; Unk_main_00479E58_Obj *m_120[2]; Unk_main_00479E58_Obj *m_128[3]; Unk_main_00479E58_Obj *m_134[3];
};
extern "C" void sub_main_0010A350(void* p, s32 id);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
struct Unk_main_0012F9EC;
extern "C" bool sub_main_001234B0(Unk_main_0012F9EC *t, u32 key);
extern "C" void sub_main_00139DA4(void *allocation);
extern "C" void sub_main_00380C04(Unk_main_00479E58_Item *item);
extern "C" void sub_main_00391EB0(void *);
#endif
