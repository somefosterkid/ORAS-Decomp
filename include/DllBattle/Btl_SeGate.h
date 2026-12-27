#ifndef DLLBATTLE_BTL_SEGATE_H
#define DLLBATTLE_BTL_SEGATE_H

#include "types.h"

extern "C" void sub_DllBattle_00000240(int id, int a, int b, int c);

// object asked (slot 0x34) before a sound is started
struct Btl_SeBusy {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual int IsBusy();
};

// object asked (slot 0xe0) before a sound is started
struct Btl_SeSkip {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual int IsSkipped();
};

// sound request made unless the gate object says no; callers pass the whole argument trio
static __forceinline void Btl_PlaySeIfNotSkipped(Btl_SeSkip *gate, int id, int c, int b) {
    if (gate->IsSkipped() == 0) {
        sub_DllBattle_00000240(id, 0, b, c);
    }
}

// selection toggle object of 0x00099C68 (primary base, 0xf0 bytes) and the listener base behind it
struct Btl_SelToggle {
    virtual void v00();
    u8 m_pad04[0x1c];
    Btl_SeBusy *m_20;
    u8 m_pad24[0xc1];
    s8 m_e5;
    u8 m_pade6[0xa];
};

// what the gate object says, 0 without one
static __forceinline int Btl_AskBusy(Btl_SeBusy *gate) {
    return gate != 0 ? gate->IsBusy() : 0;
}

// the answer is read through a reference: armcc then keeps the second test of the joined value, as the game has it
static __forceinline void Btl_PlaySeIfIdle(Btl_SelToggle *self, int id) {
    const int &busy = Btl_AskBusy(self->m_20);
    if (busy == 0) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}

struct Btl_SelListener {
    virtual void OnSel(int msg) = 0;
};

// the three listeners of 0x000D3954, 0x000D39C8 and 0x000D3A3C (messages 7, 5 and 6 flip m_e5)
struct Btl_SelToggleListener : public Btl_SelToggle, public Btl_SelListener {
    virtual void OnSel(int msg);
};

struct Btl_SelToggleListenerB : public Btl_SelToggle, public Btl_SelListener {
    virtual void OnSel(int msg);
};

struct Btl_SelToggleListenerC : public Btl_SelToggle, public Btl_SelListener {
    virtual void OnSel(int msg);
};

struct Btl_DelayStep {
    u8 m_pad00[4];
    Btl_SeSkip *m_4;
    u8 m_pad08[0x50];
    s32 m_58;
    u8 m_pad5c[8];
    bool m_64;
    u8 m_pad65[3];
    s32 m_68;
};

struct Btl_SeqGlobal {
    u8 m_pad00[0x64];
    s32 m_64;
};

extern Btl_SeqGlobal data_DllBattle_00109364;

struct Btl_WaitRec {
    u32 m_0;
    void *m_4;
    u8 m_pad08[8];
    u32 m_10;
};

struct Btl_WaitOwner {
    u8 m_pad00[0x584];
    Btl_WaitRec m_584;
};

// step that waits, then plays a cue unless skipped (0x000425C0)
struct Btl_WaitStep : public Btl_SeSkip {
    u8 m_pad04[0x18c];
    Btl_WaitOwner *m_190;
};

struct Unk_DllBattle_ObjC;
struct Btl_MsgStep {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual Unk_DllBattle_ObjC *v16(s8 arg);
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual int IsDone();     // +0xdc
    virtual int IsSkipped();  // +0xe0

    u8 m_pad004[0x25d];
    u8 m_261;
    u8 m_pad262[0x45a];
    s32 m_6bc;
    s32 m_6c0;
    u8 m_pad6c4[8];
    u8 m_6cc;
    u8 m_6cd;
    u8 m_6ce;
};

#endif
