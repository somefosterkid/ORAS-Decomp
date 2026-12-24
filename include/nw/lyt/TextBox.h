#ifndef NW_LYT_TEXTBOX_H
#define NW_LYT_TEXTBOX_H

#include "nw/lyt/Pane.h"

// nw::lyt::TextBox's type information (code.bin:0x006173C8).
extern const nw::ut::RuntimeTypeInfo data_006173C8;

namespace nw {
namespace lyt {

// Only what sub_main_00321F14 touches; the class name is guessed from the run-time type test and member names too.
struct TextBox : Pane {
    u8 unk_D0[0x24];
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
};

}  // namespace lyt
}  // namespace nw

#endif
