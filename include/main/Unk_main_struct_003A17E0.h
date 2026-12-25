#ifndef UNK_MAIN_STRUCT_003A17E0_H
#define UNK_MAIN_STRUCT_003A17E0_H
#include "types.h"
#include "Unk_main_0039DE78.h"
#include "Unk_main_vtable_005DE48C.h"
#include "main/Unk_main_FileWork_0036C294.h"
#include "Unk_SysHandleOwners.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
// the archive as sub_main_003A17E0 reads it; member meanings unknown
// the archive's file object at +8 (slot 10: it is open); names guessed
struct Unk_main_ArcStream_001287EC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual bool vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual s32 vf15();
    Unk_main_FileWork_0036C294 *m_4;
    u8 unk_8[8];
    Unk_SysFileStream m_10;
    u8 unk_14[0x14];
};
struct Unk_main_0039DAACArc {
    u8 m_unk0[4];
    Unk_main_Heap *m_4;
    Unk_main_ArcStream_001287EC m_8;
    s32 m_30;
    u16 m_34;
    u8 unk_36[0xa];
    Unk_main_vtable_005DE48C *m_40;  // the reading thread
    u8 unk_44[8];
    Unk_main_Event_00170414 m_4c;
    u8 unk_54[0xc];
    nn::nex::RecursiveMutex m_60;
};
extern "C" s32 sub_main_001287EC(Unk_main_0039DAACArc *arc, u32 size, void *buf);
// the loader object filled by sub_main_003A17E0
struct Unk_main_struct_003A17E0 {
    u8 m_0;
    u8 m_1;
    s32 m_4;
    void *m_8;
    u8 m_unkC[8];
    Unk_main_0039DAACArc *m_14;
    Unk_main_0039DAACFile *m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    u32 m_28;
    s32 m_2c;
};
#endif
