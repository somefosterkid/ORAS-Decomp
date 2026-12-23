#ifndef DLLFIELD_UNK_DLLFIELD_UI_000E9380_H
#define DLLFIELD_UNK_DLLFIELD_UI_000E9380_H
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"
// A sibling of Unk_DllField_vtable_00106E1C (same two bases, its own members): only the Poll thunk
// DllField:0x000E9380 is known. Name guessed.
class Unk_DllField_ui_000E9380 : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    virtual bool Poll(void* src);
    u8 m_78;
    u8 m_79;
    u8 m_7a[0xa];
    Unk_DllField_Releasable* m_84;
};
#endif
