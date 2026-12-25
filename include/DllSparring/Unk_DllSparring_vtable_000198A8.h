#ifndef DLLSPARRING_UNK_DLLSPARRING_VTABLE_000198A8_H
#define DLLSPARRING_UNK_DLLSPARRING_VTABLE_000198A8_H

#include "types.h"
#include "Vec3.h"
struct SparringQuat;

// The class and its fields are guesses: only the offsets are the game's.
class Unk_DllSparring_Owned {
public:
    virtual ~Unk_DllSparring_Owned();  // slots 0,1
    virtual void vf2(const Vec3 *a, const Vec3 *b, const Vec3 *c);
    virtual void vf3(const Vec3 *a, const Vec3 *b, const Vec3 *c);
    virtual void vf4(u32 a1, u32 a2);  // +0x10, DllSparring:000170AC
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(const SparringQuat *q, u32 a2);  // +0x30, DllSparring:00016ECC
    virtual void vf13(const SparringQuat *q, f32 t);  // +0x34, DllSparring:00016DBC
};

// owns one polymorphic object at +0xC and deletes it
class Unk_DllSparring_vtable_000198A8 {
public:
    Unk_DllSparring_vtable_000198A8();  // DllSparring:00009E68
    virtual ~Unk_DllSparring_vtable_000198A8();
    virtual void vf2(u32 a1);  // slot 2, DllSparring:00016F50 (typeinfer: g6t788)
    virtual void vf3();  // slot 3, DllSparring:00017104 (typeinfer: g6t788)
    virtual void vf4(u32 a1);  // slot 4, DllSparring:00016DB4 (typeinfer: g6t788)
    virtual void vf5(u32 a1);  // slot 5, DllSparring:000170E0 (typeinfer: g6t788)
    virtual void vf6();  // slot 6, DllSparring:000170A4 (typeinfer: g6t788)
    virtual void vf7();  // slot 7, DllSparring:00017078 (typeinfer: g6t788)
    virtual void vf8();  // slot 8, DllSparring:00016FE0 (typeinfer: g6t788)
    virtual void vf9(u32 a1, u32 a2, u32 a3, s32 a4);  // slot 9, DllSparring:000170AC (typeinfer: g6t788)
    virtual s32 vf10();  // slot 10, DllSparring:00016D88 (typeinfer: g6t788)
    virtual void vf11();  // slot 11, DllSparring:00016E84 (typeinfer: g6t788)
    virtual void vf12(u32 a1);  // slot 12, DllSparring:00016D58 (typeinfer: g6t788)
    virtual void vf13(u32 a1);  // slot 13, DllSparring:00017274 (typeinfer: g6t788)
    virtual void vf14(u32 a1);  // slot 14, DllSparring:000172B4 (typeinfer: g6t788)
    virtual void vf15(u32 a1);  // slot 15, DllSparring:00017290 (typeinfer: g6t788)
    virtual void vf16(u32 a1);  // slot 16, DllSparring:000172F8 (typeinfer: g6t788)
    virtual void vf17(u32 a1);  // slot 17, DllSparring:00016FCC (typeinfer: g6t788)
    virtual void vf18(u32 a1);  // slot 18, DllSparring:0001732C (typeinfer: g6t788)
    virtual void vf19(u32 a1);  // slot 19, DllSparring:0001710C (typeinfer: g6t788)
    virtual void vf20(u32 a1);  // slot 20, DllSparring:00017354 (typeinfer: g6t788)
    virtual void vf21(u32 a1);  // slot 21, DllSparring:00016E5C (typeinfer: g6t788)
    virtual void vf22(u32 a1);  // slot 22, DllSparring:000172A4 (typeinfer: g6t788)
    virtual void vf23(u32 a1);  // slot 23, DllSparring:000170E8 (typeinfer: g6t788)
    virtual void vf24(u32 a1);  // slot 24, DllSparring:00017340 (typeinfer: g6t788)
    virtual void vf25(u32 a1);  // slot 25, DllSparring:00017368 (typeinfer: g6t788)
    virtual void vf26(u32 a1);  // slot 26, DllSparring:00016D50 (typeinfer: g6t788)
    virtual void vf27();  // slot 27, DllSparring:0001726C (typeinfer: g6t788)
    virtual void vf28(f32 f0);  // slot 28, DllSparring:00016F40 (typeinfer: g6t788)
    virtual void vf29();  // slot 29, DllSparring:000172F0 (typeinfer: g6t788)
    virtual void vf30(u32 a1);  // slot 30, DllSparring:00016F30 (typeinfer: g6t788)
    virtual void vf31();  // slot 31, DllSparring:000172E8 (typeinfer: g6t788)
    virtual void vf32(u32 a1);  // slot 32, DllSparring:00016EC4 (typeinfer: g6t788)
    virtual void vf33();  // slot 33, DllSparring:000172AC (typeinfer: g6t788)
    virtual void vf34(u32 a1);  // slot 34, DllSparring:00016E54 (typeinfer: g6t788)
    virtual void vf35();  // slot 35, DllSparring:00017288 (typeinfer: g6t788)
    virtual void vf36();  // slot 36, DllSparring:00016D6C (typeinfer: g6t788)
    virtual void vf37();  // slot 37, DllSparring:00016EA8 (typeinfer: g6t788)
    virtual void vf38(u32 a1);  // slot 38, DllSparring:00016CE4 (typeinfer: g6t788)
    virtual void vf39();  // slot 39, DllSparring:00017220 (typeinfer: g6t788)
    virtual void vf40(u32 a1, u32 a2);  // slot 40, DllSparring:00016ECC (typeinfer: g6t788)
    virtual void vf41(const SparringQuat *q, f32 t);  // slot 41, DllSparring:00016DBC (typeinfer: g6t788)
    virtual void vf42();  // slot 42, DllSparring:00016E28 (typeinfer: g6t788)
    virtual void vf43();  // slot 43, DllSparring:00016F38 (typeinfer: g6t788)
    virtual void vf44(u32 a1);  // slot 44, DllSparring:00016F48 (typeinfer: g6t788)
    virtual void vf45(u32 a1, u32 a2);  // slot 45, DllSparring:00016F58 (typeinfer: g6t788)
    virtual void vf46();  // slot 46, DllSparring:00016FA8 (typeinfer: g6t788)
    virtual void vf47(u32 a1);  // slot 47, DllSparring:00016F98 (typeinfer: g6t788)
    virtual void vf48(u32 a1);  // slot 48, DllSparring:000170FC (typeinfer: g6t788)
    virtual void vf49();  // slot 49, DllSparring:00016D34 (typeinfer: g6t788)

    s32 m_4;  // state: index into the per-state member function tables
    u32 m_8;
    Unk_DllSparring_Owned* m_owned0C;
    Vec3 m_10;  // +0x10, DllSparring:000172B4
    Vec3 m_1c;  // +0x1c, offset added to m_10 and m_98
    Vec3 m_28;  // +0x28, 16FE0 passes it to Owned::vf2
    Vec3 m_34;  // +0x34, 16FE0 passes it to Owned::vf2 and vf3
    u8 unk_40[0xc];
    s8 m_4c;  // +0x4c, 16FE0 tests it
    u8 unk_4d[0x3];
    f32 m_50;  // +0x50, DllSparring:000142E8
    u8 unk_54[0xc];
    Vec3 m_60;  // +0x60, 16FE0 passes it to Owned::vf3
    u8 unk_6c[0x24];
    u32 m_90;  // +0x90, DllSparring:000170AC
    u8 m_94;   // +0x94
    u8 unk_95[0x3];
    Vec3 m_98;  // +0x98, DllSparring:000172F8; the object is 0xA4 bytes
};

// Inline for the derived destructors (the game's copy folds it in); the sources that
// emit the out-of-line D0/D1 define UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE and write it themselves.
#ifndef UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE
inline Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8() {
    if (m_owned0C) {
        delete m_owned0C;
    }
}
#endif

#endif
