#ifndef UNK_DLLSANGOZUKAN_FLOW140FC_H
#define UNK_DLLSANGOZUKAN_FLOW140FC_H
#include <stddef.h>
#include "types.h"
#include "HeapNew.h"
#include "nw/lyt/Pane.h"
#include "Unk_ZukanLink.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);

struct Unk_DllSangoZukan_Head140FC {
    Unk_main_Heap *m_0;
    u32 m_4;
    u32 m_8;
    f32 m_C;
};

struct Unk_DllSangoZukan_Desc140FC {
    Unk_DllSangoZukan_Head140FC m_0;
    void *m_10;
    void *m_14;
    void *m_18;
    Unk_DllSangoZukan_Desc140FC(const Unk_DllSangoZukan_Head140FC &head, void *a, void *b, void *c)
        : m_0(head), m_10(a), m_14(b), m_18(c) {}
};

struct Unk_DllSangoZukan_Req140FC {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u32 m_8;
};

struct Unk_DllSangoZukan_Timed140FC {
    Unk_DllSangoZukan_Req140FC m_0;
    s32 m_C;
};

struct Unk_DllSangoZukan_Scale140FC {
    f32 x;
    f32 y;
    f32 z;
    void Set(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
};

class Unk_DllSangoZukan_Player140FC;

class Unk_DllSangoZukan_Panel140FCBase {
public:
    Unk_DllSangoZukan_Panel140FCBase() : m_4(0) {}
    virtual void vf0();
    u8 m_4;
};

class Unk_DllSangoZukan_Panel140FC : public Unk_DllSangoZukan_Panel140FCBase {
public:
    Unk_DllSangoZukan_Panel140FC(const Unk_DllSangoZukan_Desc140FC &desc)
        : m_8(desc), m_24(0), m_34(0), m_35(0), m_36(0), m_37(0), m_38(0), m_3C(0),
          m_40(1.0f), m_44(1), m_45(0), m_48(-1) {
        m_4C.Set(1.0f, 0.5f, 1.4f);
        m_28.m_0 = 0;
    }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_DllSangoZukan_00000210(size, heap);
    }
    virtual void vf0();

    Unk_DllSangoZukan_Desc140FC m_8;
    Unk_DllSangoZukan_Player140FC *m_24;
    Unk_DllSangoZukan_Req140FC m_28;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    u8 m_37;
    u32 m_38;
    u32 m_3C;
    f32 m_40;
    u8 m_44;
    u8 m_45;
    s32 m_48;
    Unk_DllSangoZukan_Scale140FC m_4C;
};

struct Unk_DllSangoZukan_Save140FC {
    u8 m_0[0x13648];
    u8 m_13648[4];  // the Pokedex block
};

struct Unk_DllSangoZukan_Lyt140FC {
    u8 m_0[0x50];
    void *m_50;
    void *m_54;
};

struct Unk_DllSangoZukan_Input140FC {
    u8 m_0[0xD4];
    s32 m_D4;
};

struct Unk_DllSangoZukan_Work140FC {
    u8 m_0[8];
    void *m_8;
    u8 m_C[4];
    Unk_DllSangoZukan_Save140FC **m_10;
    u8 m_14[8];
    Unk_DllSangoZukan_Lyt140FC *m_1C;
    u8 m_20[4];
    void *m_24;
    u8 m_28[0xC];
    Unk_DllSangoZukan_Input140FC *m_34;
    u8 m_38[4];
    Unk_ZukanLinkData *m_3C;
    u8 m_40[4];
    Unk_DllSangoZukan_Panel140FC *m_44;
    u8 m_48[4];
    s32 m_4C;
    u8 m_50[4];
    u8 m_54;
    u8 m_55;
    u8 m_56[0x12];
    Unk_ZukanLinkEntry m_68[0x2da];
    s16 m_BD0;
    u8 m_BD2[0x26];
    void *m_BF8;
    u8 m_BFC[8];
    u32 m_C04;
};

struct Unk_DllSangoZukan_CryData140FC;

struct Unk_DllSangoZukan_Sound140FC {
    u8 m_0[0x1D4];
    Unk_DllSangoZukan_CryData140FC *m_1D4;
};

struct Unk_DllSangoZukan_Entry140FC {
    u32 m_0_0 : 1;
    u32 m_0_1 : 3;
    u32 m_0_4 : 4;
    u32 m_0_8 : 4;
    u32 m_0_12 : 4;
    u32 m_0_16 : 4;
    u32 m_0_20 : 4;
    u32 m_0_24 : 4;
    u32 m_0_28 : 4;
    u32 m_4;
};

struct Unk_DllSangoZukan_Record140FC {
    u32 m_0;
    Unk_DllSangoZukan_CryData140FC *m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    s32 m_14;
    Unk_DllSangoZukan_Entry140FC m_18[30];
};

// one displayed Pokemon: species, form, sex, colour, and the resource handle it is loaded with
struct Unk_DllSangoZukan_Species140FC {
    u16 m_0;    // species
    u8 m_2;     // form
    u8 m_3;     // sex (0 male, 1 female, 2 none)
    s8 m_4;     // 1: the rare colour
    u8 m_5;
    void *m_8;
};

// one entry of the form list
struct Unk_DllSangoZukan_FormEntry140FC {
    s16 m_0;    // the save data has seen it
    s16 m_2;
    Unk_DllSangoZukan_Species140FC m_4;
    nw::lyt::Pane *m_10;
};

struct Unk_DllSangoZukan_LangSlot140FC {
    u16 m_0;
    u16 m_2;
};

struct Unk_DllSangoZukan_LytSet140FC;
struct Unk_DllSangoZukan_Icons140FC;

// a state and the step inside it; a new state starts at step 0
struct Unk_DllSangoZukan_State140FC {
    s32 m_0;
    s32 m_4;
    Unk_DllSangoZukan_State140FC() {}
    Unk_DllSangoZukan_State140FC(s32 state) : m_0(state), m_4(0) {}
};

struct Unk_DllSangoZukan_Flow140FC {
    u8 m_0[8];
    Unk_DllSangoZukan_Head140FC m_8;
    Unk_DllSangoZukan_Work140FC *m_18;
    u8 m_1C[0x18];
    Unk_DllSangoZukan_LytSet140FC *m_34;
    Unk_DllSangoZukan_LytSet140FC *m_38;
    Unk_DllSangoZukan_LytSet140FC *m_3C;
    nw::lyt::Pane *m_40;
    nw::lyt::Pane *m_44;
    nw::lyt::Pane *m_48;
    Unk_DllSangoZukan_Species140FC m_4C;  // the entry shown: 0x0002A0FC fills the 0xe8 bytes from here
    u8 m_58[0x22];
    u16 m_7A;  // seen
    u16 m_7C;  // caught
    u8 m_7E;
    u8 m_7F[0xB9];
    s16 m_138;  // entries used in m_13C
    Unk_DllSangoZukan_FormEntry140FC m_13C[60];
    s16 m_5EC;
    u16 m_5EE;
    u8 m_5F0;   // which kinds of forms the list holds
    Unk_DllSangoZukan_LangSlot140FC m_5F2[7];
    s8 m_60E;
    u8 m_60F[0x1D];
    Unk_DllSangoZukan_Record140FC *m_62C;
    Unk_DllSangoZukan_Icons140FC *m_630;
    u8 m_634[0x2C];
    Unk_DllSangoZukan_State140FC m_660;
    s32 m_668;
    u8 m_66C;
    s8 m_66D;
    u8 m_66E;
};

#endif
