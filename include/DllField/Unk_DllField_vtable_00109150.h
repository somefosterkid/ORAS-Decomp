#ifndef UNK_DLLFIELD_VTABLE_00109150_H
#define UNK_DLLFIELD_VTABLE_00109150_H

#include "types.h"
#include "Unk_main_vtable_005DD974.h"

// element types of the two arrays; destructors DllField:0x0004220C and DllField:0x00042BB8
struct Unk_DllField_Elem4220C {
    ~Unk_DllField_Elem4220C();
    int m_0;
    u8 m_4;
    u8 unk_5[0x3];
    Unk_main_vtable_005DDA20 m_8;   // released by DllField:0x00001768
    Unk_main_vtable_005DDA20 m_54;
};
struct Unk_DllField_Elem42BB8 {
    ~Unk_DllField_Elem42BB8();
    u8 m_0[0xA0];
    u8 m_a0;        // DllField:0x00042A94: the slot's state
    u8 unk_a1[0x7];
    u8 m_a8;
    u8 unk_a9[0x3];
    u16 *m_ac;      // the request given to 0x00042A94
    u8 unk_b0[0x8];
};
struct Unk_DllField_Name2D54 {
    u8 m_0[0xC];
};
struct Unk_DllField_Entry2D50 {
    u8 m_0;
    u8 m_1;
    u8 unk_2[0x2];
    Unk_DllField_Name2D54 m_4;
};
// the objects the two pointer arrays own; only the byte the class tests is known
struct Unk_DllField_Elem2E90 {
    virtual ~Unk_DllField_Elem2E90();
    u8 unk_4[0x24D];
    u8 m_251;
};
struct Unk_DllField_Elem2E98 {
    virtual ~Unk_DllField_Elem2E98();
    u8 unk_4[0x520];
    u8 m_524;
};
struct Unk_DllField_State2EA0 {
    u8 unk_0[0x4];
    u8 m_4;
};
struct Unk_DllField_Res1330;
struct Unk_DllField_Obj2078;

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllField_vtable_00109150 {
    virtual ~Unk_DllField_vtable_00109150();   // slots 0 and 1
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4();

    union {
        Unk_DllField_Obj2078 *m_4;  // DllField:0x000434B8
        s8 m_4b[4];                 // DllField:0x00043358 resets these byte by byte
    };
    s16 m_8;
    s16 m_a;
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x8];
    char m_24;  // +0x24, landlint_m2c owner fold
    u8 unk_25[0xB];
    Unk_DllField_Res1330 *m_30[2];  // +0x30
    u8 unk_38[0x8];
    Unk_DllField_Elem4220C m_40[0x21];    // +0x40
    Unk_DllField_Elem42BB8 m_14e0[0x22];  // +0x14E0
    Unk_DllField_Entry2D50 m_2d50[0x14];  // +0x2D50
    Unk_DllField_Elem2E90 **m_2e90;       // +0x2E90
    u32 m_2e94;
    Unk_DllField_Elem2E98 **m_2e98;       // +0x2E98
    u32 m_2e9c;
    Unk_DllField_State2EA0 *m_2ea0;       // +0x2EA0
};

#endif
