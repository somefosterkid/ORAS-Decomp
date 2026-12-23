#ifndef DLLBATTLE_BTL_TARGETSELECT_H
#define DLLBATTLE_BTL_TARGETSELECT_H

// The target selection views (RTTI btl::app::TargetSelect*, base btl::app::ITargetSelect with
// btl::app::BallIcon at +0xdc): the layout their constructors write. Member names are offsets.

#include <string.h>
#include "types.h"
#include "DllBattle/Unk_DllBattle_Seq54394.h"
#include "Unk_Rec24_DllBattle_00000958.h"

struct Unk_main_Heap;

// the word at +0xd4, cleared as a whole and read by byte
struct Btl_TargetSelectKey {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
};

// member at +0xd4, set up inline by the constructors
struct Btl_TargetSelectCursor {
    Btl_TargetSelectKey m_0;
    u8 m_4;
    void Init() {
        memset(&m_0, 0, sizeof(m_0));
        m_4 = 0;
    }
};

// the part the AppBase constructor (DllBattle:00057FA8) fills
struct Btl_TargetSelectBase {
    const void *m_vtbl;
    u8 unk_4[8];
    Unk_main_Heap *m_c;
    u8 unk_10[8];
    void *m_18;
    void *m_1c;
    u8 unk_20[0xb4];
};

template <class V>
struct Btl_TargetSelectView : public Btl_TargetSelectBase {
    Btl_TargetSelectCursor m_d4;
    u8 m_d9;
    u8 m_da;
    const void *m_dc;  // BallIcon vtable
    V m_e0;
    void *m_e4;        // layout
    void *m_e8;        // animation
    void *m_ec;        // touch list
    void *m_f0;        // cursor
    u8 m_f4;           // state
    u8 m_f5;           // next state
    u8 m_f6;
    const void *m_f8;  // resource handed in, else loaded here
};

// one pane of the view's table
struct Btl_TargetSelectPos {
    u32 m_0;
    u32 m_4;
};

struct Btl_TargetSelectEntry {
    u8 m_0;
    u8 m_1;
    u32 m_4;
    Btl_TargetSelectPos m_8;
};

template <int N>
struct Btl_TargetSelectTable {
    const void *names[N];
    Btl_TargetSelectEntry entries[6];
};

// The AppBase constructor. Its last two words are a position it loads with vldmia; each caller's
// code moves them as the types below (integer words, or a float second word on the stack).
//softfp-evidence: DllBattle:0x0009BB5C vstr s16,[sp,#0x10] passes the float on the stack
Btl_TargetSelectBase *sub_DllBattle_00057FA8(Btl_TargetSelectBase *self, void *sys, int a2, int a3, int a4, int a5,
                                             int a6, s32 x, s32 y);
__softfp Btl_TargetSelectBase *sub_DllBattle_00057FA8(Btl_TargetSelectBase *self, void *sys, int a2, int a3, int a4,
                                                      int a5, int a6, s32 x, float y);

extern Unk_DllBattle_Team55F54 data_DllBattle_00000000[][15];
extern Unk_DllBattle_Team55618 data_DllBattle_00002320[][15];

extern "C" {
void sub_DllBattle_00000190(void);
s32 sub_DllBattle_00000200(void);
void *sub_DllBattle_000001E8(u32 size, Unk_main_Heap *heap);
void sub_DllBattle_000004F8(void *lyt, int a1, const void *name, u32 a3, Btl_TargetSelectPos pos);
void sub_DllBattle_00000958(Unk_Rec24_DllBattle_00000958 *rec, Unk_main_Heap *heap, int a2, int a3);
void sub_DllBattle_00000BA0(Unk_Rec24_DllBattle_00000958 *rec);
void *sub_DllBattle_00000B70(void *sys, void *res, Unk_Rec24_DllBattle_00000958 *rec, int a3, int a4, int a5);
void sub_DllBattle_00000B78(void *sys, void *anim, int a2);
void *sub_DllBattle_00001CA0(void *sys, void *res, const void *handle, int a3, int a4);
void *sub_DllBattle_000018B0(void *sys, void *res, void *res2, void *anim, int count, const void *names);
void *sub_DllBattle_00001718(void *mem, const void *ent, int a2, Unk_main_Heap *heap, int a4, int a5);
void *sub_DllBattle_000017A0(void *mem, Unk_main_Heap *heap, s32 pad, int a3, int a4);
}

#endif
