#ifndef INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_00000CEC_H
#define INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_00000CEC_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_0000226C.h"

// the message formatter (code.bin 0x00120D18, 0x28 bytes): holds the arguments of a text and expands it into a StrBuf
struct Unk_SecretBaseMyBasePc_Window {
    Unk_SecretBaseMyBasePc_Window(Unk_main_Heap *heap);
    ~Unk_SecretBaseMyBasePc_Window();
    u8 pad_0[0x28];
};
struct Unk_SecretBaseMyBasePc_Stock {
    u8 pad_0[0x8];
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 Count() const { return m_10 + (m_8 - m_C); }
};
struct Unk_SecretBaseMyBasePc_Layout {
    u8 pad_0[0xf8];
    s32 m_F8;
    s32 m_FC;
};
struct Unk_SecretBaseMyBasePc_Messages {
    u8 pad_0[0x74];
    void *m_74;
    void *m_78;
    void *m_7C;
};
struct Unk_SecretBaseMyBasePc_UiWork {
    u8 pad_0[0x60];
    Unk_SecretBaseMyBasePc_Messages *m_60;
    Unk_SecretBaseMyBasePc_Layout *m_64;
};
struct Unk_SecretBaseMyBasePc_Child {
    void *m_0;
    void *m_4;
};
struct Unk_SecretBaseMyBasePc_PcWork {
    u8 pad_0[0x20];
    u32 m_20;
    u8 pad_24[0x20];
    Unk_SecretBaseMyBasePc_Child *m_44;
    u8 pad_48[0x18];
    u16 m_60;
    u8 pad_62[0x2];
    Unk_main_vtable_005DE3BC *m_64;
    u8 pad_68[0x4];
    Unk_SecretBaseMyBasePc_Field *m_6C;
    Unk_SecretBaseMyBasePc_Game *m_70;
    Unk_SecretBaseMyBasePc_UiWork *m_74;
    Unk_main_Heap *m_78;
};
struct Unk_SecretBaseMyBasePc_Pc {
    u8 pad_0[0x4];
    Unk_SecretBaseMyBasePc_PcWork *m_4;
    u8 pad_8[0x8];
    f32 m_10;
    u8 pad_14[0x8];
    Unk_main_vtable_005DE3BC *m_1C;
    Unk_main_vtable_005DE3BC *m_20;
    Unk_main_vtable_005DE3BC *m_24[0x33];
    Unk_main_vtable_005DE3BC *m_F0[0x33];
    Unk_main_vtable_005DE3BC *m_1BC[0x33];
};
#endif
