#ifndef DLLFIELD_UNK_DLLFIELD_UI_000E92F0_H
#define DLLFIELD_UNK_DLLFIELD_UI_000E92F0_H
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"
#include "DllField/FieldJ.h"
// A sibling of Unk_DllField_vtable_00106E1C (same two bases, its own members): only the Poll thunk
// DllField:0x000E92F0 is known. Name guessed.
class Unk_DllField_ui_000E92F0 : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    virtual bool Poll(void* src);
    u8 m_78[0xc];
    FieldVObj* m_84;
    u8 m_88[9];
    u8 m_91;  // nothing is reported while it is set
    u8 m_92;  // which slot of m_84 is called
};
#endif
