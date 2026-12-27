#ifndef DLLKAWAIGARI_KGHOST_H
#define DLLKAWAIGARI_KGHOST_H

#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"

// Names are guesses; layout comes from the code that uses it.
struct KgObj {
    u8 m_unk00[0x28];
    Vec3 m_pos;      // 0x28
    u8 m_unk34[0xc];
    f32 m_scaleX;    // 0x40
    f32 m_scaleY;    // 0x44
    u8 m_unk48[0x6f];
    u8 m_flags;      // 0xb7
};

struct Unk_DllBattle_vtable_000E5E8C_Part;
class Unk_DllField_LytSys;
namespace app { namespace util { class LytUtil; } }
class Unk_main_Sheet0034CE9C;
class Unk_main_vtable_005E0DA8;
namespace gfl { namespace grp { struct RenderTargetController; } }

class Unk_KawaigariTable;
class Unk_main_vtable_005DD6F8;
struct Obj7C;
struct Unk_main_00409098_Counts;

struct KgSlot {
    gfl::grp::RenderTargetController *m_handle;
    u32 m_4;
    u32 m_8;
    static void *operator new[](__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_00123574(size, heap); }
};

// what the constructor is handed, copied into the host as one block
struct KgSetup {
    void *m_0;
    Unk_main_Heap *m_heap;
    Unk_main_Heap *m_heap2;
    void *m_lyt;
    Unk_DllBattle_vtable_000E5E8C_Part *m_part;  // the font handed to the layout system
};

struct KgHost {
    Unk_main_vtable_005E0DA8 *m_0;
    Unk_main_00409098_Counts *m_4;
    void *m_8;    // 0x08, the sheet's device
    KgSetup m_setup;   // 0x0c
    app::util::LytUtil *m_obj20;   // 0x20
    Unk_DllField_LytSys *m_24;
    u32 m_28;     // handles of the two archives' layouts
    u32 m_2c;
    u8 m_unk30[8];
    KgSlot *m_slots;  // 0x38
    void *m_3c;   // 0x3c
    void *m_40;   // 0x40
    void *m_44;   // 0x44
    Unk_main_Sheet0034CE9C *m_48;
    s32 m_4c;        // 0x4c, next step
    u8 m_unk50[8];
    s32 m_58;        // 0x58, chosen item of the touch screen
    s32 m_5c;
    union {
        s32 m_state[4];    // 0x60, the constructor clears all four
        struct {
            s32 m_60;      // current row (0..2)
            s32 m_64[3];   // 0x64, chosen column (0..3) of each row
        };
    };
    u8 m_unk70[4];
    s32 m_74;
    Unk_KawaigariTable *m_78;
    Obj7C *m_7c;     // 0x7c, built with (heap, heap2, 0x2028, 0x1A)
    s32 m_id;        // 0x80
    u8 m_unk84[9];
    u8 m_8d;
    u8 m_unk8e[0xe];
    s32 m_9c;        // 0x9c
    f32 m_a0;        // 0xa0
    u8 m_a4;         // 0xa4

    void SetFlag0(s32 slot, s32 id, u32 v);
    void SetPos(s32 slot, s32 id, const Vec3 *pos);
    void SetScale(f32 s);
    void SetFlag0Pair(s32 group, u32 v);
    void Play(s32 slot, u32 id, s32 v);
    void SetEntry(s32 index, bool on);
    void SetFlag0One(s32 id, u32 v);
};

extern "C" const s32 data_DllKawaigari_000E0FF0[][2];

struct KgEntry {
    s32 m_id;
    s32 m_state;
};
extern "C" const KgEntry data_DllKawaigari_000E0F40[];

struct KgBuf {
    u8 m_data[0x14];
};
void f_DllKawaigari_000001F0(KgBuf *buf, s32 size, void *a);
void f_DllKawaigari_000001F8(void *a, s32 v, KgBuf *buf);
void *f_DllKawaigari_00000200(void *handle, u32 id);
void f_DllKawaigari_00000208(void *a, KgBuf *buf, s32 v);
void f_DllKawaigari_00000210(KgBuf *buf);

u32 f_DllKawaigari_00000278(void *a, void *b, s32 c, s32 d, s32 e);
u32 f_DllKawaigari_00000288(void *a, void *b);

KgObj *f_DllKawaigari_00000248(void *handle, s32 id);

#endif
