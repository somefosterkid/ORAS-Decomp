#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0006F9F8_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0006F9F8_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0006F9F8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN5field9subscreen3pss7subproc29PssSubProcBattleRequestWithIRD1Ev__DllField_0x0006F9F8.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000E9BFC.h"

typedef long long s64;
typedef unsigned long long u64;

// Ends of the field's classes, and events that make and free their heaps.
// The classes are the game's (RTTI); every other name is a guess.

class Unk_DllField_Heap_f_DllField_0006F9F8 {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
};

struct Unk_AnimeSet;

class Unk_DllField_Counted_f_DllField_0006F9F8 {
public:
    virtual ~Unk_DllField_Counted_f_DllField_0006F9F8();
};

struct Unk_DllField_AnimePart {
    u8 unk_0[0x24];
};

struct Unk_DllField_CaveKind {
    u8 pad_0[0x24];
    u8 unk_24;
};

struct Unk_DllField_CaveEvent {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0xC];
    u32 unk_28;
    Unk_DllField_CaveKind* unk_2C;
    u32 unk_30;
    Unk_DllField_Heap_f_DllField_0006F9F8* unk_34;
    Unk_DllField_Heap_f_DllField_0006F9F8* unk_38;
    Unk_DllField_Counted_f_DllField_0006F9F8* unk_3C;
    Unk_DllField_Counted_f_DllField_0006F9F8* unk_40;
    Unk_DllField_Counted_f_DllField_0006F9F8* unk_44;
    Unk_DllField_AnimePart unk_48[2];
    void* unk_90;
};

extern "C" {
void f_DllField_00000530(void* a0);
void f_DllField_00001870(u32 a0, u32 a1, s32 a2);
void f_DllField_0008DBE4(void* a0);
void f_DllField_00001F88(void* a0, const Vec3* a1);
void* f_DllField_000005F8();
void f_DllField_00003D38(void* a0);
void* f_DllField_00003D40();
void f_DllField_00003D48(void* a0, void* a1);
}

class t_DllField_0004220C {
public:
    ~t_DllField_0004220C();
    u8 unk_0[0xA0];
};
class t_DllField_00042BB8 {
public:
    ~t_DllField_00042BB8();
    u8 unk_0[0xB8];
};
class t_00395FB8 {
public:
    ~t_00395FB8();
    u32 unk_0[9];
};
class t_0039E1B8 {
public:
    ~t_0039E1B8();
    u32 unk_0[16];
};

struct Unk_DllField_TwoBuffers {
    ~Unk_DllField_TwoBuffers() {
        f_DllField_00000530(unk_10);
        f_DllField_00000530(unk_0);
    }
    void* unk_0;
    u32 unk_4[3];
    void* unk_10;
};

struct Unk_DllField_FieldUnitWorld;
struct Unk_Character;
namespace field {
class PlayerActionQueueCallBack {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
};
namespace mmodel {
class AttrCheckInterface {
public:
    virtual void vf0();
};
class Move3DModelResourceManagerIntarface {
public:
    virtual ~Move3DModelResourceManagerIntarface() {}
};
class Move3DModelManager : public Move3DModelResourceManagerIntarface {
public:
    virtual ~Move3DModelManager();
    u8 pad_4[0x20];
    bool unk_24;
    u8 pad_25[0x1B];
    t_DllField_0004220C unk_40[33];
    t_DllField_00042BB8 unk_14E0[34];
};
}
class CCameraGameTargetInterface {
public:
    virtual void vf0();
};
class FieldUnit : public PlayerActionQueueCallBack, public mmodel::AttrCheckInterface {
public:
    virtual ~FieldUnit();
    static void Release(FieldUnit* unit) {
        if (unit->unk_696) {
            f_DllField_00001870(0xA014C, 0, -1);
            unit->unk_696 = false;
        }
        f_DllField_0008DBE4(unit);
        if (unit->unk_96 != 9) {
            if (unit->unk_AC == 0) {
                f_DllField_00001F88(unit->unk_C, &unit->unk_A0);
            }
            unit->unk_96 = 9;
            unit->unk_97 = 9;
        }
        if (unit->unk_C != 0) {
            unit->unk_C = 0;
        }
    }

    void vf4(u32 on, u32 motion);  // DllField:0x000A34B4

    u32 unk_8;
    Unk_Character* unk_C;
    u32 unk_10;
    u8 unk_14;
    u8 pad_15[9];
    u16 unk_1E;
    u32 unk_20;
    u8 unk_24;
    u8 pad_25[0xF];
    Unk_DllField_FieldUnitWorld* unk_34;
    u32 unk_38;
    u32 unk_3C;
    u8 pad_40[0x10];
    u16 unk_50;
    u8 pad_52[6];
    Unk_DllField_TwoBuffers unk_58;
    u8 pad_6C[0x2A];
    u8 unk_96;
    u8 unk_97;
    u8 pad_98[5];
    u8 unk_9D;
    u8 pad_9E[2];
    Vec3 unk_A0;
    u8 unk_AC : 4;
    u8 pad_AD[0x53];
    t_0039E1B8 unk_100[9];
    t_00395FB8 unk_340[9];
    u8 pad_484[0x212];
    bool unk_696;
};

struct Unk_DllField_Changer;
typedef void (Unk_DllField_Changer::*Unk_Change)();

struct Unk_DllField_Changer {
    ~Unk_DllField_Changer() { Reset(); }
    void Reset() {
        unk_0 = 0;
        unk_8 = 1.0f;
        unk_C = 1.0f;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
        unk_1C = 0.0f;
        unk_20 = 0.0f;
        unk_24 = 0;
        unk_28 = 0;
        unk_2C = 0.0f;
        unk_30 = 0.0f;
        unk_34 = 0;
    }
    u8 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    u32 unk_24;
    u32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    Unk_Change unk_34;
};

class PlayerGrid : public FieldUnit, public CCameraGameTargetInterface {
public:
    virtual ~PlayerGrid();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    u8 pad_69C[0xA4];
    Unk_DllField_Changer unk_740;
    Unk_DllField_Changer unk_77C;
};
}


class Unk_DllField_IrPage {
public:
    virtual ~Unk_DllField_IrPage();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14(void* a1);
    u8 pad_4[0xC];
    void* unk_10;
};

namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBattleRequestWithIR : public PssSubProcBase, public PssSubProcMatchingLib, public netapp::ir::IrConnectListener, public app::pss::pss_ir_menu::PssIrMenuUIListener {
public:
    virtual ~PssSubProcBattleRequestWithIR();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    u8 pad_58[0x74];
    Unk_DllField_Counted_f_DllField_0006F9F8* unk_CC;
    u8 pad_D0[8];
    Unk_DllField_IrPage* unk_D8;
};
class PssSubProcVoiceChatConnect : public PssSubProcBase, public PssSubProcMatchingLib {
public:
    virtual ~PssSubProcVoiceChatConnect();
    u8 pad_50[0x18];
    Unk_DllField_Counted_f_DllField_0006F9F8* unk_68;
    u8 pad_6C[0xC];
    void* unk_78;
    u8 pad_7C[8];
    Unk_DllField_Counted_f_DllField_0006F9F8* unk_84;
};
} } } }

struct Unk_DllField_Camera_f_DllField_0006F9F8 {
    u8 pad_0[0xA4];
    u32 unk_A4;
    u32 unk_A8;
    u8 pad_AC[0x10];
    Vec3 unk_BC;
    f32 unk_C8[4];
    f32 unk_D8;
    f32 unk_DC;
    f32 unk_E0;
    u8 pad_E4[0x10];
    u32 unk_F4;
    u32 unk_F8;
    Vec3 unk_FC;
    f32 unk_108[4];
    f32 unk_118;
    f32 unk_11C;
    f32 unk_120;
    f32 unk_124;
    f32 unk_128;
    f32 unk_12C;
    u32 unk_130;
    u32 unk_134;
    u32 unk_138;
    u32 unk_13C;
};

#endif
