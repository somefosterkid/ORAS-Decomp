#ifndef UNK_MAIN_VTABLE_005DDFFC_H
#define UNK_MAIN_VTABLE_005DDFFC_H

#include "types.h"
#include "MathTypes.h"
#include "main/ModelSlotOwners.h"
#include "main/Unk_Obj17C.h"
#include "main/ModelInstanceData.h"
#include "Unk_main_vtable_005DDFEC.h"

struct Unk_main_ModelLoadRequest_00480DC8;
struct Unk_main_vtable_005DDF40;
struct Unk_Env_00488A38;
struct Unk_Gfx_00488A38;
struct Unk_Rec8_00396570;
class Unk_00399A70_Sheet;
struct Unk_main_vtable_005E1318_13C;

struct F32x8 {
    f32 v[8];
};
struct F32x4 {
    f32 v[4];
};
struct F32Blocks {
    F32x8 a;
    F32x4 b;
};

// RTTI: gfl::grp::g3d::Object, the root; only its destructor is known.
class Unk_iface_gfl_grp_g3d_Object {
public:
    Unk_iface_gfl_grp_g3d_Object() : m_4(-1), m_8(-1), m_c(-1), m_10(-1), m_14(true), m_18(-1), m_1c(false) {}
    virtual ~Unk_iface_gfl_grp_g3d_Object() {}
    s32 m_4;   // +0x4 to +0x10: indices, -1 = none
    s32 m_8;
    s32 m_c;
    s32 m_10;
    bool m_14;
    s32 m_18;
    bool m_1c;
};

// RTTI: gfl::grp::g3d::H3dModel : Object (vtable 005DDFFC, 72 slots, 0x160 bytes, constructor 0x0039BAA4).
// Slot signatures are those the callers show; the functions and member names are guesses.
struct Unk_main_vtable_005DDFFC : public Unk_iface_gfl_grp_g3d_Object {
    struct EntryA {
        u32 m_flags;    // bit 1: m_mtx was set
        u8 m_unk4[0xc];
        Mtx34 m_mtx;    // +0x10
        void* Body() { return &m_mtx; }
    };
    struct EntryB {
        Mtx34 m_mtx;
    };

    Unk_main_vtable_005DDFFC();
    virtual ~Unk_main_vtable_005DDFFC();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(const Unk_Env_00488A38 *env, Unk_Gfx_00488A38 *gfx, u32 res, u32 a4, Unk_Rec8_00396570 *rec);
    virtual Unk_main_vtable_005DDFFC* vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual int vf15(F32Blocks* out);  // copies the two float blocks at +0x84 and +0xa4 to out
    virtual void vf16(u32 a1);
    virtual void vf17();
    virtual void vf18(u32 a1);
    virtual void vf19();
    virtual void vf20(u32 a1, u32 a2, Vec4 *a3);  // writes the value vf21 read
    virtual void vf21(u32 a1, u32 a2, Vec4 *a3);
    virtual int GetCount();  // slot 22
    virtual s32 vf23();
    virtual void vf24(u32 a1);
    virtual void vf25(u32 a1, u32 a2);
    virtual void* GetEntryB(int index);  // slot 26
    virtual void vf27(u32 a1);
    virtual void vf28(u32 a1, u32 a2);
    virtual void vf29(u32 a1, u32 a2);
    virtual void* GetEntryA(int index);  // slot 30
    virtual void vf31(u32 a1);
    virtual void vf32(u32 a1);
    virtual void vf33(u32 a1, u32 a2);
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(u32 a1);
    virtual void vf38(u32 a1, u32 a2);
    virtual void vf39(u32 a1);
    virtual void vf40();
    virtual void vf41();
    virtual void vf42(u32 a1);
    virtual void vf43(u32 a1);
    virtual void vf44(u32 a1);
    virtual void vf45(u32 a1, u32 a2);
    virtual void vf46(void *a1, s32 a2, Unk_main_ModelLoadRequest_00480DC8 *a3);
    virtual s32 vf47(s32 a1);
    virtual void vf48(u32 a1, void *a2);
    virtual void vf49(u32 a1, u32 a2);
    virtual void vf50(u32 a1);
    virtual void vf51(u32 a1, f32 a2);
    virtual void vf52(u32 a1);
    virtual void vf53(u32 a1, f32 a2);
    virtual void vf54(u32 a1);
    virtual void vf55();
    virtual void vf56(u32 a1);
    virtual void vf57(u32 a1);
    virtual f32 vf58(u32 a1);
    virtual void vf59(s32 a1, f32 a2, f32 a3);
    virtual void vf60();
    virtual void vf61(u32 a1);
    virtual void vf62(u32 a1);
    virtual void vf63(u32 a1);
    virtual void vf64(u32 a1, u32 a2);
    virtual void vf65(ModelSlotOwners owners, void* resource, s32 index, const void* desc);  // creates the model
    virtual void vf66(void* a1, void* a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void vf67(u32 a1);
    virtual void vf68(u32 a1, u32 a2);
    virtual void vf69();
    virtual void vf70(u32 a1);
    virtual void vf71(u32 a1);

    void sub_0039AED4();
    void sub_0039B9CC();
    s32 GetMaterialNum() const {
        s32 num = 0;
        if (m_28 != 0) {
            num = m_28->m_materialNum;
        }
        return num;
    }
    ModelCommand *GetCommands() const { return m_2c != 0 ? m_2c->m_c : 0; }

    ModelResRef m_20;  // +0x20
    ModelRes* m_28;  // +0x28
    Unk_main_vtable_005DDFEC* m_2c;  // +0x2C
    ModelMaterialState* m_30;  // +0x30
    u32 m_34;  // +0x34
    u8 m_38[0x4];  // +0x38
    u32 m_3c;  // +0x3C
    u32 m_40;  // +0x40
    EntryA* m_entriesA;  // +0x44
    u32 m_48;  // +0x48
    EntryB* m_entriesB;  // +0x4C
    u32 m_50;  // +0x50
    u32 m_54;  // +0x54
    u32 m_58;  // +0x58
    u8* m_5c;  // +0x5C, one bit per mesh id
    u32 m_60;  // +0x60
    u8 m_64;  // +0x64
    ModelColor** m_68;  // +0x68, six per material
    Unk_00399A70_Sheet* m_6c;  // +0x6C, one per material
    ModelDrawEntry* m_70;  // +0x70
    u32 m_74;  // +0x74
    u8* m_78;  // +0x78, the layer of each material
    ModelShaderProgram** m_7c;  // +0x7C, one per material
    ModelTextureSet* m_80;  // +0x80, one per material
    F32x8 m_block84;  // +0x84, with m_blockA4 the model matrix (Unk_Mtx34)
    F32x4 m_blockA4;  // +0xA4
    Unk_Mtx34 m_b4;  // +0xB4
    u32 m_e4;  // +0xE4, flags
    f32 m_e8;
    f32 m_ec;
    f32 m_f0;
    f32 m_f4;
    f32 m_f8;
    f32 m_fc;
    Unk_Mtx34 m_100;  // +0x100, m_84 without its translation
    Vec3 m_130;  // +0x130, the translation of the model matrix
    Unk_main_vtable_005E1318_13C* m_13c;  // +0x13C
    Unk_main_vtable_005DDF40* m_140;  // the manager it is bound to
    u32 m_144;
    u32 m_148;
    u8 m_14c;
    u32 m_150;
    u32 m_154;
    void** m_158;  // +0x158, one per material
    u32 m_15c;
};

#endif
