#ifndef DLLFIELD_UNK_DLLFIELD_WORK_0004CCAC_H
#define DLLFIELD_UNK_DLLFIELD_WORK_0004CCAC_H
#include "types.h"
// The work object built by code.bin 0x00112C08 (imports 0x11D0 here) and destroyed by 0x003D9F08 (import 0x11E8);
// same class as Unk_sub_main_003C79F8_Data. The frame of DllField:0x0004CCAC bounds the size (0xDFFC fits). Names are guesses.
struct Unk_DllField_Work_0004CCAC;
extern "C" void sub_DllField_000011D0(Unk_DllField_Work_0004CCAC *self, s32 a, s32 b);
extern "C" void sub_DllField_000011D8(Unk_DllField_Work_0004CCAC *self, u16 id);
extern "C" u32 sub_DllField_000023D0(Unk_DllField_Work_0004CCAC *self);
extern "C" void sub_DllField_000011E8(Unk_DllField_Work_0004CCAC *self);
struct Unk_DllField_Work_0004CCAC {
    u8 m_0;
    u8 pad_1[3];
    void *m_4;
    u8 m_8[0xDFFC - 8];
    Unk_DllField_Work_0004CCAC() { sub_DllField_000011D0(this, 0, 1); }
    ~Unk_DllField_Work_0004CCAC() { sub_DllField_000011E8(this); }
};
struct Unk_DllField_SaveId_0004CCAC {
    u8 unk_0[4];
    u16 m_4;
    u16 GetId() const { return m_4; }
};
struct Unk_DllField_Save_0004CCAC {
    u8 unk_0[0x120];
    Unk_DllField_SaveId_0004CCAC m_120;
};
struct Unk_DllField_Sys_0004CCAC {
    u8 unk_0[0x1C];
    Unk_DllField_Save_0004CCAC *m_1C;
};
struct Unk_DllField_Context_0004CCAC {
    u8 unk_0[0xC];
    Unk_DllField_Sys_0004CCAC *m_C;
};
extern "C" Unk_DllField_Context_0004CCAC *sub_DllField_00001048(void);
#endif
