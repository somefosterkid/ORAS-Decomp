#ifndef UNK_DLLBATTLE_CAPTUREVIEWERSETUP_H
#define UNK_DLLBATTLE_CAPTUREVIEWERSETUP_H

#include "types.h"
#include "HeapNew.h"
#include "DllBattle/Unk_DllBattle_Misc78.h"
#include "DllBattle/Unk_DllBattle_PokeSpec.h"
#include "Unk_main_vtable_005DE89C.h"

// Setup (vtable slot 10) of app::capture::Viewer (Unk_DllBattle_vtable_000E4EC0, DllBattle:00003360):
// the members that function touches, with the types of the calls it hands them to. Names are guesses.
struct Unk_DllField_vtable_00107604;
struct Unk_sub_main_001DBCD8_Arg1;

struct Unk_CaptureViewerArgs {      // passed by value in r1/r2
    Unk_main_Heap* m_heap;
    u32 m_4;
};
struct Unk_CaptureViewer_Lock { u32 m_0; };                 // +0xccc
struct Unk_CaptureViewer_Sprite { u32 m_0; };               // 0x214 bytes, only its address is used here
struct Unk_CaptureViewer_List;                              // 0x10 bytes (sub_0012B740)
struct Unk_CaptureViewer_Msg;                               // 0x28 bytes (sub_0011EAF4)
struct Unk_CaptureViewer_Win;                               // 0x28 bytes (sub_00120D18)
struct Unk_CaptureViewer_Obj {                              // 0xbac bytes (sub_00463A98)
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Unk_main_Heap* heap);
};
struct Unk_CaptureViewer_Eec;                               // 0x40 bytes (sub_003633E0)
struct Unk_CaptureViewer_Work;                              // inside the game-wide block at +0x13648
struct Unk_CaptureViewer_WorkOwner;
struct Unk_CaptureViewer_Block {
    u8 unk_0[0x13648];
    u8 m_13648;                     // address only: the work object the text ids are loaded into
};
struct Unk_CaptureViewer_Inner {
    Unk_CaptureViewer_Block* m_0;
    u8 unk_4[0x1ec];
    Unk_CaptureViewer_WorkOwner* m_1f0;
};
struct Unk_CaptureViewer_Root {     // what sub_DllBattle_00000190 returns
    u8 unk_0[0x1c];
    Unk_CaptureViewer_Inner* m_1c;
};

struct Unk_CaptureViewer_State {    // +0xcd0
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u16 m_a;
    u32 m_c;
    u32 m_10;
    u8 m_14;
    u8 m_15;
    u16 m_16;
    u8 m_18;
    u8 m_19;
    f32 m_1c;
    __forceinline void Reset() {
        m_0 = 9;
        m_1 = 0;
        m_2 = 0;
        m_4 = 1;
        m_5 = 1;
        m_6 = 1;
        m_7 = 1;
        m_8 = 0;
        m_9 = 0;
        m_a = 0;
        m_14 = 0;
        m_15 = 0;
        m_3 = 0;
        m_16 = 0;
        m_19 = 0;
        m_10 = 0xffff;
        m_1c = 0.0f;
    }
};

struct Unk_CaptureViewer {
    u8 unk_0[0xcac];
    Unk_DllField_vtable_00107604* m_cac;
    Unk_main_vtable_005DE89C* m_cb0;
    Unk_main_vtable_005DE89C* m_cb4;
    Unk_DllBattle_Stack6* m_cb8[2];
    Unk_CaptureViewer_Sprite* m_cc0;
    Unk_CaptureViewer_Sprite* m_cc4;
    u8 m_cc8;
    Unk_CaptureViewer_Lock m_ccc;
    Unk_CaptureViewer_State m_state;    // +0xcd0
    u8 unk_cf0[8];
    f32 m_cf8;                      // passed to sub_001DBCD8
    u8 unk_cfc[0x1ec];
    Unk_CaptureViewer_Obj* m_ee8;
    Unk_CaptureViewer_Eec* m_eec;
    Unk_CaptureViewer_Msg* m_ef0;
    Unk_CaptureViewer_Msg* m_ef4;
    Unk_CaptureViewer_Msg* m_ef8;
    Unk_CaptureViewer_Msg* m_efc;
    Unk_CaptureViewer_Msg* m_f00;
    Unk_CaptureViewer_List* m_f04;
    Unk_CaptureViewer_List* m_f08;
    Unk_CaptureViewer_Win* m_f0c;
    u32 m_f10;
};

extern "C" {
void sub_DllBattle_000002C0(Unk_main_Heap* heap, Unk_CaptureViewerArgs args);
void sub_DllBattle_000002C8(Unk_CaptureViewer_Lock* lock);
void sub_DllBattle_000002D0(s32 a0, f32* a1);
void* _ZnwjP13Unk_main_Heap(u32 size, Unk_main_Heap* heap);
Unk_DllBattle_Stack6* sub_DllBattle_000CF60C(void* mem);
Unk_main_vtable_005DE89C* sub_DllBattle_000002D8(void* mem, Unk_main_Heap* heap, const Unk_DllBattle_PokeSpec* spec);
void sub_DllBattle_000002E0(Unk_main_vtable_005DE89C* p, s32 value);
void sub_DllBattle_000002E8(Unk_main_vtable_005DE89C* p, u32 index, u32 move);
void sub_DllBattle_0007C730(Unk_DllBattle_Stack6* stack, Unk_CaptureViewer_Sprite* item);
Unk_CaptureViewer_Sprite* sub_DllBattle_0007C76C(void* mem, Unk_main_vtable_005DE89C* p, s32 side, s32 a3);
u32 sub_DllBattle_000002F0(u32 id);
Unk_CaptureViewer_Msg* sub_DllBattle_000002F8(void* mem, u32 arc, u32 file, Unk_main_Heap* heap, s32 a4, s32 a5);
Unk_CaptureViewer_List* sub_DllBattle_00000300(void* mem, u32 size, Unk_main_Heap* heap);
Unk_CaptureViewer_Win* sub_DllBattle_00000308(void* mem, Unk_main_Heap* heap);
Unk_CaptureViewer_Obj* sub_DllBattle_00000310(void* mem);
void sub_DllBattle_00000318(Unk_CaptureViewer_Obj* p, u32 a1, u32 a2, Unk_main_Heap* heap);
Unk_CaptureViewer_Eec* sub_DllBattle_00000320(void* mem, Unk_DllField_vtable_00107604* arc);
void sub_DllBattle_00000328(Unk_CaptureViewer_Eec* p, Unk_DllField_vtable_00107604* arc, u32 a2, u32 a3);
void sub_DllBattle_00000330(Unk_CaptureViewer_Eec* p, Unk_DllField_vtable_00107604* arc, s32 a2, s32 a3, s32 a4);
void sub_DllBattle_00000338(Unk_CaptureViewer_Eec* p, const u8* data, s32 a2, s32 a3, Unk_DllField_vtable_00107604* arc, s32 a5, u32 a6);
void sub_DllBattle_00000340(Unk_CaptureViewer_Eec* p, const u8* data, s32 a2, s32 a3, s32 a4, s32 a5);
void sub_DllBattle_00000348(Unk_CaptureViewer_Eec* p, s32 a1, s32 a2, s32 a3);
void f_DllBattle_0002B170(u32* p);
void sub_DllBattle_00037CE8(Unk_CaptureViewer* self, Unk_CaptureViewerArgs args);
u8* sub_DllBattle_00000190(void);
void sub_DllBattle_00000350(Unk_CaptureViewer_WorkOwner* owner, u32 id, u8* work);
void sub_DllBattle_00000260(u8* work, Unk_main_vtable_005DE89C* p, s32 a2);
void sub_DllBattle_00000358(u8* work, u32 id);
}

#endif
