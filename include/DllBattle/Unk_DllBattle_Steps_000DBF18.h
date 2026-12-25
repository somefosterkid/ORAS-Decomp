#ifndef UNK_DLLBATTLE_STEPS_000DBF18_H
#define UNK_DLLBATTLE_STEPS_000DBF18_H

#include "types.h"

/* 0x1C bytes, four per work area; cleared by zeroing all of it */
struct Unk_DllBattle_Steps_Entry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    u8 m_18;

    void Clear()
    {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
        m_C = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
    }
};

struct Unk_DllBattle_Steps_Block {
    u8 unk_00[1];
    u8 m_1;
    u32 m_4;
    u8 m_8;
    u8 m_9;
    u32 m_c[11];
    u32 m_38[11];
    u32 m_64[11];
    u32 m_90[11][10];
    u32 m_248[11];
    u32 m_274[11];
};

extern "C" void sub_DllBattle_00073D28(Unk_DllBattle_Steps_Block *block);

/* one of the two work areas of the step object (+0x88 and +0x428) */
struct Unk_DllBattle_Steps_Side {
    u8 unk_00[4];
    Unk_DllBattle_Steps_Entry m_4[4];
    u8 unk_74[0x10];
    u8 *m_84[0x18];
    u8 m_E4;
    u8 unk_E5[3];
    Unk_DllBattle_Steps_Block m_E8;
    u8 unk_388[0x18];

    void Reset()
    {
        for (u32 i = 0; i < 0x18; ++i) {
            if (m_84[i]) {
                delete m_84[i];
                m_84[i] = 0;
            }
        }
        u32 j = 0;
        do {
            m_4[j].Clear();
        } while (++j < 4);
        m_E8.unk_00[0] = m_E4;
        sub_DllBattle_00073D28(&m_E8);
    }
};

/* the object held at +0x838 and the two below it (+0x870, +0x8A8, +0x8E0 are 0x38 apart) */
struct Unk_DllBattle_Steps_Slot {
    void *m_0;
    u8 unk_04[0x24];
    u64 m_28;
    u8 unk_30[8];
};

/* the four objects at +0x828: each asks its own member function whether it has a result */
struct Unk_DllBattle_Steps_Task {
    typedef s32 (Unk_DllBattle_Steps_Task::*Query)();

    struct Unk_1C {
        u8 unk_00[8];
        s32 m_8;
        s32 m_C;
        s32 m_10;
        s32 m_14;
    };
    struct Unk_54 {
        u8 unk_00[8];
        u16 m_8;
        u16 m_A;
    };

    u8 unk_00[0x1C];
    Unk_1C *m_1C;
    u8 unk_20[2];
    u8 m_22_0 : 1;
    u8 m_22_1 : 1;
    u8 m_22_2 : 1;
    u8 m_22_3 : 5;
    u8 unk_23[5];
    u16 m_28;
    u8 unk_2A[2];
    u16 m_2C;
    u8 unk_2E[2];
    Query m_30;
    s32 m_38;
    u8 m_3C[4];
    u8 unk_40[0x14];
    Unk_54 *m_54;
    u8 unk_58[0x3A];
    u8 m_92;
    u8 unk_93[0xC];
    u8 m_9F;
};

/* the query every task starts with */
extern const Unk_DllBattle_Steps_Task::Query data_DllBattle_000DB3A0;

/* the object held at +0x14; only its slot 0x34 is known */
struct Unk_DllBattle_Steps_Owner {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
};

/* +0x10: the setup record the object runs from */
struct Unk_DllBattle_Steps_Setup {
    u8 unk_00[0x4B];
    u8 m_4B;
    u8 unk_4C[0x24];
    s32 m_70[4];
};

/* Runs the member functions of the table at DllBattle data 0x000DBF18, one step per index; each one gets m_4C as its work area. */
struct Unk_DllBattle_Steps_000DBF18 {
    typedef s32 (Unk_DllBattle_Steps_000DBF18::*Step)(s32 *work);

    void *m_00;
    u8 unk_04[0xC];
    Unk_DllBattle_Steps_Setup *m_10;
    Unk_DllBattle_Steps_Owner *m_14;
    u8 unk_18[0x34];
    s32 m_4C;
    u8 unk_50[0x2C];
    void *m_7C;
    u8 unk_80[8];
    Unk_DllBattle_Steps_Side m_88;
    Unk_DllBattle_Steps_Side m_428;
    u8 unk_7C8[8];
    s32 m_7D0;
    u8 m_7D4[4];
    u8 unk_7D8[0x14];
    u8 m_7EC[10];
    u8 unk_7F6[0x26];
    u8 m_81C;
    u8 unk_81D[3];
    void *m_820;
    u8 unk_824[4];
    Unk_DllBattle_Steps_Task *m_828[4];
    Unk_DllBattle_Steps_Slot m_838[4];

    s32 RunStep(u32 *step);
    /* true when one of the five pairs holds position id (0..3) */
    bool HasPos(u8 id) const
    {
        if (id < 4) {
            for (u32 i = 0; i < 10; i += 2) {
                if (m_7EC[i] == id || m_7EC[i + 1] == id)
                    return true;
            }
        }
        return false;
    }
};

extern const Unk_DllBattle_Steps_000DBF18::Step data_DllBattle_000DBF18[];

#endif
