#ifndef DLLUSSECRETBASE_SECRETBASEEVENT_H
#define DLLUSSECRETBASE_SECRETBASEEVENT_H

#include "types.h"
#include "DllUSSecretBase/SBGroundHit.h"
#include "Vec3.h"
#include "DllField/FieldA6b.h"
#include "DllField/FieldAnimState.h"
#include "DllField/Unk_DllField_Placement_00003028.h"
#include "DllUSSecretBase/SecretBaseGrid.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_this_0000B9BC.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"

class MoveModel;
struct SBModelMgr;
struct SBSoundHandle;
struct SBSceneHeap;

typedef Unk_DllUSSecretBase_vtable_00012344 SBGoodsModelRec;

// an object holding one goods model
struct SBGoodsObj {
    u32 m_0;
    SBGoodsModelRec *m_4;
    u8 unk_8[0x10];
    u8 m_18;
};

// the two buffers and two accessors one goods kind loads into
struct SBGoodsRes {
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_C;
};

// the event's work and data heap accessors (+0x44), handed on by value (00000248)
struct SBAccessorPair {
    void *m_0;
    void *m_4;
};

struct SBGoodsDef {
    u8 unk_0[0x14];
    u8 m_14;  // kind
    u8 unk_15[0x1f];
    SBGoodsObj *m_34;
};

struct SBGoodsTable {
    u32 m_0;
    u32 m_4;  // count
    SBGoodsDef *m_8;
};

struct SBItem {
    u8 m_0;
    u8 unk_1;
    u16 m_2;  // number
    SBGoodsObj *m_4;
};

struct SBFloorData {
    u8 unk_0[0x48];
    u32 m_48;
};

// what a goods model is started with (vtable slot 16)
struct SBSpawn {
    u32 m_0;
    s32 m_4;
    s32 *m_8;
    u16 m_C;
    u8 m_E;
    u8 m_F;
};

// an array and its length; indexing asserts through 000001C0 (0000D120 allocates one of 14 like this)
struct SBItemArray {
    SBItem *m_0;
    u32 m_4;  // count
};

struct SBGoodsSetView {
    u32 m_0;
    SBItemArray m_4;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    struct SBFloor *m_1C;
    s32 *m_20;
    SBFloorData *m_24;
};

// the placement cursor (also what a floor points at)
class SBCursor {
public:
    u32 m_0;
    u32 m_4;
    Vec3 m_8;   // position
    Vec3 m_14;  // size
    Vec3 m_20;
    u16 m_2C;   // cell x
    u16 m_2E;   // cell z
    Unk_SBPiece *m_30;
};

struct SBHeightWork {
    u8 unk_0[0x100];
};

struct SBFloor {
    u8 unk_0[0x24];
    SBHeightWork *m_24;
    u32 m_28;
    SBCursor *m_2C;
};

struct SBSaveBlock {
    u8 m_0;
};

struct SBSaveRoot {
    u8 unk_0[0x20400];
    SBSaveBlock m_20400;
};

// a file read handed to 00000268 (0x0036DC68); the event builds one per archive member
struct SBLoadRequest {
    u8 m_0;
    u32 m_4;    // archive
    u32 m_8;    // member
    u8 m_C;
    s32 m_10;   // what the work heap's slot 13 answers
    void *m_14; // work heap
    void *m_18; // data heap
    u32 m_1C;   // alignment
    void *m_20; // where the data pointer goes
    u32 m_24;
    SBLoadRequest() : m_C(0), m_10(0), m_18(0), m_1C(0), m_14(0), m_20(0), m_24(0) {}
};

struct SBFieldSys {
    SBSaveRoot *m_0;
};

struct SBGameSystem {
    u8 unk_0[0x1c];
    SBFieldSys *m_1C;
    u8 unk_20[0x10];
    u32 *m_30;
    u8 unk_34[0x20];
    u32 *m_54;
};

// the grid and its owner, handed by value to what builds a position (00000348, 00000370, 000002E8)
struct SBPositionContext {
    void *m_0;
    FieldSrc7C *m_4;
};

struct SBField {
    u8 unk_0[0x10C];
    FieldSrc7C *m_10C;
    u8 unk_110[0xe8];
    SBCameraTarget *m_1F8;
};

struct SBFieldCamera {
    u8 unk_0[0xBC8];
    u16 m_BC8;
    u8 unk_BCA[0x62];
    struct SBCameraState {
        u8 unk_0[0x40];
        void *m_40;
    } m_C2C;
};

class SBActorHead {
public:
    virtual ~SBActorHead();
    u8 unk_4[0x8];
    MoveModel *m_C;
    u8 unk_10[0x688];
};

class SBPosProvider {
public:
    virtual void vf0(Vec3 *out);
    virtual void vf1(Vec3 *out);
};

class SBEventActor : public SBActorHead, public SBPosProvider {
};

struct SBSizeInfo {
    u16 m_0;
    u8 unk_2[6];
    u16 m_8;
    u8 unk_A[2];
};

// 16 bytes: 0x003CC79C clears two doublewords
struct SBOwnerInfo {
    u64 m_0;
    u64 m_8;
};

struct SBBaseData {
    u8 unk_0[0x329];
    u8 m_329[5];
    u8 unk_32E[0xb2];
};

#endif
