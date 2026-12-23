// g6t1556: typed from 0000B9BC (was thisflow generated; edited by hand since)
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_THIS_0000B9BC_H
#define INCLUDE_UNK_DLLUSSECRETBASE_THIS_0000B9BC_H

#include "types.h"
#include "Vec3.h"

struct SBGoodsTable;
struct SBGoodsSetView;
class SBCursor;
struct SBFloor;
struct SBGameSystem;
struct SBField;
struct SBSceneHeap;

// the camera override record the field points at (+0x1F8)
struct SBCameraTarget {
    u32 m_0;
    Vec3 m_4;   // position
    Vec3 m_10;  // target
};

// module DllUSSecretBase; 4 functions pass this pointer to each other unchanged (4 unmatched), no vtable/ctor seed:
//   0000B9BC 0000CABC 0000CBF4 0000CEF8
class Unk_DllUSSecretBase_this_0000B9BC {
public:
    u8 unk_0[0x10];
    u8 m_10;  // state
    u8 unk_11[0x3];
    u8 *m_14;  // 26 goods numbers, 0xFF = empty
    u8 unk_18[0x4];
    SBGoodsTable *m_1C;
    u8 unk_20[0xc];
    SBGoodsSetView *m_2C;
    u8 unk_30[0x4];
    SBCursor *m_34;
    SBFloor *m_38;
    u8 unk_3C[0x1c];
    u8 m_58[0x4];  // position queue
    SBCameraTarget m_5C;
    u8 m_78[0x144];
    SBSceneHeap *m_1BC;
    SBGameSystem *m_1C0;
    SBField *m_1C4;
};

// 32-bit layout: at least 0x1c8 bytes (highest member seen); allocation size unknown
#endif
