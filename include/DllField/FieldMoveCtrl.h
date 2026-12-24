// The field player's per-frame movement controller and the objects it reads (DllField:0x0001AA9C). Names are guesses.
#ifndef INCLUDE_DLLFIELD_FIELDMOVECTRL_H
#define INCLUDE_DLLFIELD_FIELDMOVECTRL_H

#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_MoveInputRec.h"
#include "proto/sub_004C8604.h"

struct FieldMoveActor;
struct FieldMoveGrid;
struct FieldMoveNet;

struct FieldMoveNetRoot {
    s32 m_0;  // +0x0, landlint_m2c owner fold
    u8 pad_4[0x24];
    FieldMoveNet *m_28;
};

struct FieldMoveNetOwner {
    u8 pad_0[0x1C];
    FieldMoveNetRoot *m_1C;
};

struct FieldMoveWorkFlags {
    u8 pad_0[0xE54];
    s8 m_E54;
    u8 pad_E55[0x173];
    u8 m_FC8;
    u8 pad_FC9[0x17B];
    u8 m_1144;
};

struct FieldMoveMapData {
    u8 pad_0[0x7C];
    FieldMoveGrid *m_7C;
};

struct FieldMoveWorld {
    u8 pad_0[0x60];
    FieldMoveNetOwner *m_60;
    u8 pad_64[0x9C];
    FieldMoveWorkFlags *m_100;
    u8 pad_104[8];
    FieldMoveMapData *m_10C;
};

// the attribute block of the actor (sub_004DC8B8)
struct FieldMoveAttr {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u8 pad_8[0x18];
    Vec3 m_20;
};

// set up by sub_DllField_0008F730; two of them sit at 0x740 and 0x77C
struct FieldMoveSlot {
    u8 pad_0[8];
    f32 m_8;              // +0x08: stick scale
    f32 m_C;              // +0x0c: stick scale
    u8 pad_10[4];
    u32 m_14;
    u32 m_18;             // +0x18: nonzero = a forced stick
    f32 m_1C;             // +0x1c
    f32 m_20;             // +0x20
    u8 pad_24[0x18];
};

// what sub_DllField_00090314 builds for sub_DllField_0008DC8C
struct FieldMoveQuery {
    void *m_0;
    void *m_4;
    u8 m_8[0x8];
    f32 m_10;
    u8 m_14[0x20];
    u8 m_34;
    u8 m_35[3];
};

struct FieldMovePair {
    f32 x;
    f32 y;
};

struct FieldMoveSub58 {
    u8 pad_0[0x46];
};

struct FieldMoveCtrl {
    u8 pad_0[0xC];
    FieldMoveActor *m_C;
    u8 pad_10[4];
    u8 m_14;
    u8 pad_15[0xB];
    u32 m_20;
    u8 m_24;
    u8 pad_25[0xF];
    FieldMoveWorld *m_34;
    u32 m_38;
    u32 m_3C;
    u8 pad_40[0xC];
    u32 m_4C;
    u16 m_50;
    u8 pad_52[2];
    s32 m_54;
    FieldMoveSub58 m_58;
    u8 m_9E;
    u8 pad_9F[0x55];
    u8 m_F4;
    u8 m_F5;
    u8 pad_F6[0x38E];
    u16 m_484;
    u8 pad_486[6];
    u16 m_48C;
    u8 pad_48E[0x1D2];
    u32 m_660;
    u8 pad_664[0x2C];
    u32 m_690;
    u8 pad_694[8];
    void *m_69C;          // +0x69c: pad read by sub_DllField_00000B98 / BA0
    void *m_6A0;          // +0x6a0
    void *m_6A4;
    u8 pad_6A8[4];
    u32 m_6AC;
    u8 pad_6B0[8];
    f32 m_6B8;
    u8 m_6BC;
    u8 m_6BD;
    u8 pad_6BE;
    u8 m_6BF;
    u8 pad_6C0[0x80];
    FieldMoveSlot m_740;
    FieldMoveSlot m_77C;
    u8 pad_7B8[9];
    u8 m_7C1;
    u8 m_7C2;
    u8 m_7C3;
    Unk_DllField_0009224C m_7C4;
    u8 pad_7D0[4];
    u32 m_7D4;
    u8 m_7D8;
    u8 m_7D9;
    u8 pad_7DA[2];
    u32 m_7DC;
    u8 m_7E0;
    u8 pad_7E1[8];
    u8 m_7E9;
    u8 m_7EA;
};

typedef u32 (*FieldMoveHandler)(FieldMoveCtrl *, Unk_DllField_MoveInputRec *, u32);

extern "C" void sub_DllField_0008F730(FieldMoveSlot *slot);
extern "C" void sub_DllField_00090474(Unk_DllField_MoveInputRec *rec);
extern "C" FieldMoveSlot *sub_DllField_0008FD50(FieldMoveCtrl *, Unk_DllField_0009224C *, f32 *, Unk_DllField_MoveInputRec *, u8 *, FieldMovePair *, int);
extern "C" FieldMoveSlot *sub_DllField_0008FA8C(FieldMoveCtrl *, Unk_DllField_0009224C *, f32 *, Unk_DllField_MoveInputRec *, u8 *);
extern "C" u32 sub_004D86C8(FieldMoveNet *);
extern "C" u32 sub_004DC98C(FieldMoveActor *, u32);
extern "C" FieldMoveAttr *sub_004DC8B8(FieldMoveActor *);
extern "C" u32 sub_DllField_0008E220(FieldMoveCtrl *, Unk_DllField_MoveInputRec *);
extern "C" u32 sub_004D7A00(FieldMoveGrid *, u32 *, void **, s32 *, s32 *);
extern "C" u32 sub_003F0440(Unk_DllField_0009224C *, int, const Vec3 *);
extern "C" u32 sub_004D6114(FieldMoveGrid *, Unk_DllField_0009224C *, void *);
extern "C" void sub_DllField_0009224C(Unk_DllField_0009224C *out, const Unk_DllField_0009224C *in);
extern "C" u8 sub_003D41BC(const Unk_DllField_0009224C *);
extern "C" void sub_DllField_000A6EFC(FieldMoveCtrl *, void *);
extern "C" u32 sub_DllField_000E63DC(FieldMoveCtrl *, u32, u32);
extern "C" void sub_DllField_00090314(FieldMoveQuery *, FieldMoveGrid *, FieldMoveMapData *);
extern "C" void sub_004DC8A4(FieldMoveActor *, FieldMoveQuery *);
extern "C" u8 sub_DllField_0008DC8C(FieldMoveQuery *, FieldMoveActor *, FieldMoveWorld *);
extern "C" u8 sub_DllField_000293EC(FieldMoveSub58 *);
extern "C" void sub_DllField_00018B10(FieldMoveCtrl *, FieldMoveSlot *);
extern "C" void sub_DllField_0008E26C(FieldMoveCtrl *);
extern "C" u32 sub_004DC018(FieldMoveActor *);
extern "C" u32 sub_00403254(u32);
extern "C" bool sub_004032DC(u32);
extern "C" void sub_003F4B08(FieldMoveActor *, u32, u32);
extern "C" void sub_DllField_000A7788(FieldMoveCtrl *, u32, Unk_DllField_MoveInputRec *, Unk_DllField_MoveInputRec *);
extern "C" void sub_DllField_00017D04(FieldMoveCtrl *, u32, u32, u32, u32);
extern "C" u32 sub_DllField_000A2130(FieldMoveCtrl *, Unk_DllField_MoveInputRec *, Unk_DllField_MoveInputRec *);
extern "C" void sub_DllField_0009058C(FieldMoveCtrl *);
extern "C" u32 sub_004E41D8(FieldMoveActor *);
extern "C" u32 sub_004DC968(FieldMoveActor *);
extern "C" u32 sub_0048AF80(u32);
extern "C" void sub_DllField_00017ED8(FieldMoveCtrl *);

extern const FieldMovePair data_00617500;
extern "C" const Unk_DllField_0009224C data_00672DC4;
extern const FieldMoveHandler data_DllField_000F3418[];
extern const FieldMoveHandler data_DllField_000F3424[];

#endif
