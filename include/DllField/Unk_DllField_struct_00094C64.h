// The two-part field model object of DllField 0x000947F0 (loads and builds it) and 0x00094C64 (starts its
// animations). Member names are offsets; the part classes are the ones the secret base goods use.
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00094C64_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00094C64_H

#include "types.h"
#include "Vec3.h"
#include "Unk_Rec28_0036DC68.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"

struct Unk_DllField_struct_00094C64_80;
struct Unk_E2B1C_World;

extern const f32 data_0057C578;
extern const f32 data_0057C57C;

struct Unk_DllField_00094C64_Limits {
    f32 low;
    f32 high;
};
// two limits, each clamped after it is stored (DllField 0x00094760)
struct Unk_DllField_00094C64_Range {
    u32 m_0;
    u32 m_4;
    Unk_DllField_00094C64_Limits m_8;
    void SetLow(f32 v) {
        m_8.low = v;
        m_8.low = m_8.low > data_0057C578 ? m_8.low : data_0057C578;
    }
    void SetHigh(f32 v) {
        m_8.high = v;
        m_8.high = m_8.high > data_0057C57C ? data_0057C57C : m_8.high;
    }
};
struct Unk_DllField_00094C64_Fade {
    u8 unk_0[0x10];
    u8 m_10;
    u8 unk_11[0xf];
    f32 m_20;
    u8 unk_24[4];
    Unk_DllField_00094C64_Range m_28;
};

// what the first member leads to: the field system's world
struct Unk_DllField_00094C64_Stage {
    u8 unk_0[0x34];
    Unk_E2B1C_World *m_34;
    u8 unk_38[0x13a0 - 0x38];
    Unk_DllField_00094C64_Fade m_13a0;
};
struct Unk_DllField_00094C64_Map {
    u8 unk_0[0x100];
    Unk_DllField_00094C64_Stage *m_100;
};
struct Unk_DllField_00094C64_Sys {
    u8 unk_0[0x48];
    Unk_DllField_00094C64_Map *m_48;
};

struct FieldDisposeOwner;
struct Unk_DllField_00094C64_Owner {
    u8 unk_0[0xc];
    Unk_DllField_00094C64_Sys *m_c;
    u8 unk_10[0xc];
    FieldDisposeOwner *m_1c;
};
// the event argument of 0x00094760: the two limits it asks for
struct Unk_DllField_00094C64_RangeArg {
    u32 m_0;
    Unk_DllField_00094C64_Limits m_4;
};

// ids in the archive: the shared one and four per part
struct Unk_DllField_00094C64_Ids {
    s32 m_0;
    s32 m_4;
    u32 m_8;
    u32 m_c[2][4];
};

// the request record with every member cleared before the used ones are set
struct Unk_DllField_00094C64_Request : public Unk_Rec28_0036DC68 {
    Unk_DllField_00094C64_Request() {
        m_0 = 0x10;
        m_4 = 0;
        m_8 = 0;
        m_c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c.m_0 = 0;
        m_1c.m_4 = 0;
        m_1c.m_8 = 0;
    }
};

struct Unk_DllField_struct_00094C64 {
    // made by the script command 0x0005A8D4, the only place
    Unk_DllField_struct_00094C64(Unk_DllField_00094C64_Sys *sys, const Vec3 &pos, u32 index);
    Unk_DllField_00094C64_Sys *m_0;
    Vec3 m_4;
    u8 m_10;  // running part
    u8 unk_11[3];
    s32 m_14;  // loading step
    u32 m_18;
    Unk_DllField_00094C64_Ids *m_1c;
    void *m_20;  // archive reader
    Unk_SBOwner0 *m_24;
    Unk_SBOwner0 *m_28;
    u32 m_2c;  // the archive's address, filled by the reader
    u32 m_30;
    void *m_34[9];  // file data: shared, then four per part
    Unk_sub_00374E7C *m_58;
    Unk_sub_00374E7C *m_5c[9];
    Unk_DllField_struct_00094C64_80 *m_80;
    Unk_SBPartAnim *m_84[2];
    Unk_SBPartAnim *m_8c[2];
    Unk_SBPartAnim *m_94[2];
    Unk_SBPartAnim *m_9c[2];
};

#endif
