// DllField's import stubs of the accessors of the encounter state (Unk_main_00407A74)
#ifndef INCLUDE_UNK_DLLFIELD_PMNSTATECALLS_H
#define INCLUDE_UNK_DLLFIELD_PMNSTATECALLS_H

#include "types.h"
#include "main/Unk_main_00407A74.h"

extern "C" u32 sub_DllField_00004FE0(Unk_main_00407A74 *state);                   // encounter state getter
extern "C" u8 sub_DllField_00003A40(Unk_main_00407A74 *state);                     // 0x00407C38: area kind
extern "C" s32 sub_DllField_00003A48(Unk_main_00407A74 *state, const Unk_main_00407A74_Rec *rec, u32 level, u32 kind,
                                     s32 a4);                                      // 0x00407A74: set, 0 = refused
extern "C" s32 sub_DllField_00003A50(Unk_main_00407A74 *state);                    // 0x00407EA8: +0x59
extern "C" bool sub_DllField_00003A58(Unk_main_00407A74 *state);                   // 0x00407E98: changed
extern "C" void sub_DllField_00003A60(Unk_main_00407A74 *state);                   // 0x00407ED0: clear changed
extern "C" Unk_main_00407A74_Rec *sub_DllField_00003A68(Unk_main_00407A74 *state); // 0x00407C40: the record
extern "C" s32 sub_DllField_00003E60(Unk_main_00407A74 *state);                    // 0x00407EC8: requested kind

#endif
