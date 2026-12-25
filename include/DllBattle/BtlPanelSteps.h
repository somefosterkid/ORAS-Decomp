// from lovinitvernon/oras-decomp (CC0), include/DllBattle/PanelSteps.h
#pragma once
#include "types.h"

// The battle's bottom-screen panels, as the functions that start a step of a panel use them.
// Each layout is another panel class. All names are guesses, and only the fields used are known.

struct Btl_PanelStep {
    u8 unk_0[4];
    u8 unk_4[0x20];
    bool done;
    u8 unk_25[3];
};

struct Btl_PanelStep1 : Btl_PanelStep {
    u8 pad_28[0xac];
    u8 unk_D4;
    u8 unk_D5;
    u8 unk_D6;
    u8 pad_D7[0x1];
    void* unk_D8;
    u8 pad_DC[0x4];
    void* layout;
    void* unk_E4;
    u8 mode;
    u8 count;
    u8 number;
};

struct Btl_PanelStep2 : Btl_PanelStep {
    u8 pad_28[0xb0];
    u8 unk_D8;
    u8 pad_D9[0x1];
    u8 unk_DA;
    u8 pad_DB[0x1];
    u8 unk_DC;
    u8 pad_DD[0x3];
    void* unk_E0;
    u8 pad_E4[0x4];
    void* layout;
    void* unk_EC;
    u8 mode;
    u8 count;
    u8 number;
    u8 unk_F3;
    u8 pad_F4[0x11];
    u8 unk_105;
};

struct Btl_PanelStep3 : Btl_PanelStep {
    u8 pad_28[0xb2];
    u8 unk_DA;
    u8 pad_DB[0x1];
    u8 unk_DC;
    u8 pad_DD[0x3];
    void* unk_E0;
    u8 pad_E4[0x4];
    void* layout;
    void* unk_EC;
    u8 pad_F0[0x4];
    u8 mode;
    u8 count;
    u8 number;
};

struct Btl_PanelStep4 : Btl_PanelStep {
    u8 pad_28[0xb1];
    u8 unk_D9;
    u8 pad_DA[0xa];
    void* unk_E4;
    u8 pad_E8[0x4];
    void* layout;
    u8 pad_F0[0x4];
    u8 mode;
    u8 count;
    u8 number;
};

struct Btl_PanelStep5 : Btl_PanelStep {
    u8 pad_28[0xbb];
    u8 unk_E3;
    u8 pad_E4[0x10];
    void* unk_F4;
    u8 pad_F8[0x4];
    void* layout;
    u8 pad_100[0x4];
    u8 mode;
    u8 count;
    u8 number;
};

struct Btl_PanelStep6 : Btl_PanelStep {
    u8 pad_28[0xb1];
    u8 unk_D9;
    u8 pad_DA[0x6];
    u8 unk_E0;
    u8 pad_E1[0x3];
    u8 unk_E4;
    u8 pad_E5[0x3];
    void* unk_E8;
    u8 pad_EC[0x4];
    void* layout;
    void* unk_F4;
    u8 pad_F8[0x4];
    u8 mode;
    u8 count;
    u8 number;
};

struct Btl_PanelStep7 : Btl_PanelStep {
    u8 pad_28[0xb8];
    u8 unk_E0;
    u8 pad_E1[0x7];
    void* unk_E8;
    u8 pad_EC[0x4];
    void* unk_F0;
    void* unk_F4;
    u8 pad_F8[0x210];
    u32 unk_308;
    u8 unk_30C;
    u8 pad_30D[0x2];
    u8 number;
};

struct Btl_PanelMessage {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C[8];
    u32 unk_14;
};

// message entry whose first word is read as a byte (the move kind): tables DllBattle:DAD28 and DB0B0
struct Btl_PanelKindMessage {
    u8 unk_0;
    u8 unk_1[3];
    u32 unk_4;
    u32 unk_8;
    u8 unk_C[0xC];
};

struct Btl_PanelMessage28 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C[0x10];
};

extern "C" {
void f_DllBattle_00000550(void*, u32);
void f_DllBattle_000015F0(void*, u32, u32);
void f_DllBattle_00001600(void*, u32, u32);
void f_DllBattle_00001608(void*);
void f_DllBattle_00001610(void*);
void f_DllBattle_000016E0(void*, void*, u32);
void f_DllBattle_000016E8(void*, void*, u32, u32, u32);
void f_DllBattle_00001708(void*, u32);
u32 f_DllBattle_00001BC0(void*);
u32 f_DllBattle_00001DD0(void*);
void f_DllBattle_00001DD8(void*);
void f_DllBattle_0005335C(Btl_PanelStep7*);
void f_DllBattle_000533B4(Btl_PanelStep7*);
void f_DllBattle_00053500(Btl_PanelStep7*);
void f_DllBattle_00053594(Btl_PanelStep7*, u32, u32);
void f_DllBattle_00054460(Btl_PanelStep5*);
void f_DllBattle_00054FC8(Btl_PanelStep5*);
void f_DllBattle_00055324(Btl_PanelStep4*);
void f_DllBattle_000557F8(Btl_PanelStep4*);
void f_DllBattle_00055CBC(Btl_PanelStep4*);
void f_DllBattle_0005686C(Btl_PanelStep5*);
void f_DllBattle_00057564(Btl_PanelStep6*, u32, u32);
void f_DllBattle_000584D4(void*, u32);
void f_DllBattle_0005BB9C(u32);
extern const Btl_PanelMessage data_DllBattle_000D809C[];
extern const Btl_PanelMessage28 data_DllBattle_000D81C0[];
extern const Btl_PanelMessage data_DllBattle_000D83B0[];
extern const Btl_PanelMessage data_DllBattle_000DA48C[];
extern const Btl_PanelMessage data_DllBattle_000DA594[];
extern const Btl_PanelMessage data_DllBattle_000DA670[];
extern const Btl_PanelMessage data_DllBattle_000DA754[];
extern const Btl_PanelMessage data_DllBattle_000DA978[];
extern const Btl_PanelKindMessage data_DllBattle_000DAD28[];
extern const Btl_PanelMessage data_DllBattle_000DAE6C[];
extern const Btl_PanelKindMessage data_DllBattle_000DB0B0[];
}

static inline void SetDone(Btl_PanelStep* panel, bool done) {
    panel->done = done ? true : false;
}

// The same as f_DllBattle_00057564, which the game also has as a function of its own.
template <typename Panel>
static inline Panel* SetMode(Panel* panel, u8 mode, u8 count) {
    switch (mode) {
    case 0:
    case 2:
        f_DllBattle_00001608(panel->layout);
        break;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
        f_DllBattle_00001610(panel->layout);
        break;
    }
    panel->mode = mode;
    panel->count = count;
    return panel;
}
