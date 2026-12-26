//@flags: fpreg
//! DllStatus:0x0000C150 sub_DllStatus_0000C150
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "Unk_main_ProfileSetup.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"
#include "DllStatus/Unk_DllStatus_vtable_000112AC.h"
#include "DllStatus/Unk_DllStatus_vtable_000113A8.h"
#include "DllStatus/Unk_DllStatus_vtable_00011384.h"
#include "DllStatus/Unk_DllStatus_vtable_000113F8.h"

typedef Unk_DllStatus_vtable_000113BC Self;
typedef Unk_DllStatus_vtable_000113BC_Poly Poly;
typedef Unk_main_vtable_005DD480 Layout;
typedef Unk_DllStatus_vtable_000113BC_Callback Callback;

extern Unk_main_Heap *data_DllStatus_00000000[];
extern StatusTopHeapRes data_DllStatus_00000004;
extern void *data_DllStatus_00015530[];
extern const u32 data_DllStatus_00010884[];
extern const u32 data_DllStatus_000109A4[];
extern const u32 data_DllStatus_000109CC[];

extern "C" {
void sub_DllStatus_0000E234();
void sub_DllStatus_00000B08(void *file, Unk_main_Heap *heap);
bool sub_DllStatus_00000B10(void *file);
void *sub_DllStatus_00000910();
void *sub_DllStatus_00000918(void *p);
void *sub_DllStatus_000002F8(u32 size, Unk_main_Heap *heap);
Unk_sub_004521C8_Arg0 *sub_DllStatus_00000B18(void *mem);
void sub_DllStatus_00000B20(Unk_sub_004521C8_Arg0 *a0, Unk_main_Heap *heap, u32 a2);
void sub_DllStatus_00000B28(Unk_sub_004521C8_Arg0 *a0, Unk_main_Heap *heap, void *a2);
bool sub_DllStatus_00000B30(Unk_sub_004521C8_Arg0 *a0);
void sub_DllStatus_0000B01C(Self *self, Unk_DllStatus_vtable_000112AC *c, Unk_DllStatus_vtable_000113BC_Sub20 *a2);
StatusTopPanel *sub_DllStatus_0000A00C(void *mem, Unk_main_Heap *heap, void *res);
void *sub_DllStatus_00000300(Layout *p);
void sub_DllStatus_000003E8(Layout *p, Unk_main_Heap *heap, void *res, void *file, u32 a4, const u32 *a5, u32 a6, const u32 *a7, u32 a8, u32 a9, u32 a10);
Unk_main_vtable_005DCC80_Target *sub_DllStatus_00000348(Layout *p);
void sub_DllStatus_000003F0(Unk_main_vtable_005DCC80_Target *layout, void *res, void *id);
void *sub_DllStatus_00000200(Layout *p, u32 index);
void sub_DllStatus_000003F8(void *pane, u32 on);
Poly *sub_DllStatus_00002AA4(void *mem, Unk_main_Heap *heap, void *res, Unk_sub_004521C8_Arg0 *a3);
StatusTopMain *sub_DllStatus_00006D90(void *mem, Unk_main_Heap *heap, void *res, s8 a3);
StatusTopList *sub_DllStatus_0000E010(void *mem, Unk_main_Heap *heap, void *res);
Unk_DllStatus_ListPage *sub_DllStatus_000021CC(void *mem, Unk_main_Heap *heap, void *res);
Poly *sub_DllStatus_00004FC8(void *mem, Unk_main_Heap *heap, void *res, Unk_sub_004521C8_Arg0 *a3);
Unk_DllStatus_vtable_000113BC_Child68 *sub_DllStatus_000093C4(void *mem, Unk_main_Heap *heap, void *res);
void sub_DllStatus_00000B40(Unk_main_vtable_005DCC80 *self, const void *statics, void *res, void *pane, const u32 *a4, u32 a5);
void sub_DllStatus_00000B48(Unk_main_vtable_005DCC80 *self, Unk_main_vtable_005DCC80_Buttons *buttons);
Unk_main_vtable_005DCC80_Target *sub_DllStatus_000001B8(Unk_main_vtable_005DCC80 *self);
void sub_DllStatus_000001A0(Unk_DllStatus_vtable_000113F8 *bar, u32 id, s32 on);
Unk_main_vtable_005DE89C *sub_DllStatus_00000B50(void *mem, Unk_main_Heap *heap);
void sub_DllStatus_000072B4(Self *self, u32 a1, u32 a2);
void sub_DllStatus_000075AC(StatusTopList *list, s8 a1, s8 a2, Unk_DllStatus_vtable_000113F8 *bar, s32 a4);
void sub_DllStatus_000003A8(Unk_main_vtable_005DCC80_Target *layout, u32 a1, u32 a2, u32 a3);
void sub_DllStatus_00000358(Unk_main_vtable_005DCC80_Target *layout, u32 a1, u32 a2, u32 a3, u32 a4);
void sub_DllStatus_0000795C(StatusTopList *list);
bool sub_DllStatus_000065C0(StatusTopMain *p);
void sub_DllStatus_00000B58(Unk_main_ProfileRect *out, Unk_main_vtable_005DCC80_Target *layout, u32 index, u32 pane);
void sub_DllStatus_00000B60(Vec3 *out, Unk_main_vtable_005DCC80_Target *layout, u32 index, u32 pane);
void sub_DllStatus_00000B68(Unk_DllStatus_vtable_000113BC_Touch *touch, u32 kind, s32 x0, s32 y0, s32 x1, s32 y1, u32 on);
}

inline void *Unk_DllStatus_vtable_000112AC::operator new(size_t size, Unk_main_Heap *heap) throw() {
    return sub_DllStatus_000002F8(size, heap);
}
inline void *Unk_DllStatus_vtable_00011384::operator new(size_t size, Unk_main_Heap *heap) throw() {
    return sub_DllStatus_000002F8(size, heap);
}
inline void *Unk_DllStatus_vtable_000113F8::operator new(size_t size, Unk_main_Heap *heap) throw() {
    return sub_DllStatus_000002F8(size, heap);
}

static __forceinline void StatusTopSetAnim(Layout *layout, void *id, void *res) {
    sub_DllStatus_000003F0(sub_DllStatus_00000348(layout), res, id);
}

inline Unk_DllStatus_vtable_00011384::Unk_DllStatus_vtable_00011384(Unk_main_Heap *heap, void *res) {
    m_20 = heap;
    m_1c = 0;
    { s32 arg1_6 = 2; sub_DllStatus_000003E8(this, heap, res, data_DllStatus_00015530[2], 1, data_DllStatus_000109A4, arg1_6, data_DllStatus_000109CC, 1, 0, 0); }
    void * held1 = data_DllStatus_00015530[8];
    StatusTopSetAnim(this, held1, data_DllStatus_00015530[3]);
    sub_DllStatus_000003F8(sub_DllStatus_00000200(this, 0), 0);
}

inline Unk_DllStatus_vtable_000113F8::Unk_DllStatus_vtable_000113F8(const void *statics, void *res0, void *res2,
                                                                    void *pane, void *res3, void *res8)
    : Unk_main_vtable_005DCC80(statics, res0) {
    m_88 = 0;
    sub_DllStatus_00000B40(this, statics, res2, pane, data_DllStatus_00010884, 7);
    sub_DllStatus_00000B48(this, this);
    sub_DllStatus_000003F0(sub_DllStatus_000001B8(this), res3, res8);
}

static __forceinline void StatusTopSetTouch(Unk_DllStatus_vtable_000113BC_Touch *t, f32 x0, f32 y0, f32 x1, f32 y1) {
    f32 x1_in = x1;
    sub_DllStatus_00000B68(t, 1, x0, y0, x1_in, y1, 1);
}

extern "C" u32 sub_DllStatus_0000C150(Self *self) {
    Unk_main_Heap *heap;
    switch (self->m_value4) {
    case 0:
        sub_DllStatus_0000E234();
        sub_DllStatus_00000B08(data_DllStatus_00015530[9], data_DllStatus_00000000[1]);
        self->m_value4++;
    case 1:
        {
            void * held1 = data_DllStatus_00015530[9];
            if (!sub_DllStatus_00000B10(held1)) {
                break;
            }
            Unk_main_Heap *heap = data_DllStatus_00000000[1];
            void *file = sub_DllStatus_00000918(sub_DllStatus_00000910());
            void *mem = sub_DllStatus_000002F8(0x14, heap);
            self->m_54 = mem ? sub_DllStatus_00000B18(mem) : 0;
            sub_DllStatus_00000B20(self->m_54, heap, 1);
            sub_DllStatus_00000B28(self->m_54, heap, file);
            self->m_value4++;
        }
    case 2:
        {
            if (!sub_DllStatus_00000B30(self->m_54)) {
                break;
            }
            heap = data_DllStatus_00000004.m_heap;
            void *res = data_DllStatus_00000004.m_res;
            self->m_74 = new (heap) Unk_DllStatus_vtable_000112AC(heap);
            sub_DllStatus_0000B01C(self, self->m_74, &self->m_20);
            void *mem = sub_DllStatus_000002F8(0x20, heap);
            self->m_48 = mem ? sub_DllStatus_0000A00C(mem, heap, res) : 0;
            self->m_4c = new (heap) Unk_DllStatus_vtable_00011384(heap, res);
            mem = sub_DllStatus_000002F8(0x32c, heap);
            self->m_50 = mem ? sub_DllStatus_00002AA4(mem, heap, res, self->m_54) : 0;
            mem = sub_DllStatus_000002F8(0x54, heap);
            self->m_58 = mem ? sub_DllStatus_00006D90(mem, heap, res, self->m_20.m_8) : 0;
            mem = sub_DllStatus_000002F8(0x38, heap);
            self->m_5c = mem ? sub_DllStatus_0000E010(mem, heap, res) : 0;
            mem = sub_DllStatus_000002F8(0x38, heap);
            self->m_60 = mem ? sub_DllStatus_000021CC(mem, heap, res) : 0;
            mem = sub_DllStatus_000002F8(0x38, heap);
            self->m_64 = (StatusTopList *) (mem ? sub_DllStatus_00004FC8(mem, heap, res, self->m_54) : 0);
            Unk_main_Heap * r_ = (Unk_main_Heap *)sub_DllStatus_000002F8(0x120, heap);
            mem = r_;
            self->m_68 = mem ? sub_DllStatus_000093C4(mem, heap, res) : 0;
            Unk_main_Heap * heap_in = heap;
            self->m_6c = new (heap_in) Unk_DllStatus_vtable_000113F8( data_DllStatus_00000000, data_DllStatus_00015530[0], data_DllStatus_00015530[2], sub_DllStatus_00000200(self->m_5c->m_1c, 0), data_DllStatus_00015530[3], data_DllStatus_00015530[8]);
            sub_DllStatus_000001A0(self->m_6c, 0, self->m_20.m_9);
            mem = sub_DllStatus_000002F8(0x10, r_);
            self->m_78 = mem ? sub_DllStatus_00000B50(mem, heap) : 0;
            sub_DllStatus_000072B4(self, self->m_20.m_4, 0);
            sub_DllStatus_000075AC(self->m_5c, self->m_20.m_8, self->m_20.m_9, self->m_6c, -1);
            StatusTopPanel *panel = self->m_48;
            if (panel->m_1e) {
                panel->m_1e = false;
                sub_DllStatus_000003A8(sub_DllStatus_00000348(&panel->m_layout), 0, 6, 0);
                sub_DllStatus_00000358(sub_DllStatus_00000348(&panel->m_layout), 0, 5, 1, 1);
            }
            sub_DllStatus_0000795C(self->m_5c);
            self->m_value4++;
            break;
        }
    case 3:
        {
            if (!sub_DllStatus_000065C0(self->m_58)) {
                break;
            }
            StatusTopMain *main = self->m_58;
            Vec3 pos;
            Unk_main_ProfileRect rect;
            sub_DllStatus_00000B58(&rect, sub_DllStatus_00000348(&main->m_layout), 0, 0x50);
            sub_DllStatus_00000B60(&pos, sub_DllStatus_00000348(&main->m_layout), 0, 0x50);
            Unk_DllStatus_vtable_000113BC_Child68 *child = self->m_68;
            f32 k = 120.0f;
            StatusTopSetTouch(&child->m_70, rect.left + pos.x + 160.0f, k - rect.top - pos.y, rect.right + pos.x + 160.0f, k - rect.bottom - pos.y);
            child->m_a0 = false;
            self->m_90 = 0;
            self->m_80 = data_DllStatus_00010000.m_top[3];
            self->m_value4 = 0;
            return 1;
        }
    }
    return 0;
}
