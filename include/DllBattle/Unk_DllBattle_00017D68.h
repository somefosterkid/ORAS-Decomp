#ifndef HOIST_UNK_DLLBATTLE_00017D68_H
#define HOIST_UNK_DLLBATTLE_00017D68_H

#include "types.h"
#include "proto/sub_001235A8.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_Obj_000754B8.h"
#include "DllBattle/Unk_DllBattle_0004BA78_Obj.h"
#include "DllBattle/Unk_DllBattle_Steps_000DBF18.h"

struct Unk_main_struct_001D6CD8_A2;

// the member at +0x918 of Unk_DllBattle_00017D68; only its getter (0x00072C7C) is known
struct Unk_DllBattle_00072C7C {
    const u8 *m_0;
    u32 m_4 : 31;
    u32 m_4_31 : 1;
    u32 m_8[4];
    void Set(const u8 *a, u32 b) {
        m_0 = a;
        m_4 = b;
        m_4_31 = 0;
        for (u32 i = 0; i < 4; i++) {
            m_8[i] = 0;
        }
    }
};
extern "C" u32 sub_DllBattle_00072C7C(Unk_DllBattle_00072C7C *self);
extern "C" void sub_DllBattle_0003EFA8(Unk_DllBattle_0004BA78_Obj *self, u16 value);

// g6t1096: the object f_DllBattle_00017D68 scans; every field is read by that function (offset and width from the game).
// Its set-up state functions (0x00015A7C and the look-alikes) build the members below.
class Unk_DllBattle_00017D68;

extern "C" void sub_DllBattle_000003A8(int a, int b, int c);  // assert (code.bin 0x0014EA9C)
extern "C" void *sub_DllBattle_000006D0();                     // code.bin 0x00139C3C
extern "C" int sub_DllBattle_000006D8(void *a);                // code.bin 0x00421684
extern "C" int sub_DllBattle_000006E0(void *a);                // code.bin 0x0012C924
extern "C" Unk_DllBattle_Obj_000754B8 *sub_DllBattle_000754B8(Unk_DllBattle_Obj_000754B8 **slots, int flag, u32 index,
                                                             Unk_main_Heap *heap);

class Unk_DllBattle_00017D68Slot {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    // 0x000732E0 (import)
    Unk_DllBattle_00017D68Slot(Unk_DllBattle_00017D68 *owner, void *list, void *group, u32 a, u32 b, u32 c, u32 d, u32 e,
                               u32 flag, void *work, Unk_main_Heap *heap);
    u8 unk_0[0x1C];
    Unk_DllBattle_00072C7C *m_1c;  // +0x1C
    u8 unk_20[0x2A - 0x20];
    u16 m_2a;                      // +0x2A
    u8 unk_2c[0x54 - 0x2C];
    Unk_DllBattle_Obj_000754B8 *m_54;   // +0x54: passed on as the second argument of the 0x73110 import
    u8 unk_58[0x91 - 0x58];
    u8 m_91;
    u8 unk_92[0x9F - 0x92];
    u8 m_9f;      // +0x9F: bit 3 set when m_c4 is attached
    u8 unk_a0[0xC4 - 0xA0];
    class Unk_DllBattle_00017D68View *m_c4;  // +0xC4
    class Unk_DllBattle_0004BA78_Obj *m_c8;  // +0xC8
    u8 unk_cc[0xC40 - 0xCC];
    void SetView(class Unk_DllBattle_00017D68View *view) {
        m_c4 = view;
        m_9f |= 8;
    }
    void Attach(Unk_DllBattle_00072C7C *data) {
        m_91 = 2;
        m_1c = data;
        m_2a = sub_DllBattle_00072C7C(data);
    }
};

// 0x1C bytes each
struct Unk_DllBattle_00017D68Move {
    u8 unk_0[0x18];
    u8 m_18;
    u8 unk_19[3];
};

struct Unk_DllBattle_00017D68MoveTable {
    u32 unk_0;
    Unk_DllBattle_00017D68Move m_move[4];
    const Unk_DllBattle_00017D68Move &Get(u32 i) const {
        if (i >= 4) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return m_move[i];
    }
};

struct Unk_DllBattle_00017D68Button {
    Unk_DllBattle_Obj_000754B8 *m_0;
    const Unk_DllBattle_00017D68Move *m_move;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
};

// +0x820
class Unk_DllBattle_00017D68View {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    Unk_DllBattle_00017D68View(Unk_DllBattle_00017D68 *owner, void *work, void *group, Unk_main_Heap *heap);  // 0x0007377C
    void f_DllBattle_00073110(Unk_DllBattle_Obj_000754B8 *item, u32 index, u8 type);
    void f_DllBattle_000739EC();
    void f_DllBattle_00072A44(u32 a, u32 flag, u32 c);
    void SetButton(u32 i, u32 type) {
        if (i >= 4) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (m_button[i].m_0 != 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        const Unk_DllBattle_00017D68Move &move = m_18->Get(i);
        m_button[i].m_b = i;
        m_button[i].m_0 = 0;
        m_button[i].m_a = 0;
        m_button[i].m_move = &move;
        m_button[i].m_8 = move.m_18;
        m_button[i].m_9 = type;
    }
    void SetButtonObj(u32 i, u8 type, int flag) {
        if (i >= 4) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (m_button[i].m_0 != 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        Unk_DllBattle_Obj_000754B8 **slots = data_DllBattle_001092B0.m_8;
        const Unk_DllBattle_00017D68Move &move = m_18->Get(i);
        Unk_DllBattle_Obj_000754B8 *obj = sub_DllBattle_000754B8(slots, flag, i, m_14);
        m_button[i].m_b = i;
        m_button[i].m_0 = obj;
        m_button[i].m_a = 0;
        m_button[i].m_move = &move;
        m_button[i].m_8 = move.m_18;
        m_button[i].m_9 = type;
    }
    u8 unk_0[0x14];
    Unk_main_Heap *m_14;                      // +0x14
    Unk_DllBattle_00017D68MoveTable *m_18;    // +0x18
    Unk_DllBattle_00017D68Button m_button[4]; // +0x1C
    u8 unk_4c[0x18AC - 0x4C];
};

// +0x88, two of them
class Unk_DllBattle_00017D68Group {
public:
    void f_DllBattle_00073F8C(Unk_DllBattle_00017D68 *owner, u32 index);
    void f_DllBattle_00073A64(u32 index, Unk_main_Heap *heap);
    Unk_DllBattle_00017D68 *m_0;
    u8 unk_4[0x70];
    u32 m_74;
    u32 m_78;
    u32 m_7C;
    u32 m_80;
    void *m_84[0x18];
    u8 m_E4;
    u8 unk_E5[3];
    Unk_DllBattle_Steps_Block m_E8;
    u8 unk_388[0x18];
};

// +0x10
struct Unk_DllBattle_00017D68Setup {
    u8 m_0;
    u8 unk_1[0x47];
    u8 m_48;
    u8 m_49;
    u8 m_4a;
    u8 m_4b;
    const Unk_main_struct_001D6CD8_A2 *m_4c[4];  // +0x4C (0x00073DE8)
    u8 unk_5c[0x120 - 0x5C];
    const u8 *m_120;
    u32 m_124;
};

extern "C" void sub_DllBattle_00073038(Unk_DllBattle_00017D68 *self, int index, const Unk_main_struct_001D6CD8_A2 *source);

class Unk_DllBattle_00017D68 {
public:
    typedef bool (Unk_DllBattle_00017D68::*State)(u32 *step);
    bool f_DllBattle_00015A7C(u32 *step);
    bool f_DllBattle_00016284(u32 *step);
    bool f_DllBattle_0001656C(u32 *step);
    bool f_DllBattle_0001684C(u32 *step);
    bool f_DllBattle_00017288(u32 *step);
    bool f_DllBattle_000196D4();
    bool f_DllBattle_00019988();
    bool f_DllBattle_00019228();
    bool f_DllBattle_00019C48();
    u8 f_DllBattle_00075B9C(u32 id);
    // inline copy of f_DllBattle_00076784 (same object, m_list at +0x7EC)
    bool HasId(u32 id) const {
        if (id < 4) {
            for (u32 i = 0; i < 10; i += 2) {
                if (m_list[i] == id || m_list[i + 1] == id) {
                    return true;
                }
            }
        }
        return false;
    }
    void f_DllBattle_00073DB0(Unk_DllBattle_00017D68Setup *setup);
    void f_DllBattle_0007388C(Unk_DllBattle_00017D68Setup *setup);
    void f_DllBattle_00073254(Unk_DllBattle_00017D68Setup *setup);
    void f_DllBattle_000731AC(Unk_DllBattle_00017D68Setup *setup, u32 a);

    Unk_main_Heap *m_heap;              // +0x0
    Unk_main_Heap *m_4;                 // +0x4
    u8 unk_8[4];
    void *m_c;                          // +0xC: passed to the view's slot 10 with m_4
    Unk_DllBattle_00017D68Setup *m_10;  // +0x10
    Unk_DllBattle_0004BA78_Obj *m_14;   // +0x14
    u8 unk_18[0x10];
    u8 m_28[0x28];                      // +0x28
    State m_50;                         // +0x50
    Unk_main_struct_001D6CD8_A2 *m_party[4];      // +0x58
    Unk_main_struct_001D6CD8_A2 *m_partyCopy[4];  // +0x68
    u8 unk_78[0x10];
    Unk_DllBattle_00017D68Group m_group[2];  // +0x88
    u8 unk_7C8[0x10];
    u8 m_7d8[0x14];                     // +0x7D8
    u8 m_list[14];   // +0x7EC: (id, id) pairs
    u8 unk_7FA[0x12];
    u8 m_80c;                           // +0x80C
    u8 unk_80d[7];
    u8 m_814;
    u8 m_815;
    u8 m_816;
    u8 m_817;
    u8 unk_818[4];
    u8 m_81c;
    u8 unk_81d[3];
    Unk_DllBattle_00017D68View *m_820;     // +0x820: first argument of the 0x73110 import
    Unk_DllBattle_00017D68View *m_824;     // +0x824
    Unk_DllBattle_00017D68Slot *m_slot[4];   // +0x828
    u8 unk_838[0xE0];
    Unk_DllBattle_00072C7C m_918;       // +0x918
};

#endif
