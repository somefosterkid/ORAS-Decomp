// object of main 0x004CB9A0/E4: virtual slot 21 returns a record holding 3x4 matrices (names unknown)
#ifndef INCLUDE_MAIN_UNK_MTXSOURCE_004CB9A0_H
#define INCLUDE_MAIN_UNK_MTXSOURCE_004CB9A0_H
#include "types.h"
struct Unk_Mtx34_004CB9A0 {
    f32 m[12];
};
struct Unk_MtxRecord_004CB9A0 {
    u8 pad_0[0x8c];
    Unk_Mtx34_004CB9A0 m_8c;
    u8 pad_bc[0x8c];
    Unk_Mtx34_004CB9A0 m_148;
};
class Unk_MtxSource_004CB9A0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual Unk_MtxRecord_004CB9A0 *GetRecord();
};
#endif
