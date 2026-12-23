#ifndef INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_00008764_H
#define INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_00008764_H
#include "types.h"
#include "main/Unk_DemoCameraDesc.h"
struct Unk_main_Heap;
// Layouts seen by DllPuzzle:0x00008764 only. Names are guesses.
struct Unk_DllPuzzle_00008764_Camera {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(Unk_main_Heap* heap, Unk_DemoCameraDesc* desc);
};
struct Unk_DllPuzzle_00008764_Scene {
    Unk_main_Heap* m_00;
    u8 pad_04[0x24];
    Unk_DllPuzzle_00008764_Camera* m_28;
};
struct Unk_DllPuzzle_00008764_Args {
    u8 pad_00[0xC];
    Unk_DllPuzzle_00008764_Scene m_0c;
};
struct Unk_DllPuzzle_00008764_Self {
    u32 m_00;
    Unk_DllPuzzle_00008764_Args* m_04;
    u32 m_08;
    void* m_0c;
};
#endif
