#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEASKSEND_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEASKSEND_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageAskSend.cpp: the declarations of that file; names are guesses
#include "types.h"

// A page that asks for another page and sends its state at once.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

class Unk_DllField_Vt8b_FieldPageAskSend;
struct Unk_DllField_Text16_FieldPageAskSend;
struct Unk_DllField_Param38_FieldPageAskSend;
struct Unk_DllField_RowC_FieldPageAskSend;

extern "C" {
void* f_DllField_000005C8(void* a0);
void f_DllField_00000808(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
Unk_DllField_Vt8b_FieldPageAskSend* f_DllField_00003C78(void* a0, Unk_DllField_Param38_FieldPageAskSend* a1);
void f_DllField_000051C8(void* a0, const Unk_DllField_Text16_FieldPageAskSend& a1, u32 a2, u32 a3);
}

extern const Unk_DllField_RowC_FieldPageAskSend* data_DllField_00142168[];
extern const u32 data_DllField_000F3FC4[];
extern const Unk_DllField_RowC_FieldPageAskSend* data_DllField_00142154[];
extern const u32 data_DllField_000F3FB0[];
extern const u32* data_DllField_001423B0[8];
extern const u8 data_DllField_000F346C[][3];
extern const u32 data_DllField_000FCD84[];
extern const Unk_DllField_Text16_FieldPageAskSend data_DllField_000FCD9C;
extern const u32 data_DllField_000FD3B8[][10];
extern const u32 data_DllField_000FD430[][10];
extern const u32 data_DllField_000FD598[][10];
extern const u32 data_DllField_000FD750[3];
extern u8 data_DllField_0014244C[3];
extern const Unk_DllField_Text16_FieldPageAskSend data_DllField_000FD0E8[][10];
extern const u32 data_DllField_000FAB48[4];

extern "C" void* memset(void*, int, unsigned int);

class Unk_DllField_Vt8b_FieldPageAskSend {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_DllField_Text16_FieldPageAskSend {
    u32 unk_0[4];
};

class Unk_DllField_Named10_FieldPageAskSend {
public:
    virtual Unk_DllField_Text16_FieldPageAskSend vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_DllField_Param38_FieldPageAskSend {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    void* unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 pad_2F[9];
};

struct Unk_DllField_PageA_FieldPageAskSend {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    Unk_DllField_Vt8b_FieldPageAskSend* unk_20;
    void* unk_24;
    Unk_DllField_Param38_FieldPageAskSend* unk_28;
    u32 unk_2C;
    u8 pad_30[0xC];
    Unk_DllField_Named10_FieldPageAskSend* unk_3C;
    Unk_DllField_Named10_FieldPageAskSend* unk_40;
    Unk_DllField_Named10_FieldPageAskSend* unk_44;
    Unk_DllField_Named10_FieldPageAskSend* unk_48;
    u8 pad_4C[4];
    u8 unk_50;
    u8 pad_51[7];
    u32 unk_58;
    u8 pad_5C[4];
    void* unk_60;
    void* unk_64;
    void* unk_68;
    void* unk_6C;
};

static void SendA(Unk_DllField_PageA_FieldPageAskSend* page, u32 on) {
    if (page->unk_6C != 0) {
        void* store = f_DllField_000005C8(page->unk_68);
        f_DllField_000051C8(store, page->unk_40->vf0(), page->unk_40->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
    }
}

struct Unk_DllField_RowC_FieldPageAskSend {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

#endif
