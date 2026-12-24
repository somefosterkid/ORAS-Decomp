#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00409D7C_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00409D7C_H
#include "types.h"
#include "Unk_Rec8_004E60E8.h"

struct Unk_sub_main_00409D7C_File;
struct Unk_sub_main_00409D7C_Sample;

extern "C" {
void sub_main_0040F73C(Unk_sub_main_00409D7C_File *file, void *heap);
void sub_main_0040F7C4(Unk_sub_main_00409D7C_File *file);
void sub_main_0040A720(Unk_sub_main_00409D7C_Sample *sample, const u8 *data, u32 size, void *work, u32 workSize);
void sub_main_0040A868(Unk_sub_main_00409D7C_Sample *sample);
}

// object behind data_0062F854; only the fifth virtual is used here
class Unk_data_0062F854 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4();
};

// file object on the stack (constructor 0x0040F73C, destructor 0x0040F7C4)
struct Unk_sub_main_00409D7C_File {
    s32 m_0[5];
    const u8 *m_14;
    u32 m_18;
    u8 m_1c[0xc];
    s8 m_28;
    u8 m_29[0xf];

    Unk_sub_main_00409D7C_File(void *heap) { sub_main_0040F73C(this, heap); }
    ~Unk_sub_main_00409D7C_File() { sub_main_0040F7C4(this); }
    const u8 *GetData() const { return m_14; }
    u32 GetSize() const { return m_18; }
    s32 GetError() const { return m_28; }
};

// sample object on the stack (constructor 0x0040A720, destructor 0x0040A868)
struct Unk_sub_main_00409D7C_Sample {
    u8 m_0[0x44];
    s32 m_44;
    u8 m_48[0x14];
    s32 m_5c;
    u8 m_60[8];

    Unk_sub_main_00409D7C_Sample(const u8 *data, u32 size, void *work, u32 workSize) {
        sub_main_0040A720(this, data, size, work, workSize);
    }
    ~Unk_sub_main_00409D7C_Sample() { sub_main_0040A868(this); }
};

union Unk_sub_main_00409D7C_Stamp {
    s64 m_value;
    Unk_Rec8_004E60E8 m_words;
};

struct Unk_sub_main_00409D7C_Arg0 {
    u8 m_0[4];
    void *m_4;
    u32 m_8;
    Unk_Rec8_004E60E8 m_c;
    u8 m_14;
    u8 m_15[3];
    u32 m_18;
    void *m_1c;
    const char *m_20;
    s32 m_24;
    u8 m_28;
    s8 m_29;
    u8 m_2a[2];
    void *m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
};
#endif
