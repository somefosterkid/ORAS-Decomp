#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00022C08_CLASSES_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00022C08_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSangoZukan_00022C08.cpp; names are guesses
#include "types.h"

// The page of the Pokedex about one pokemon. The class names are the game's; fields and other names are guesses.
void* f_DllSangoZukan_00000210(u32 size, void* heap);
namespace zk_util {
class Unk_DllSangoZukan_WaitFlowBase_f_DllSangoZukan_00022C08 {
public:
    Unk_DllSangoZukan_WaitFlowBase_f_DllSangoZukan_00022C08() : m_step(0) {}
    virtual ~Unk_DllSangoZukan_WaitFlowBase_f_DllSangoZukan_00022C08() {}
    u8 m_step;
};

class GrpSetFuncTrifleBase {
public:
    GrpSetFuncTrifleBase() {}
    virtual ~GrpSetFuncTrifleBase();
    void* unk_4;
};

}
typedef unsigned long long u64;
struct Unk_Seen {
    u16 kind;
    u16 form : 6;
    u16 sex : 2;
    u16 rare : 1;
    u16 other : 1;
};

struct Unk_Parts {
    u8 pad_0[0x1c];
    void* choice;
    u8 pad_20[0x48];
    Unk_Seen seen[0x2da];
    s16 now;
    u8 pad_bd2[0x26];
    u32 unk_bf8;
};

namespace app {
namespace sango_zukan {
class ZukanInfoGrpSetFuncTrifle : public zk_util::GrpSetFuncTrifleBase {
public:
    ZukanInfoGrpSetFuncTrifle() { unk_4 = 0; unk_14 = 0; }
    virtual ~ZukanInfoGrpSetFuncTrifle();
    void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllSangoZukan_00000210(size, heap); }
    u8 pad_8[0xc];
    u32 unk_14;
    u8 pad_18[0xf0];
};

class ZukanInfo : public zk_util::Unk_DllSangoZukan_WaitFlowBase_f_DllSangoZukan_00022C08 {
public:
    struct Param {
        void* heap;
        u32 unk_4;
        u32 unk_8;
        u32 unk_c;
        Unk_Parts* parts;
        u32 unk_14;
        u32 unk_18;
        u32 unk_1c;
        u32 unk_20;
    };
    ZukanInfo(const Param& param);
    virtual ~ZukanInfo();
    void On(bool on) { unk_680 = on; }
    void ResetA(); void ResetB();
 
    void* m_heap;
    u32 unk_c, unk_10, unk_14;
    Unk_Parts* m_parts;
    u32 unk_1c, unk_20, unk_24, unk_28;
    u32 unk_2c, unk_30, unk_34, unk_38, unk_3c, unk_40, unk_44, unk_48;
    u8 pad_4c[0xe8];
    u8 unk_134, unk_135, unk_136;
    u8 pad_137;
    u16 unk_138;
    u8 pad_13a[2];
    u16 unk_13c, unk_13e;
    u16 unk_140;
    u8 unk_142, unk_143;
    bool unk_144;
    u8 unk_145;
    u8 pad_146[2];
    u32 unk_148;
    u8 pad_14c[0x4a0];
    u16 unk_5ec, unk_5ee;
    u8 unk_5f0;
    u8 pad_5f1[0x1d];
    u8 unk_60e;
    u32 unk_610;
    u8 pad_614[0xc];
    u8 unk_620;
    u32 unk_624, unk_628;
    ZukanInfoGrpSetFuncTrifle* unk_62c;
    u32 unk_630, unk_634, unk_638, unk_63c, unk_640, unk_644, unk_648, unk_64c;
    u32 unk_650, unk_654, unk_658;
    u32 unk_65c, unk_660, unk_664, unk_668;
    u8 unk_66c, unk_66d, unk_66e;
    u16 unk_670;
    u32 unk_674, unk_678, unk_67c;
    u8 unk_680;
    struct Group {  u32 unk_684; u32 v[3]; } group;
    u32 unk_694, unk_698, unk_69c;
    u8 unk_6a0;
    u32 unk_6a4;
    u8 unk_6a8, unk_6a9, unk_6aa;
    u32 unk_6ac;
};

}
}

#endif
