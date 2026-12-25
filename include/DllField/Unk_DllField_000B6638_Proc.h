#ifndef DLLFIELD_UNK_DLLFIELD_000B6638_PROC_H
#define DLLFIELD_UNK_DLLFIELD_000B6638_PROC_H
#include <stddef.h>
#include "types.h"
#include "main/Unk_main_0033F8C4.h"

struct Unk_DllField_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_DllField_Heap *heap);

// objects inside the game data, known only by their address
struct Unk_DllField_B6638_DataEB0 {
    u8 m_0;
};
struct Unk_DllField_B6638_Data27ED8 {
    u8 m_0;
};
struct Unk_DllField_B6638_Data2E1D8 {
    u8 unk_0[0xBA];
    u8 m_ba;
    u8 GetBA() const;  // removed getter of m_ba
};
struct Unk_DllField_B6638_GameData {
    u8 unk_0[0xEB0];
    Unk_DllField_B6638_DataEB0 m_eb0;
    u8 unk_eb1[0x27ED8 - 0xEB1];
    Unk_DllField_B6638_Data27ED8 m_27ed8;
    u8 unk_27ed9[0x2E1D8 - 0x27ED9];
    Unk_DllField_B6638_Data2E1D8 m_2e1d8;

    Unk_DllField_B6638_Data2E1D8 *Get2E1D8() { return &m_2e1d8; }
};
struct Unk_DllField_B6638_DataHolder {
    Unk_DllField_B6638_GameData *m_0;
};
struct Unk_DllField_B6638_System {
    u8 unk_0[0x1C];
    Unk_DllField_B6638_DataHolder *m_1c;
};

// request record (0x38 bytes), cleared as words and then filled
union Unk_DllField_B6638_Req {
    u32 m_words[14];
    struct {
        u32 m_00;
        u32 m_04;
        u32 m_08;
        u32 m_0c;
        u8 m_10;
        u8 unk_11[0x1B];
        u8 m_2c;
        u8 m_2d;
    } f;
};

// RTTI: SangoBeaconSender (vtable DllField:0010AAA4, 3 slots)
class Unk_DllField_SangoBeaconSender {
public:
    Unk_DllField_SangoBeaconSender();
    virtual void vf0();
    virtual ~Unk_DllField_SangoBeaconSender();

    static void *operator new(size_t size, Unk_DllField_Heap *heap) throw() {
        return sub_DllField_000001F8(size, heap);
    }

    u8 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};

struct Unk_DllField_000B6638_Proc {
    u8 unk_0[0x1C];
    Unk_main_0033F8C4_Ctx *m_1c;
    Unk_main_0033F8C4_Obj *m_20;
    u8 unk_24[0x4];
    Unk_DllField_B6638_Req *m_28;
    u32 m_2c;
    u8 unk_30[0x9];
    u8 m_39;
    u8 unk_3a[0x2];
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u8 unk_48[0x1C];
    Unk_DllField_SangoBeaconSender *m_64;
};
#endif
