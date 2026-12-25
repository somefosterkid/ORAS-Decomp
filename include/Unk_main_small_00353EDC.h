#ifndef UNK_MAIN_SMALL_00353EDC_H
#define UNK_MAIN_SMALL_00353EDC_H

#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "MathTypes.h"
#include "HeapNew.h"

// small accessor-like functions of code.bin 0x00353EDC..0x0037B9E4 and the
// minimal views of the objects they touch (offsets only where used)

struct Unk_main_00362814Obj {
    u8 m_unk0[0x1c];
    u8 *m_rows;  // +0x1c, 8-byte rows
};
void sub_00362814(Unk_main_00362814Obj *o, int row, u8 v);

struct Unk_main_0037037CObj {
    u8 m_unk0[0x48];
    u32 m_flags[1];  // +0x48
};
void sub_0037037C(Unk_main_0037037CObj *o, int i, int bit);
void sub_00370510(Unk_main_0037037CObj *o, int i, int bit);

struct Unk_main_Flags9c {
    u8 m_unk0[0x9c];
    u8 m_9c;
    u8 m_unk9d[0xb8 - 0x9d];
    u8 m_b8;
};
struct Unk_main_00371F38Obj {
    u8 m_unk0[4];
    Unk_main_Flags9c *m_4;
};
void sub_00371F38(Unk_main_00371F38Obj *o, u32 v);
void sub_00371F50(Unk_main_00371F38Obj *o, int v);

struct Unk_main_00365E4CObj {
    u8 m_unk0[0x2c];
    f32 m_2c;
};
void sub_00365E4C(Unk_main_00365E4CObj *o, int v);

struct Unk_main_0035F938Obj {
    u8 m_unk0[0x1da];
    u16 m_1da[3];
};
void sub_0035F938(const Unk_main_0035F938Obj *o, u16 *a, u16 *b, u16 *c);

class Unk_main_vtable_005DE3BC;
struct Unk_main_vtable_005DE400;
struct Unk_sub_00120D50;
struct Unk_sub_main_004C8B20_Arg0;
// one layout of the system object: the view and one more word
struct Unk_main_0045xxxxSlot {
    Unk_sub_main_004C8B20_Arg0 *m_0;
    u32 m_4;
};
struct Unk_main_0045xxxxObj {
    u8 m_unk0[4];
    Unk_main_vtable_005DE3BC **m_4;  // text buffers
    u8 m_unk8[0x14];
    Unk_main_0045xxxxSlot *m_1c;
    u8 m_unk20[8];
    Unk_main_vtable_005DE400 *m_28;  // message data
    u32 m_2c;
    Unk_sub_00120D50 *m_30;  // fills a text from another
};
u32 sub_00361FFC(Unk_main_0045xxxxObj *o, u32 a, u32 b, u32 c, u32 d);
u32 sub_00362014(Unk_main_0045xxxxObj *o, u32 a, u32 b, u32 c, u32 d);

struct Unk_main_0036F4ECObj {
    u8 m_unk0[4];
    void *m_4;
};
Unk_main_0036F4ECObj *sub_0036F4EC(Unk_main_0036F4ECObj *o);
Unk_main_0036F4ECObj *sub_00372000(Unk_main_0036F4ECObj *o);
void sub_00364BA0(Unk_main_0036F4ECObj *o);

void sub_00369A20(void *o);

struct Unk_main_V2 {
    u32 a;
    u32 b;
};
struct Unk_main_V3 {
    u32 a;
    u32 b;
    u32 c;
};
// a layout pane as handed out by sub_004C9138 (only the touched fields)
struct Unk_main_LytPane {
    u8 m_unk0[0x28];
    Unk_main_V3 m_28;
    Unk_main_V3 m_34;
    Unk_main_V2 m_40;
    Unk_main_V2 m_48;
    u8 m_unk50[0xb4 - 0x50];
    u8 m_b4;
    u8 m_unkb5[2];
    u8 m_b7;
};
struct Unk_main_vtable_005DE89C;
struct Unk_main_vtable_005DE400;
struct Unk_main_sub_00120D7C;
struct Unk_main_LytFonts;

struct Unk_main_LytRow {
    Unk_main_vtable_005DE89C *m_pane;  // the layout of the row
    u32 m_4;
};
// the two work strings of a holder
struct Unk_main_LytStrBufs {
    Unk_main_vtable_005DE3BC *m_0[2];
};
struct Unk_main_LytBlock {
    u32 m_0;
    u32 m_4;
    u8 *m_8;  // allocation
    u32 m_c;
};
// the object a model row drives: only the slots called are typed
struct Unk_main_LytModel {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(s32 kind, s32 anim);
    virtual void vf49();
    virtual s32 vf50(s32 kind);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual s32 vf61(s32 kind);
};
struct Unk_main_LytAnim {
    s32 m_0;
    u32 m_4;
};
struct Unk_main_LytModelRow {
    Unk_main_LytModel *m_0;
    u32 m_4;
    Unk_main_LytAnim *m_8;
    Unk_main_LytAnim *m_c;
    u32 m_10[3];
};
struct Unk_main_LytHolder {
    u8 m_unk0[4];
    void *m_4;
    Unk_main_LytFonts *m_8;
    s32 *m_c;
    Unk_main_LytBlock *m_10;
    u8 m_unk14[0x1c - 0x14];
    Unk_main_LytRow *m_rows;  // +0x1c
    u8 m_unk20[0x24 - 0x20];
    u32 m_24;  // entries of m_c and m_10
    Unk_main_vtable_005DE400 *m_28;  // message data
    u8 m_unk2c[0x30 - 0x2c];
    Unk_main_sub_00120D7C *m_30;  // word set
    u8 m_unk34[0x48 - 0x34];
    Unk_main_LytModelRow *m_48;
    u8 m_unk4c[0x78 - 0x4c];
    u32 m_78;
};
void sub_003564E8(Unk_main_LytHolder *o, u8 v);
void sub_00363198(Unk_main_LytHolder *o, int row, u32 id, const Unk_main_V2 *v);

class Unk_main_VIface {
public:
    virtual void vf0();
    virtual void vf1();
};
struct Unk_main_VObj {
    Unk_main_VIface *m_0;
};
Unk_main_VObj *sub_00366324(Unk_main_VObj *o);

struct Unk_main_0036B7D8Obj {
    u8 m_unk0[0x10];
    void *m_10;
};
Unk_main_0036B7D8Obj *sub_0036B7D8(Unk_main_0036B7D8Obj *o);

void sub_00358AF0(Unk_main_LytHolder *o, u32 id, const Unk_main_V3 *v);
void sub_003631C8(Unk_main_LytHolder *o, int row, u32 id, const Unk_main_V2 *v);

struct Unk_main_003717FCObj {
    u8 m_unk0[8];
    u8 m_8[0x178 - 8];
    struct Unk_main_Node *m_178;
};
struct Unk_main_Node {
    u8 m_unk0[0xc4];
    u32 m_c4;
    u8 m_c8;
    u8 m_c9;
    u8 m_ca;
    u8 m_cb;
    u32 m_cc;
    u32 m_d0;
    u32 m_d4;
};
void sub_003717FC(Unk_main_003717FCObj *o, u32 a, u32 b, u8 c);

struct Unk_main_Ptr4 {
    void *m_p[4];
};
void sub_0035DA00(Unk_main_Ptr4 *o);

void sub_00365234(void *unused, Unk_main_LytHolder *h, u32 id, const Unk_main_V3 *v);
void sub_00365C1C(void *unused, Unk_main_LytHolder *h, u32 id, const Unk_main_V3 *v);

#include "main/Unk_main_ClearBits.h"

struct Unk_main_Ctl {
    u8 m_0;
    u8 m_1;
    u8 m_unk2[8 - 2];
    u32 m_8;       // the used range of m_20
    s32 m_C;
    u32 m_10;      // the used range of m_34
    s32 m_14;
    u8 m_unk18[4];
    u32 m_1c;
    Unk_main_ClearBits m_20;
    Unk_main_ClearBits m_34;
};
struct Unk_main_Entry8 {
    u32 m_00;
    u32 m_04;
};
// Two parallel arrays of m_count words; slot 0 is the head.
class Unk_main_Hook {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct Unk_main_Parent {
    u8 m_unk0[0x1c];
    Unk_main_Hook *m_1c;
};
struct Unk_main_Rect {
    u16 m_w;
    u16 m_h;
    u8 m_mode;
};
struct Unk_QuadImage;
struct Unk_main_Vec3f_003A346C {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_main_Point2f {
    f32 x;
    f32 y;
};
struct Unk_main_PairQueue {
    s32 m_count;
    u32 *m_a;
    u32 *m_b;
    Unk_QuadImage *m_0c;
    u8 m_unk10[0x540 - 0x10];
    Mtx44 m_540;  // three matrices the drawing functions set together (code.bin 0x00383608)
    Mtx44 m_580;
    Mtx44 m_5c0;
    u8 m_unk600[0xd28 - 0x600];
    u32 m_d28;
    Unk_main_Vec3f_003A346C m_d2c;
    Unk_main_Point2f m_d38;
    s16 m_d40;
    s16 m_d42;
    s16 m_d44;
    s16 m_d46;
    u8 m_d48;
};
struct Unk_main_PairQueueHolder {
    Unk_main_PairQueue *m_queue;
};
struct Unk_main_Obj_00142C10;
struct Unk_main_Obj_00142C10Source {
    virtual Unk_main_Obj_00142C10 *vf0();
};
struct Unk_main_Globals006173F0 {
    u8 m_unk0[0x3];
    u8 m_3;  // +0x3, landlint_m2c owner fold
    u8 m_unk4[0x14];
    struct Unk_main_Obj_00142C10Source *m_18;  // +0x18
    u8 m_unk1c[0x2c];
    Unk_main_PairQueueHolder *m_48;
    u8 m_unk4C[0x10];
    void* m_5c;  // +0x5c, landlint_m2c owner fold
    void* m_60;  // +0x60, landlint_m2c owner fold: the word the game passes on as a handle
    u8 m_unk64[0x8];
    void (*m_6c)(const void *);  // +0x6c, landlint_m2c owner fold
    struct Unk_main_0039D3A8Src *m_70;  // +0x70
    u8 m_unk74[0x4];
    struct Unk_main_0039D3A8Src *m_78;  // +0x78
    struct Unk_main_0039D3A8Src *m_7c;  // +0x7c
    u8 m_unk80[0xc];
    u32 m_8c;
    u8 m_unk90[0x38];
    Unk_main_Entry8 *m_c8;
    s32 m_cc;
    Unk_main_Ctl *m_d0;
};
extern "C" Unk_main_Globals006173F0 data_006173F0;
void sub_0037189C(void *unused, u32 v);


struct Unk_main_00364DE8Obj {
    u8 m_unk0[0x24];
    u32 m_24;
    u8 m_28;
    u8 m_unk29[0x38 - 0x29];
    void *m_38;
};
void sub_00364DE8(Unk_main_00364DE8Obj *o);

struct Unk_main_Elem24 {
    u8 m_b[24];
};
struct Unk_main_Elem28 {
    u8 m_b[28];
};
// g6t958: an object that holds a heap at +4 (was named Unk_main_Heap, a blob; the heap itself is in HeapNew.h)
struct Unk_main_HeapHolder {
    u8 m_unk0[4];
    Unk_main_Heap *m_4;
};
struct Unk_main_ArrHolder {
    u8 m_unk0[0x40];
    Unk_main_Elem24 *m_40;
    u32 m_44;
    Unk_main_Elem28 *m_48;
};
void sub_00364E2C(Unk_main_ArrHolder *o, Unk_main_HeapHolder *h, u32 n);
void sub_00364E60(Unk_main_ArrHolder *o, Unk_main_HeapHolder *h, u32 n);

class Unk_main_Deletable {
public:
    virtual void vf0();
    virtual void vf1();
};
struct Unk_main_Pair2 {
    Unk_main_Deletable *m_p[2];
};
void sub_00365388(Unk_main_Pair2 *o);

struct Unk_main_0036527Obj {
    u8 m_unk0[0x1c];
    Unk_main_LytRow *m_rows;
    u32 m_count;
};
void sub_003631FC(Unk_main_0036527Obj *o);

f32 sub_00365460(void *unused, void *h, u32 id);
f32 sub_00365568(void *unused, void *h, u32 id);
void sub_003652A0(void *unused, void *h, u32 id, u32 v);
void sub_00365424(void *unused, void *h, u32 id);

struct Unk_main_Pt3 {
    u8 m_unk0[4];
    u32 m_4;
    u8 m_unk8[4];
    u32 m_c;
};
struct Unk_main_Quad {
    void *m_0;
    u32 m_4[2];
    u32 m_c;
};
u32 sub_00367270(Unk_main_Quad *o);

struct Unk_main_0036Cleanup {
    u8 m_unk0[0x34];
    Unk_main_Deletable *m_34;
};
void sub_003627CC(Unk_main_0036Cleanup *o);

Unk_main_Pair2 *sub_00365CF8(Unk_main_Pair2 *o);

struct Unk_main_Twin {
    Unk_main_Deletable *m_0;
    Unk_main_Deletable *m_4;
};
Unk_main_Twin *sub_0035E5D8(Unk_main_Twin *o);

void sub_003613D0(Unk_main_LytHolder *o, int row, u32 id, const Unk_main_V3 *v);
u32 sub_00361620(Unk_main_LytHolder *o, int row, u32 id);
void sub_003652DC(void *unused, void *h, u32 id);
void sub_0036549C(void *unused, void *h, u32 id, u32 v);

void sub_003616B0(Unk_main_LytHolder *o, int row, u32 id, u8 v);
u32 sub_003615FC(Unk_main_LytHolder *o, int row, u32 id);

void sub_00371778(Unk_main_003717FCObj *o, u32 a, u32 b, u32 c, u8 d);
void sub_00371824(Unk_main_003717FCObj *o, u32 a, u32 b, u32 c, u8 d);
void sub_003654DC(void *unused, void *h, u32 id, u32 v);

struct Unk_main_Slot20 {
    u8 m_unk0[0xc];
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_unk10[4];
};
struct Unk_main_Slots {
    u8 m_unk0[0x48];
    Unk_main_Slot20 m_slots[20];
};
void sub_003606D0(Unk_main_Slots *o);

struct Unk_main_0036Arr {
    u8 m_unk0[8];
    void *m_8;
    u32 *m_c;
    u8 m_unk10[0x24 - 0x10];
    u32 m_24;
};
void sub_00362C58(Unk_main_0036Arr *o, u32 v);

struct Unk_main_ElemTab {
    u8 m_unk0[4];
    u8 m_4;
    u8 m_5;
    u16 m_6;
    u32 *m_8;
};
struct Unk_main_ElemHolder {
    u8 m_unk0[4];
    Unk_main_ElemTab *m_4;
};
u32 sub_00374F08(Unk_main_ElemHolder *o, int idx, u32 v);

struct Unk_main_0035744COb {
    u8 m_unk0[0x1c];
    void *m_1c;
};
void sub_0035744C(Unk_main_0035744COb *o, void *x);

class Unk_main_Vf5 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
};
class Unk_main_Vf3 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_main_Callback {
    u8 m_unk0[0x28];
    Unk_main_Vf3 *m_28;
    u8 m_unk2c[0x44 - 0x2c];
    void (*m_44)(void *, u32);
    u32 m_48;
    void *m_4c;
    u8 m_50;
};
void sub_0036E57C(Unk_main_Callback *o);

struct Unk_main_SubState {
    u8 m_unk0[0x10];
    u32 m_10;
    u8 m_unk14[0x46 - 0x14];
    u8 m_46;
    u8 m_47;
    u8 m_48;
};
struct Unk_main_Pair38 {
    u8 m_unk0[0x38];
    Unk_main_SubState *m_38[2];
    u32 m_40;
    u32 m_44;
};
extern "C" Unk_main_Pair38 *data_0062F830;
void sub_00371518(u32 mode, u32 arg);

void sub_00361A10(Unk_main_LytHolder *o, int row, u32 id, u32 v);

struct Unk_main_Owner38 {
    u8 m_unk0[0x38];
    Unk_main_Deletable *m_38;
};
u32 sub_00361E68(Unk_main_Owner38 *o);
struct Unk_main_OwnerC {
    virtual ~Unk_main_OwnerC();
    u8 m_unk4[0x8];
    Unk_main_Deletable *m_c;
};
u32 sub_0036ECC4(Unk_main_OwnerC *o);

struct Unk_main_00361660Obj {
    u8 m_unk0[0x34];
    Unk_main_Vf5 *m_34;
    void *m_38;
};
u32 sub_00361660(Unk_main_00361660Obj *o);

struct Unk_main_LytPaneD8 {
    u8 m_unk0[0xd8];
    u32 m_d8;
    u32 m_dc;
};
void sub_00362828(Unk_main_LytHolder *o, int row, u32 id, const u32 *a, const u32 *b);

// 00365A6C, 00365AE8: an object whose first word is a handle (checked, then passed on)
struct Unk_main_HandleObj {
    void *m_00;
};

#endif
