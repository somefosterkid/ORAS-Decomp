#ifndef DLLFIELD_UNK_DLLFIELD_MSGWINSET_0007FC1C_H
#define DLLFIELD_UNK_DLLFIELD_MSGWINSET_0007FC1C_H
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "Unk_Rec80_DllField_00016BA0.h"
#include "main/Unk_main_struct_003564A8.h"
// g6t991: the owner of six field::MsgWinUnit (stride 0xF4 at +0x13C) that DllField 0x0007FC1C opens a window in.
// Offsets are the game's; names are guesses.
struct Unk_DllField_MsgSaveArea {
    u8 unk_0[0x14F68];
    u8 m_14F68;          // passed by address to 0x00000718
};
struct Unk_DllField_MsgSaveRef {
    Unk_DllField_MsgSaveArea *m_area0;
};
struct Unk_DllField_MsgEnv60 {
    u8 unk_0[0x1c];
    Unk_DllField_MsgSaveRef *m_save1C;
};
struct Unk_DllField_MsgEnv164 {
    u8 unk_0[0xc];
    void *m_handleC;
};
struct Unk_DllField_MsgEnv {
    u8 unk_0[0x60];
    Unk_DllField_MsgEnv60 *m_60;
    u8 unk_64[0x164 - 0x64];
    Unk_DllField_MsgEnv164 *m_164;
};
struct Unk_DllField_MsgWinSet {
    u8 unk_0[0x34];
    Unk_main_struct_003564A8 *m_layout34;   // moved to the speaker's window and shown (DllField:0x00037E64, 0x000381F0)
    u8 unk_38[0x12c - 0x38];
    Unk_main_struct_003564A8 *m_layout12C;  // the same for DllField:0x00037D28
    u8 unk_130[0x13c - 0x130];
    Unk_DllField_vtable_00107218 m_units[6];
    u8 unk_6F4[0x704 - 0x6F4];
    Unk_DllField_MsgEnv *m_env704;
};
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000718(u8 *area);
extern "C" bool sub_DllField_00000AE8(u32 *timer);
#include "proto/sub_DllField_00000BD0.h"
extern "C" void sub_DllField_00001E20(u32 *timer, u16 wait);
extern "C" s32 sub_DllField_00001E48(Unk_DllField_vtable_00107218 *unit);
extern "C" void sub_DllField_00016BA0(Unk_DllField_vtable_00107218 *unit, Unk_Rec80_DllField_00016BA0 *rec, s32 lang);
#endif
