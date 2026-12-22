#ifndef DLLPSSMESSAGEWINDOW_UNK_DLLPSSMESSAGEWINDOW_VTABLE_00002264_H
#define DLLPSSMESSAGEWINDOW_UNK_DLLPSSMESSAGEWINDOW_VTABLE_00002264_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00106D68.h"

// The same layout as Unk_DllField_vtable_00106D68 (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
class Unk_DllPssMessageWindow_vtable_00002264 : public Unk_main_vtable_005DCC40, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllPssMessageWindow_vtable_00002264();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual bool Command(s32 id);  // slot 12: the override of Unk_DllField_Interface74::Command (DllPssMessageWindow:0x00000AEC)
    virtual bool Poll(void* src);  // slot 13: the override of Unk_DllField_Interface74::Poll (DllPssMessageWindow:0x000008B4)
    virtual bool InputState(void *src, bool busy);  // slot 14: overrides Unk_DllField_Interface74 (its slot 0)
    u8 m_unk78[4];
    Unk_DllField_Releasable* m_7c;  // +0x7C, the listener Poll/Command call
    u8 m_80;  // +0x80, the window mode Poll/Command switch on
    u8 unk_81[7];
    Unk_DllField_Releasable* m_owned;
    u8 unk_8C[0x4];
    u8 m_90;  // fieldinfer: +0x90, 1 fn (asm)
    u8 unk_91[0x2];
    u8 m_93;  // +0x93 (g6t204: from the per-function layouts)
};

#endif
