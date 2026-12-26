//@flags: fpreg
//! 0x00475000 sub_main_00475000
#include <stddef.h>
#include "types.h"
#include "Unk_main_SlotOwner.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_FormTable_0046C048.h"
#include "main/sub_main_0037432C.h"

#define SAFE_DELETE(p) if ((p) != NULL) { delete (p); (p) = NULL; }
#define SAFE_DELETE_ARRAY(p) if ((p) != NULL) { delete[] (p); (p) = NULL; }
#define RELEASE_ENTRY(textures, parts, i) \
    if ((textures)[i] != NULL) { \
        sub_main_0037432C((textures)[i], 1); \
        SAFE_DELETE((textures)[i]) \
    } \
    SAFE_DELETE((parts)[i])
// member arrays; the null check of an array member stays in the code
#define RELEASE_FIXED(textures, parts) \
    if ((textures) != NULL) { \
        for (s32 i = 0; i < 4; i++) { \
            RELEASE_ENTRY(textures, parts, i) \
        } \
    }
#define RELEASE_TABLE(textures, parts, count) \
    if ((textures) != NULL) { \
        for (u32 i = 0; i < (count); i++) { \
            RELEASE_ENTRY(textures, parts, i) \
        } \
        SAFE_DELETE_ARRAY(textures) \
        SAFE_DELETE_ARRAY(parts) \
    }

extern "C" void sub_main_00475000(Unk_main_vtable_005E0EF0 *self)
{
    SAFE_DELETE(self->m_1c)
    if (self->m_18 != NULL && self->m_14) {
        sub_main_00139DA4(self->m_18);
    }
    self->m_14 = 0;
    self->m_18 = NULL;
    self->m_20 = NULL;
    RELEASE_FIXED(self->m_b4, self->m_c4)
    RELEASE_FIXED(self->m_f4, self->m_104)
    RELEASE_FIXED(self->m_d4, self->m_e4)
    RELEASE_TABLE(self->m_48, self->m_4c, self->m_60)
    RELEASE_TABLE(self->m_50, self->m_54, self->m_60)
    SAFE_DELETE_ARRAY(self->m_7c)
    SAFE_DELETE_ARRAY(self->m_80)
    RELEASE_TABLE(self->m_58, self->m_5c, self->m_60)
    RELEASE_TABLE(self->m_24, self->m_28, self->m_40)
    RELEASE_TABLE(self->m_2c, self->m_30, self->m_40)
    RELEASE_TABLE(self->m_34, self->m_38, self->m_40)
    if (self->m_424 != NULL) {
        if (self->m_428 != NULL) {
            sub_main_003C53C0(self->m_448->m_38, self->m_428);
        }
        for (u32 i = 0; i < self->m_40; i++) {
            if (self->m_200 == 0 && self->m_424[i] != NULL) {
                sub_main_00139DA4(self->m_424[i]);
            }
            self->m_424[i] = NULL;
        }
        SAFE_DELETE_ARRAY(self->m_424)
    }
}
