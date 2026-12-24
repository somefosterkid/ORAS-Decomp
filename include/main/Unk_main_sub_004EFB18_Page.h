#ifndef INCLUDE_MAIN_UNK_MAIN_SUB_004EFB18_PAGE_H
#define INCLUDE_MAIN_UNK_MAIN_SUB_004EFB18_PAGE_H
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"

// g6t2721: a view of code.bin with the Poll interface at +0x74, the shape of DllField's Unk_DllField_vtable_00106EC4;
// 0x004EFB18 is the thunk of its Poll. Names are guesses.
class Unk_main_sub_004EFB18_Page : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    virtual bool InputState(void *src, bool busy);
    virtual bool Poll(void *src);
    u8 unk_78[0x4];
    void *m_7c;
    u8 unk_80[0x23];
    u8 m_a3;
};

#endif
