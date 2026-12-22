#ifndef DLLDIALOGCOMMON_DIALOGCOMMON_H
#define DLLDIALOGCOMMON_DIALOGCOMMON_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCCE8.h"

// Classes of the DllDialogCommon module. Names and field meanings are guesses:
// only the offsets and the call shapes are the game's.

// the state block shared by the dialog task and its window object
struct DialogShared {
    u8 m_mode;       // 0 = input handled here
    u8 unk_1[7];
    u8 m_flag8;
};

// the view owned by a Unk_DllDialogCommon_vtable_00001208 (RTTI app::ui::UIView, slots 5,6 = its destructor)
typedef Unk_main_vtable_005DCCE8 DialogChild;

// app::dialog::MainSystem (RTTI): slot 0 SetFlag, slots 1,2 the destructor
struct Unk_DllDialogCommon_vtable_00001208 {
    // g6t964: built inline by the task ctor (DllDialogCommon:00000714) on the task's heap
    Unk_DllDialogCommon_vtable_00001208(DialogShared* shared) {
        m_child = 0;
        m_flag25 = 0;
        m_26 = 0;
        m_shared = shared;
        shared->m_flag8 = 0;
        m_state = 0;
    }
    virtual void SetFlag(int kind);
    virtual ~Unk_DllDialogCommon_vtable_00001208();
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_child) {
            delete m_child;
            m_child = 0;
        }
        m_heap8.sub_00361208();
    }
    DialogChild* m_child;  // +0x4
    Unk_main_vtable_005DD490 m_heap8;  // +0x8: an app::util::Heap member (was a byte-blob 'DialogMember' base)
    DialogShared* m_shared;
    u8 m_state;
    u8 m_flag25;
    u16 m_26;
    s32 m_counter;
    int Step();
    void Update();
    void Latch(u8 value);
};

void f_DllDialogCommon_00000218(void* allocation);

// the task base (vtable 0x12AC); the destructor frees the allocation at +0x14
struct Unk_DllDialogCommon_vtable_000012AC {
    Unk_DllDialogCommon_vtable_000012AC();
    virtual ~Unk_DllDialogCommon_vtable_000012AC() {
        if (m_allocation) {
            f_DllDialogCommon_00000218(m_allocation);
            m_allocation = 0;
        }
    }
    virtual int vf2() = 0;
    virtual int vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// the dialog task (vtable 0x121C): owns a heap block at +0x20 and a Unk_DllDialogCommon_vtable_00001208
struct Unk_DllDialogCommon_vtable_0000121C : Unk_DllDialogCommon_vtable_000012AC {
    Unk_DllDialogCommon_vtable_0000121C(DialogShared* shared);
    virtual ~Unk_DllDialogCommon_vtable_0000121C();
    virtual int vf2();
    virtual int vf3();
    virtual void vf5();
    virtual void vf6_();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    void* m_block;
    Unk_DllDialogCommon_vtable_00001208* m_window;
    DialogShared* m_shared;
};

#endif
