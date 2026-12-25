//@flags: fpreg
//! DllField:0x00046F98 sub_DllField_00046F98
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_00046F98.h"
#include "glob/Unk_data_DllField_00142190.h"
#include "DllField/Unk_DllField_vtable_00107B58.h"
#include "DllField/Unk_DllField_vtable_00107CC8.h"
#include "DllField/Unk_DllField_vtable_00107DA0.h"
#include "DllField/Unk_DllField_vtable_00107DD0.h"
#include "DllField/Unk_DllField_vtable_00107E98.h"
#include "DllField/Unk_DllField_vtable_00108010.h"
#include "DllField/Unk_DllField_vtable_00108248.h"
#include "DllField/Unk_DllField_vtable_00108278.h"
#include "DllField/Unk_DllField_vtable_001090F4.h"
#include "DllField/Unk_DllField_vtable_001093F8.h"
#include "DllField/Unk_DllField_vtable_001095EC.h"
#include "DllField/Unk_DllField_vtable_001098D4.h"
#include "DllField/Unk_DllField_vtable_00109904.h"
#include "DllField/Unk_DllField_vtable_00109A80.h"
#include "DllField/Unk_DllField_vtable_00109D4C.h"
#include "DllField/Unk_DllField_vtable_00109E90.h"
#include "DllField/Unk_DllField_vtable_00109EE4.h"
#include "DllField/Unk_DllField_vtable_00109F30.h"
#include "DllField/Unk_DllField_vtable_00109F94.h"
#include "DllField/Unk_DllField_vtable_00109FE8.h"
#include "DllField/Unk_DllField_vtable_0010A030.h"
#include "DllField/Unk_DllField_vtable_0010A09C.h"
#include "DllField/Unk_DllField_vtable_0010A13C.h"
#include "DllField/Unk_DllField_vtable_0010A178.h"
#include "DllField/Unk_DllField_vtable_0010A1C0.h"
#include "DllField/Unk_DllField_vtable_0010A20C.h"
#include "DllField/Unk_DllField_vtable_0010A26C.h"
#include "DllField/Unk_DllField_vtable_0010A2A8.h"
#include "DllField/Unk_DllField_vtable_0010A2F4.h"
#include "DllField/Unk_DllField_vtable_0010A340.h"
#include "DllField/Unk_DllField_vtable_0010A38C.h"
#include "DllField/Unk_DllField_vtable_0010A3D8.h"
#include "DllField/Unk_DllField_vtable_0010A424.h"
#include "DllField/Unk_DllField_vtable_0010A470.h"
#include "DllField/Unk_DllField_vtable_0010A4A0.h"
#include "DllField/Unk_DllField_vtable_0010A500.h"
#include "DllField/Unk_DllField_vtable_0010A5D8.h"
#include "DllField/Unk_DllField_vtable_0010A624.h"
#include "DllField/Unk_DllField_vtable_0010A66C.h"

inline void *operator new(size_t, void *p) throw() { return p; }

extern "C" {
extern Unk_data_DllField_00142190 data_DllField_00142190;
void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
Unk_main_vtable_005DE60C *sub_DllField_00000280(void *mem, void *data);
void sub_DllField_00000520(void *dst, u32 size);
void *sub_DllField_00000560(void *arc, u32 id, u32 size, u32 a3, u32 a4);
void *sub_DllField_000017E8(Unk_main_Heap *heap, u32 size);
u64 sub_DllField_00002170();
}

template <class T> static __forceinline T *NewEffect(Unk_main_Heap *heap) {
    void *mem = sub_DllField_000001F8(sizeof(T), heap);
    return mem ? ::new (mem) T : 0;
}

static __forceinline Unk_DllField_vtable_0010A5D8 *NewFoot(Unk_main_Heap *heap, u8 kind) {
    void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A5D8), heap);
    return mem ? ::new (mem) Unk_DllField_vtable_0010A5D8(kind) : 0;
}

static __forceinline Unk_DllField_vtable_0010A2F4 *NewTimed(Unk_main_Heap *heap) {
    void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A2F4), heap);
    Unk_DllField_vtable_0010A2F4 *p = 0;
    if (!(mem)) {
        return p;
    }
        p = ::new (mem) Unk_DllField_vtable_0010A2F4;
        u64 tick = sub_DllField_00002170();
        u32 *out = data_DllField_00142190.m_18;
        *out++ = static_cast<u32>(tick);
        *out = static_cast<u32>(tick >> 32);
    return p;
}

extern "C" void sub_DllField_00046F98(Unk_DllField_00046F98 *self, Unk_main_Heap *heap, Unk_DllField_00046F98_Archive *archive, s32 arg3, Unk_DllField_00046F98_System *system, u32 count) {
    self->m_0 = heap;
    self->m_10 = system;
    self->m_14 = arg3;
    self->m_4 = archive;
    self->m_8 = sub_DllField_00000560(archive->m_4, 0x15b, 0xc0000, 0, 0);
    void *mem = sub_DllField_000001F8(0xc, self->m_0);
    self->m_c = mem ? sub_DllField_00000280(mem, self->m_8) : 0;
    self->m_1c = self->m_10->m_60->m_4c->m_8c;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00107DA0), heap);
    self->m_34 = mem ? ::new (mem) Unk_DllField_vtable_00107DA0 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A4A0), heap);
    self->m_38 = mem ? ::new (mem) Unk_DllField_vtable_0010A4A0 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A66C), heap);
    self->m_84 = mem ? ::new (mem) Unk_DllField_vtable_0010A66C : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00108010), heap);
    self->m_3c = mem ? ::new (mem) Unk_DllField_vtable_00108010 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00107DD0), heap);
    self->m_40 = mem ? ::new (mem) Unk_DllField_vtable_00107DD0 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00108278), heap);
    self->m_48 = mem ? ::new (mem) Unk_DllField_vtable_00108278 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00107B58), heap);
    self->m_4c = mem ? ::new (mem) Unk_DllField_vtable_00107B58 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00107CC8), heap);
    self->m_50 = mem ? ::new (mem) Unk_DllField_vtable_00107CC8(2) : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00107E98), heap);
    self->m_54 = mem ? ::new (mem) Unk_DllField_vtable_00107E98 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_001095EC), heap);
    self->m_58 = mem ? ::new (mem) Unk_DllField_vtable_001095EC : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_001093F8), heap);
    self->m_5c = mem ? ::new (mem) Unk_DllField_vtable_001093F8 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00108248), heap);
    self->m_60 = mem ? ::new (mem) Unk_DllField_vtable_00108248 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A09C), heap);
    self->m_64 = mem ? ::new (mem) Unk_DllField_vtable_0010A09C : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A1C0), heap);
    self->m_68 = mem ? ::new (mem) Unk_DllField_vtable_0010A1C0 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00109EE4), heap);
    self->m_6c = mem ? ::new (mem) Unk_DllField_vtable_00109EE4 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A2A8), heap);
    self->m_70 = mem ? ::new (mem) Unk_DllField_vtable_0010A2A8 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A38C), heap);
    self->m_74 = mem ? ::new (mem) Unk_DllField_vtable_0010A38C : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A424), heap);
    self->m_78 = mem ? ::new (mem) Unk_DllField_vtable_0010A424 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A340), heap);
    self->m_7c = mem ? ::new (mem) Unk_DllField_vtable_0010A340 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A3D8), heap);
    self->m_80 = mem ? ::new (mem) Unk_DllField_vtable_0010A3D8 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A624), heap);
    self->m_88 = mem ? ::new (mem) Unk_DllField_vtable_0010A624 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A178), heap);
    self->m_8c = mem ? ::new (mem) Unk_DllField_vtable_0010A178 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00109FE8), heap);
    self->m_90 = mem ? ::new (mem) Unk_DllField_vtable_00109FE8 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00109F30), heap);
    self->m_94 = mem ? ::new (mem) Unk_DllField_vtable_00109F30 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00109A80), heap);
    self->m_98 = mem ? ::new (mem) Unk_DllField_vtable_00109A80 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00109904), heap);
    self->m_9c = mem ? ::new (mem) Unk_DllField_vtable_00109904 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_001090F4), heap);
    self->m_a0 = mem ? ::new (mem) Unk_DllField_vtable_001090F4 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00109F94), heap);
    self->m_a4 = mem ? ::new (mem) Unk_DllField_vtable_00109F94 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_001098D4), heap);
    self->m_a8 = mem ? ::new (mem) Unk_DllField_vtable_001098D4 : 0;
    self->m_ac = NewTimed(heap);
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00109D4C), heap);
    self->m_c4 = mem ? ::new (mem) Unk_DllField_vtable_00109D4C : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A13C), heap);
    self->m_b0 = mem ? ::new (mem) Unk_DllField_vtable_0010A13C : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A26C), heap);
    self->m_b4 = mem ? ::new (mem) Unk_DllField_vtable_0010A26C : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A030), heap);
    self->m_b8 = mem ? ::new (mem) Unk_DllField_vtable_0010A030 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A470), heap);
    self->m_bc = mem ? ::new (mem) Unk_DllField_vtable_0010A470 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_00109E90), heap);
    self->m_c0 = mem ? ::new (mem) Unk_DllField_vtable_00109E90 : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A5D8), heap);
    self->m_c8 = mem ? ::new (mem) Unk_DllField_vtable_0010A5D8(1) : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A5D8), heap);
    self->m_cc = mem ? ::new (mem) Unk_DllField_vtable_0010A5D8(0) : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A20C), heap);
    self->m_d0 = mem ? ::new (mem) Unk_DllField_vtable_0010A20C : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_0010A500), heap);
    self->m_d4 = mem ? ::new (mem) Unk_DllField_vtable_0010A500 : 0;
    self->m_d8 = static_cast<Unk_DllField_00046F98_Entry *>(sub_DllField_000017E8(heap, count * sizeof(Unk_DllField_00046F98_Entry)));
    self->m_dc = count;
    for (u32 i = 0; i < count; i++) {
        Unk_DllField_00046F98_Entry *entry = &self->m_d8[i];
        sub_DllField_00000520(entry, sizeof(Unk_DllField_00046F98_Entry));
        entry->m_10 = self;
    }
    self->m_18 = 1;
}
