#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00008D90_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00008D90_H

// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_00008D90.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllTownmap_00008D90__DllTownmap_0x00008D90.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
extern "C" {
void f_DllTownmap_000002D8(void*, u32, u32);
void f_DllTownmap_00005078(void*, u32);
u32 f_DllTownmap_00000260(void*, u32, u32*);
u32 f_DllTownmap_000001C0(void*, u32, u32*);
void f_DllTownmap_00000210(u32, u32, u32);
}
struct Unk_DllTownmap_Mode_f_DllTownmap_00008D90 { virtual void vf0(f32); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(u32); };
struct Unk_DllTownmap_SubView_f_DllTownmap_00008D90 {
    void SetMessage(u8 on) { unk_7C = on; }
    void SetTrainer(u8 on) { unk_AC = on; }
    void SetBase(u8 on) { unk_B4 = on; }
    u8 pad_0[0x7C]; u8 unk_7C; u8 pad_7D[0x2F]; u8 unk_AC; u8 pad_AD[7]; u8 unk_B4;
};
struct Unk_DllTownmap_Graphic_f_DllTownmap_00008D90 {
    u8 pad_0[0x9C]; Unk_DllTownmap_Mode_f_DllTownmap_00008D90* unk_9C; void* unk_A0; u8 pad_A4[0x10];
    Unk_DllTownmap_SubView_f_DllTownmap_00008D90* unk_B4; Unk_DllTownmap_SubView_f_DllTownmap_00008D90* unk_B8; Unk_DllTownmap_SubView_f_DllTownmap_00008D90* unk_BC; Unk_DllTownmap_SubView_f_DllTownmap_00008D90* unk_C0; Unk_DllTownmap_SubView_f_DllTownmap_00008D90* unk_C4;
    u32 unk_C8; u8 unk_CC; u8 pad_CD[0xB]; u32 unk_D8; u8 pad_DC[0xD]; u8 unk_E9;
};
struct Unk_DllTownmap_Message_f_DllTownmap_00008D90 { u8 pad_0[0x58]; u32 unk_58; void* unk_5C; u8 pad_60[0x1C]; u8 unk_7C; u8 pad_7D[0xB]; void* unk_88; u16 unk_8C; };
struct Unk_DllTownmap_NaviView_f_DllTownmap_00008D90 {
    u8 pad_0[0x58]; u32 unk_58; void* unk_5C; u8 pad_60[0x2C]; u32 unk_8C; u32 unk_90; void* unk_94;
    void* unk_98; void* unk_9C; u8 unk_A0; u8 pad_A1[0xB]; u8 unk_AC; u8 pad_AD[7]; u8 unk_B4;
};
struct Unk_DllTownmap_Cell_f_DllTownmap_00008D90 { u32 unk_0[3]; };
struct Unk_DllTownmap_Line_f_DllTownmap_00008D90 { u32 unk_0; u16 unk_4; u16 unk_6; u32 unk_8; Unk_DllTownmap_Cell_f_DllTownmap_00008D90 unk_C[12]; u32 unk_9C; };
struct Unk_DllTownmap_CellOwner_f_DllTownmap_00008D90 { virtual void vf0(Unk_DllTownmap_Cell_f_DllTownmap_00008D90*); };
struct Unk_DllTownmap_TrainerView_f_DllTownmap_00008D90 {
    void ClearA(u8 on) { unk_A0 = on; }
    Unk_DllTownmap_Line_f_DllTownmap_00008D90* GetLine(u32 row) { return &unk_B0[unk_32CA + row]; }
    Unk_DllTownmap_Cell_f_DllTownmap_00008D90* GetCell(u32 row, s32 cell) { return &unk_B0[unk_32CA + unk_32B4[row]].unk_C[cell]; }
    u8 pad_0[0x80]; void* unk_80; void* unk_84; u8 pad_88[0x18]; u8 unk_A0; u32 unk_A4; u32 unk_A8; u8 unk_AC; u8 unk_AD; u16 unk_AE;
    Unk_DllTownmap_Line_f_DllTownmap_00008D90 unk_B0[80]; u32 unk_32B0; u32 unk_32B4[5]; u16 unk_32C8; u16 unk_32CA; u8 pad_32CC[0x303C]; Unk_DllTownmap_CellOwner_f_DllTownmap_00008D90* unk_6308;
};
struct Unk_DllTownmap_Button_f_DllTownmap_00008D90 { u32 unk_0; u32 unk_4; };
struct Unk_DllTownmap_Page_f_DllTownmap_00008D90 { u32 unk_0[4]; Unk_DllTownmap_Button_f_DllTownmap_00008D90 unk_10[6]; };

#endif
