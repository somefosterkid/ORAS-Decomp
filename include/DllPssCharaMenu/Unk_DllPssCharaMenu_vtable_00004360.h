#ifndef DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_VTABLE_00004360_H
#define DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_VTABLE_00004360_H
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC.h"

#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_0000438C.h"

// Names are guesses: only the offsets are the game's.
struct Unk_DllPssCharaMenu_vtable_00004360 : Unk_DllPssCharaMenu_vtable_0000438C {
    Unk_DllPssCharaMenu_vtable_00004360(Unk_DllPssCharaMenu_vtable_000042BC_4 *arg);
    virtual ~Unk_DllPssCharaMenu_vtable_00004360();
    virtual u32 vf2(u32 arg);
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    Unk_main_Heap *m_value20;
    Unk_DllPssCharaMenu_vtable_000042BC* m_work;
    Unk_DllPssCharaMenu_vtable_000042BC_4 *m_28;  // +0x28
};

#endif
