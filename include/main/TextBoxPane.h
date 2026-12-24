#ifndef HOIST_TEXTBOXPANE_H
#define HOIST_TEXTBOXPANE_H

#include "types.h"
#include "nw/lyt/Pane.h"

// nw::lyt::TextBox's type information (code.bin:0x006173C8, returned by slot 2 of vtable 0x005DBE58).
extern const nw::ut::RuntimeTypeInfo data_006173C8;

namespace nw {
namespace lyt {

// nw::lyt::TextBox: only the members the hand-written code touches (member names guessed). The layout class of the
// same object is Unk_main_vtable_005DC048, which nw/rtti_names.h names nw::lyt::TextBox.
struct TextBoxPane : Pane {
    u8 unk_D0[8];
    u32 m_textColorsU32[2]; // +0xD8
    u8 unk_E0[0x14];
    const void* m_ptrF4;  // +0xF4
    u8 unk_F8[6];
    u8 m_dirtyFE;         // +0xFE, bit 0: m_ptrF4 changed

    static const ut::RuntimeTypeInfo* GetTypeInfo() { return &data_006173C8; }

    // Marks the change in the dirty bit and says whether there is one.
    bool UpdateDirtyF4(const void* value) {
        bool changed = m_ptrF4 != value;
        m_dirtyFE |= changed;
        return changed;
    }
    void SetPtrF4(const void* value) {
        if (UpdateDirtyF4(value)) {
            m_ptrF4 = value;
        }
    }


    void SetTextColor(u32 idx, const u32* color);
};
}
}

#endif
