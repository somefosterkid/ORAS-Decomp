#ifndef INCLUDE_UNK_DLLSANGOSTAFFROLL_VTABLE_00006650_H
#define INCLUDE_UNK_DLLSANGOSTAFFROLL_VTABLE_00006650_H

#include "types.h"
#include "DllSangoStaffroll/StaffrollTextBox.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_0000668C.h"

struct Unk_DllSangoStaffroll_Layout;

struct StaffrollConfig {
    s32 m_0;
    s32 m_4;
};

// What StaffrollMain hands to its parts, by value (ctor DllSangoStaffroll:000051A8).
struct StaffrollContext {
    s32 m_0;                  // the layout system's second argument
    void* m_4;                // owner of the file and graphics managers
    u32 m_8;
    void* m_c;                // the layout system is asked from it
    StaffrollConfig* m_10;
};

// The layout file and the two screens' layouts made from it.
struct StaffrollNameLayouts {
    void* m_data;
    void* m_resource;
    Unk_DllSangoStaffroll_Layout* m_upper;
    nw::lyt::PaneImpl* m_upperRoot;
    nw::lyt::PaneImpl* m_upperPane;
    Unk_DllSangoStaffroll_Layout* m_lower;
    nw::lyt::PaneImpl* m_lowerRoot;
    nw::lyt::PaneImpl* m_lowerPane;
};

// The object at +0x60, deleted through slot 1 (built by code.bin 0x0011EAF4, 0x28 bytes).
class Unk_DllSangoStaffroll_Obj_00004780 {
public:
    virtual ~Unk_DllSangoStaffroll_Obj_00004780();
};

// One line of the credits file (0x28 bytes).
struct StaffrollLine {
    s32 m_message;
    u32 m_4;
    u32 m_8;
    s32 m_height;
    s32 m_align;
    s32 m_x;
    s32 m_offsetX;
    u32 m_font;
    u32 m_colorAlpha;   // the colour row in version 0x1A
    u32 m_colorOmega;
};

struct StaffrollNameData {
    s32 m_scroll;                               // 1: lines are still on the screens, 2: all gone
    Unk_DllSangoStaffroll_Obj_00004780* m_message;
    StaffrollLine* m_lines;
    u32 m_lineCount;
    u32 m_6c;
    u32 m_70;
};

// module DllSangoStaffroll; vtable of 2 slots
// RTTI: app::sango_staffroll::StaffrollName
class Unk_DllSangoStaffroll_vtable_00006650 {
public:
    typedef bool (Unk_DllSangoStaffroll_vtable_00006650::*Step)();
    Unk_DllSangoStaffroll_vtable_00006650(Unk_DllSangoStaffroll_Heap* heap, u32 a2, u32 a3, StaffrollContext context);  // ctor DllSangoStaffroll:000051A8
    virtual ~Unk_DllSangoStaffroll_vtable_00006650();  // slots 0,1

    void ScrollOut();  // 0x00003CE4
    void Load();       // 0x0000436C
    void Update();     // 0x00004780

    void SetStep(Step step) {
        m_5c.m_70 = 0;
        m_74 = step;
    }

    Unk_DllSangoStaffroll_Heap* m_4;
    u32 m_8;
    u32 m_c;
    StaffrollContext m_10;
    StaffrollNameLayouts m_24;
    Unk_DllSangoStaffroll_vtable_0000668C m_44;
    s32 m_54;   // 1: load, 2: close
    u8 m_58;
    u8 m_59;
    u8 m_5a;
    StaffrollNameData m_5c;
    Step m_74;
    u8 m_7c;
    f32 m_80;
    s32 m_84;   // the height the next line starts at
    app::sango_staffroll::StaffrollTextBox* m_texts[20];
};

#endif
