#ifndef G6_UNK_DLLFIELD_AREAPOSSENDER_H
#define G6_UNK_DLLFIELD_AREAPOSSENDER_H
#include "types.h"
// g6t900: DllField 0x000D9CF8 copies the 0x2c-byte record at +0xc, asks import 0xF50 (game 0xF48) for an index and
// two offsets for record+4, adds the offsets to the two floats at +0xc/+0x10 when the index is < 8, scales them,
// finishes record+4 with import 0xF58 and hands the record to slot 4 of the receiver.
struct Unk_DllField_AreaPosRecord {
    u32 m_00;
    u32 m_04;       // the query block starts here (record + 4)
    u32 m_08;       // the index the query returns
    f32 m_0c;
    f32 m_10;
    u32 m_14[6];
};
class Unk_DllField_AreaPosReceiver {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Receive(Unk_DllField_AreaPosRecord *rec);   // slot 4
};
struct Unk_DllField_AreaPosSender {
    u32 m_00;
    u32 m_04;       // the handle the query runs on
    u32 m_08;
    Unk_DllField_AreaPosRecord m_rec;   // +0xc
};
#endif
