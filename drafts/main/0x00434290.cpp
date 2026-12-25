//@flags: fpreg
//! 0x00434290 sub_main_00434290
#include "types.h"
#include "Unk_main_vtable_005E015C.h"
#include "main/Unk_main_NetPacket.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/sub_main_002DF8D4.h"
extern "C" u32 sub_main_00433CD0(Unk_main_vtable_005E015C *, u32, u32);
extern "C" u32 sub_main_00433E18(Unk_main_vtable_005E015C *, s32);
extern "C" u32 sub_main_004343F0(Unk_main_vtable_005E015C *, Unk_main_NetPacket *);
extern "C" void sub_main_0045F7AC(Unk_004CEF2C *, u16, const u8 *, u32);
#include <string.h>

static __forceinline s32 Size(Unk_main_ByteRange *r) { u8 *const &e = r->m_end; u8 *const &b = r->m_begin; return e - b; }

static __forceinline void Store(Unk_main_vtable_005E015C *self, Unk_main_NetPacket *packet) {
            Unk_main_ByteRange *data = packet->sub_001F6628();
            if (Size(data) == 0x18a) {
                const u8 *p = data->m_begin;
                u16 id;
                memcpy(&id, p, sizeof(id));
                p += sizeof(id);
                sub_main_0045F7AC(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_1f7b0, id, p, 0x188);
                Unk_004CEF2C &block = (*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_1f7b0;
                sub_main_002DF8D4(&self->m_1584, block.sub_004CEF2C(), block.sub_001F6628());
                { sub_main_00433CD0(self, self->m_1594, self->m_137c); return; }
            }
            { sub_main_00433E18(self, 0); return; }
        }

extern "C" void sub_main_00434290(Unk_main_vtable_005E015C *self, Unk_main_NetPacket *packet) {
    s32 type = packet->sub_00361EB4();
    if (self->m_1380 != 0) {
        if (type / 100 != 2) {
            { sub_main_00433E18(self, type); return; }
        }
        switch (self->m_5) {
        case 1:
            sub_main_004343F0(self, packet);
            break;
        case 2:
            Store(self, packet);
            break;
        }
    }
}
