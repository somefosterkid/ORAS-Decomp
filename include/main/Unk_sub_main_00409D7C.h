#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00409D7C_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00409D7C_H
#include "types.h"
#include "Unk_Rec8_004E60E8.h"

struct Unk_main_LoadedFile;
struct Unk_sub_main_00409D7C_Sample;

// The 0x40-byte block of a file; its tag reads "3DS1".
struct Unk_sub_main_00409D7C_Block {
    u32 m_tag;
    u32 m_4[9];
    f32 m_28;
    u32 m_2c[5];
};

extern "C" {
void sub_main_0040F73C(Unk_main_LoadedFile *file, void *heap);
void sub_main_0040F7C4(Unk_main_LoadedFile *file);
void sub_main_0040A720(Unk_sub_main_00409D7C_Sample *sample, const u8 *data, u32 size, void *work, u32 workSize);
void sub_main_0040A868(Unk_sub_main_00409D7C_Sample *sample);
bool sub_main_00409568(Unk_main_LoadedFile *file, s32 quiet, const u16 *path);   // loads the whole file
s32 sub_main_0040A350(Unk_sub_main_00409D7C_Sample *sample, u8 a, s8 b);
u32 sub_main_004E5250(Unk_sub_main_00409D7C_Sample *sample);
u32 sub_main_004E5290(Unk_sub_main_00409D7C_Sample *sample);
s32 sub_main_004B2840(Unk_sub_main_00409D7C_Sample *sample);
s32 sub_main_004B2870(Unk_sub_main_00409D7C_Sample *sample);
s32 sub_main_004E60E8(Unk_sub_main_00409D7C_Sample *sample, s64 *stamp);
const void *sub_main_004B29CC(Unk_sub_main_00409D7C_Sample *sample);
u32 sub_main_004B297C(Unk_sub_main_00409D7C_Sample *sample);                            // size of the above
const Unk_sub_main_00409D7C_Block *sub_main_004E61B0(Unk_sub_main_00409D7C_Sample *sample);                     // 0x40-byte block, "3DS1"
void sub_main_00300CDC(void *dst, const void *src, u32 size);                           // copy
void sub_main_00413ED0(u16 *dst, u32 count, const char *src);
void *sub_main_004107F0();                                                              // heap
s32 sub_main_001F43EC();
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
struct Unk_main_LoadedFile {
    s32 m_0[5];
    const u8 *m_14;
    u32 m_18;
    u8 m_1c[0xc];
    s8 m_28;
    u8 m_29[0xf];

    Unk_main_LoadedFile() {}   // for a derived class that another function fills
    Unk_main_LoadedFile(void *heap) { sub_main_0040F73C(this, heap); }
    ~Unk_main_LoadedFile() { sub_main_0040F7C4(this); }
    // out of line: armlink put their one instruction in place of each bl (bodies in src/main/removed)
    const u8 *GetData() const;   // m_14
    u32 GetSize() const;         // m_18
    s8 GetError() const;         // m_28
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
    Unk_sub_main_00409D7C_Block *m_1c;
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
