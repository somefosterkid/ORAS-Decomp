#ifndef DLLFIELD_UNK_DLLFIELD_MISC3_H
#define DLLFIELD_UNK_DLLFIELD_MISC3_H

#include "types.h"

// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
struct Unk_DllField_Query68 {
    u8 m_unk00[0x68];
    s8 m_68;
};

struct Unk_DllField_Ready {
    u8 m_state;
    u8 m_unk01[0xb];
    s32 m_0c;
    u8 m_unk10[0xac];
    void* m_bc;
};

struct Unk_DllField_Target {
    void* m_00;
    u8 m_unk04[0x18];
    s32 m_1c;
};

struct Unk_DllField_Retarget {
    u8 m_unk00[0x24];
    Unk_DllField_Target* m_target;
    u8 m_unk28;
    u8 m_29;
};

class Unk_DllField_Callee {
public:
    virtual ~Unk_DllField_Callee();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Trigger();
};

struct Unk_DllField_Link10 {
    u8 m_unk00[0x10];
    Unk_DllField_Callee* m_10;
};

struct Unk_DllField_Link04 {
    u8 m_unk00[4];
    Unk_DllField_Callee* m_04;
};

struct Unk_DllField_Via10 {
    u8 m_unk00[0x24];
    Unk_DllField_Link10* m_24;
};

struct Unk_DllField_Via04 {
    u8 m_unk00[0x24];
    Unk_DllField_Link04* m_24;
};

struct Unk_DllField_Ptr0 {
    void* m_00;
};

struct Unk_DllField_SecretBaseRef {
    u8 m_unk00[0x64];
    void* m_64;
    u8 m_unk68[0xd];
    u8 m_75;
};

struct Unk_DllField_FriendRef {
    u8 m_unk00[0x1c];
    void* m_1c;
    u8 m_unk20[4];
    void* m_24;
};

struct Unk_DllField_Obj18 {
    u32 m_00;
};

struct Unk_DllField_Rec1C {
    u8 m_unk00[0xc];
    void* m_0c;
    u8 m_unk10[0x10];
    Unk_DllField_Obj18* m_20;
};

struct Unk_DllField_Rec164 {
    u8 m_unk00[0xc];
    Unk_DllField_Obj18* m_0c;
};

struct Unk_DllField_Src48 {
    u8 m_unk00[0x164];
    Unk_DllField_Rec164* m_164;
};

struct Unk_DllField_Src {
    u8 m_unk00[0x1c];
    Unk_DllField_Rec1C* m_1c;
    u8 m_unk20[0x28];
    Unk_DllField_Src48* m_48;
};

struct Unk_DllField_Dest {
    u8 m_unk00[0x18];
    Unk_DllField_Obj18* m_18;
    Unk_DllField_Rec164* m_1c;
    Unk_DllField_Obj18* m_20;
};

struct Unk_DllField_Armed {
    u8 m_unk00[4];
    u8 m_04;
    u8 m_unk05[0x17];
    void* m_1c;
    void* m_20;
    u32 m_24;
};

struct Unk_DllField_Init27D10 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_unk24[0x40];
    u32 m_64;
    u32 m_68;
    u8 m_unk6c[4];
    u32 m_70;
    u32 m_74;
    u8 m_unk78[0x10];
    u8 m_88;
    u8 m_89;
    u8 m_unk8a[2];
    u32 m_8c;
    u32 m_90;
    u32 m_94;
    u8 m_unk98[8];
    u8 m_a0;
};

struct Unk_DllField_FlagArray {
    u8* m_flags;
};

struct Unk_DllField_Ratio {
    u8 m_unk00[0x20];
    void* m_20;
    void* m_24;
};

struct Unk_DllField_Slot20 {
    u8 m_unk00[0x24];
    void* m_24;
    u8 m_28;
    u8 m_unk29[0x1b];
    u16 m_44;
    u8 m_46;
};

#endif
