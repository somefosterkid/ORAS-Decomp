// The work object that gfl::fs::File holds at +4 and that code.bin 0x0036C294 runs. Names are by address;
// the layout follows the accesses of 0x0036C294 and of the File destructor (0x0036EB94).
#ifndef MAIN_UNK_MAIN_FILEWORK_0036C294_H
#define MAIN_UNK_MAIN_FILEWORK_0036C294_H
#include "types.h"

struct Unk_main_Event_00170414;
struct Unk_main_Source_0036C294;
extern "C" void sub_main_00170414(Unk_main_Event_00170414 *event);
extern "C" void sub_main_0016008C(Unk_main_Event_00170414 *event);
extern "C" s32 sub_main_0013F8DC(void *thread);
extern "C" s32 sub_main_00124394(void *lock);
extern "C" s32 sub_main_00128F90(void *queue, u32 a1, s32 a2);

// event; the word is negative while somebody waits on it (used at +0x14 of the work, +0x44 and +0x4C of the source)
struct Unk_main_Event_00170414 {
    s32 m_0;
    u32 m_4;
    bool IsArmed() const {
        s32 sign = m_0 >> 31;
        sign++;
        return sign == 0;
    }
    void Signal() { sub_main_00170414(this); }
    void Wait() {
        if (m_0 < 0) {
            sub_main_0016008C(this);
        }
    }
};

// the object at +0x2C of the work
struct Unk_main_Source_0036C294 {
    u32 m_0[2];
    u8 m_8[0x28];                   // handed to 0x00128F90 with m_30
    u32 m_30;
    u8 m_34[0x10];
    Unk_main_Event_00170414 m_44;
    Unk_main_Event_00170414 m_4c;
    u8 m_54[4];                     // handed to 0x00124394
};

class Unk_main_FileWork_0036C294 {
public:
    virtual ~Unk_main_FileWork_0036C294();  // slots 0,1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();  // +0x14

    // the thread call at 0x0013F8DC
    s32 IsRunning() { return sub_main_0013F8DC(this); }
    void Finish() {
        if (!m_26) {
            vf5();
            if (m_24) {
                m_14.Signal();
            }
            m_26 = true;
        }
    }
    // as Run() has it: the flag value comes from the caller
    void Finish(bool done) {
        if (!m_26) {
            vf5();
            if (m_24) {
                m_14.Signal();
            }
            m_26 = done;
        }
    }

    void Run();                     // 0x0036C294

    u8 m_4[0x10];
    Unk_main_Event_00170414 m_14;
    u8 m_1c[8];
    bool m_24;
    u8 m_25;
    bool m_26;
    void *m_28;
    Unk_main_Source_0036C294 *m_2c;
};
#endif
