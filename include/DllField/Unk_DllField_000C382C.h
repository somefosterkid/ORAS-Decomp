#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000C382C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000C382C_H
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
struct Unk_Key16_0016BD7C;
struct Unk_DllField_000C382C_Heap;
struct Unk_DllField_000C382C_Session;
struct Unk_DllField_000C382C_Target;
// The object at +0x20, made from the argument block at +0x28.
class Unk_DllField_000C382C_Proc {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08(Unk_DllField_000C382C_Heap* heap);
};
// The object at +0x40.
class Unk_DllField_000C382C_List {
public:
    virtual Unk_Key16_0016BD7C v_00();
    virtual void v_04();
    virtual u32 v_08();
    virtual u32 v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual bool v_18();
};
// The block at +0x38.
struct Unk_DllField_000C382C_View {
    u32 m_0;
    u32 m_4;
    Unk_DllField_000C382C_List* m_8;
};
struct Unk_DllField_000C382C_Arg {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};
struct Unk_DllField_000C382C_Owner {
    u8 unk_0[0x24];
    Unk_DllField_000C382C_Target* m_24;
};
class Unk_DllField_000C382C {
public:
    u8 unk_0[0x18];
    Unk_DllField_000C382C_Owner* m_18;
    Unk_DllField_000C382C_Heap* m_1C;
    Unk_DllField_000C382C_Proc* m_20;
    u32 unk_24;
    Unk_DllField_000C382C_Arg* m_28;
    u32 m_2C;
    u8 m_30;
    u8 unk_31[7];
    Unk_DllField_000C382C_View m_38;
    u8 unk_44[0x14];
    Unk_FieldUnitSet_00441A7C* m_58;
    u32 unk_5C;
    u32 m_60;
    u32 m_64;
};
#endif
